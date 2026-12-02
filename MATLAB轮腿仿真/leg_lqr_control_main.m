% 本程序用于求解LQR反馈矩阵lqr_k(H0)
% 状态 x = [alpha; alpha_dot; H; H_dot]，输入 u = [F_Nl; F_Nr]
% 对于每一个目标车身高度H0，求解一次系统状态空间方程，然后求得反馈矩阵K
% 对于不同的K，对H0进行多项式拟合，得到lqr_k

clear; clc; close all;

%% ====================  参数扫描范围  ====================
H0s = 0.1:0.01:0.50;              % 目标车身高度变化范围 (m)
nX  = 4;                           % 状态维度
nU  = 2;                           % 输入维度

Ks = zeros(nU, nX, length(H0s));   % 存放不同H0对应的反馈矩阵K

%% ====================  物理参数  ====================
M = 23.04;        % 整车质量 (kg)
R = 0.15;      % 腿间距半长 (m)
b = 8;         % 阻尼系数 (N·s/m)
g = 9.81;      % 重力加速度

% 转动惯量随车身高度变化：基础值 + 平行轴附加项
% 若严格采用原文常数模型，改为 I_of_H0 = @(H0) 0.64;
I_of_H0 = @(H0) 0.64 + 2.0 * M * (H0 - 0.10).^2;

%% ====================  主循环：逐点建模 + LQR  ====================
for step = 1:length(H0s)
    H0 = H0s(step);
    I  = I_of_H0(H0);

    % ---- 连续时间状态空间 ----
    A = [0, 1, 0, 0;
         0, 0, 0, 0;
         0, 0, 0, 1;
         0, 0, 0, -b/M];

    B = [0,      0;
         -R/I,   R/I;
         0,      0;
         1/M,    1/M];

    % ---- 离散化（LQR 控制周期 0.001 s） ----
    Ts   = 0.001;
    sysc = ss(A, B, eye(nX), zeros(nX, nU));
    sysd = c2d(sysc, Ts, 'zoh');
    G    = sysd.A;
    Hm   = sysd.B;

    % ---- LQR 权重（对应 alpha, alpha_dot, H, H_dot） ----
    Q     = diag([11000, 300, 13000, 300]);
    R_lqr = diag([0.001, 0.001]);

    % ---- 求解反馈矩阵 K ----
    Ks(:,:,step) = dlqr(G, Hm, Q, R_lqr);

    fprintf('H0 = %.3f m, I = %.4f, K(1,4)=%.4f\n', ...
        H0, I, Ks(1,4,step));
end

%% ====================  对K的每个元素关于H0进行拟合  ====================
syms H0;

K = sym('K', [nU, nX]);
for i = 1:nU
    for j = 1:nX
        coef = polyfit(H0s, reshape(Ks(i,j,:), 1, []), 3);
        K(i,j) = coef(1)*H0^3 + coef(2)*H0^2 + coef(3)*H0 + coef(4);
    end
end

% 输出到m函数
matlabFunction(K, 'File', 'leg_lqr_k_calc');

%% ====================  示例输出打印  ====================
H0_test = 0.20;

K_at_H0 = double(subs(K, H0, H0_test));

disp('==================== LQR 反馈增益矩阵 K (H0 = 0.20 m) ====================');
disp(K_at_H0);

% 调用生成的函数文件验证
K_func = leg_lqr_k_calc(H0_test);

fprintf('\n函数文件与符号代入差异：max|K_func-K_sym| = %.2e\n', ...
    max(abs(K_func(:) - K_at_H0(:))));