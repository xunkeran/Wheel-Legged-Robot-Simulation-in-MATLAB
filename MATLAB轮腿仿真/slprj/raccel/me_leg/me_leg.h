#ifndef me_leg_h_
#define me_leg_h_
#ifndef me_leg_COMMON_INCLUDES_
#define me_leg_COMMON_INCLUDES_
#include <stdlib.h>
#include "rtwtypes.h"
#include "sigstream_rtw.h"
#include "simtarget/slSimTgtSigstreamRTW.h"
#include "simtarget/slSimTgtSlioCoreRTW.h"
#include "simtarget/slSimTgtSlioClientsRTW.h"
#include "simtarget/slSimTgtSlioSdiRTW.h"
#include "simstruc.h"
#include "fixedpoint.h"
#include "raccel.h"
#include "slsv_diagnostic_codegen_c_api.h"
#include "rt_logging_simtarget.h"
#include "rt_nonfinite.h"
#include "math.h"
#include "dt_info.h"
#include "ext_work.h"
#include "nesl_rtw.h"
#include "me_leg_d319c82e_1_gateway.h"
#include "ssc_rtw_logging.h"
#include "physmod/common/logging2/core/rtw/rtw_log_fcn_manager.h"
#include "stdlib.h"
#include "physmod/common/logging2/core/rtw/SscRTWLogging.h"
#endif
#include "me_leg_types.h"
#include "mwmathutil.h"
#include <stddef.h>
#include "rtw_modelmap_simtarget.h"
#include "rt_defines.h"
#include <string.h>
#include "rtGetInf.h"
#define MODEL_NAME me_leg
#define NSAMPLE_TIMES (10) 
#define NINPUTS (0)       
#define NOUTPUTS (0)     
#define NBLOCKIO (169) 
#define NUM_ZC_EVENTS (0) 
#ifndef NCSTATES
#define NCSTATES (44)   
#elif NCSTATES != 44
#error Invalid specification of NCSTATES defined in compiler command
#endif
#ifndef rtmGetDataMapInfo
#define rtmGetDataMapInfo(rtm) (*rt_dataMapInfoPtr)
#endif
#ifndef rtmSetDataMapInfo
#define rtmSetDataMapInfo(rtm, val) (rt_dataMapInfoPtr = &val)
#endif
#ifndef IN_RACCEL_MAIN
#endif
typedef struct { real_T iitgjrv0x1 [ 6 ] ; real_T i253vzrfgd [ 6 ] ; }
awlvvi2r4g ; typedef struct { int32_T d1e2x2cday ; boolean_T grju0gkpye ; }
ghro3fm1pu ; typedef struct { real_T l30smz5kkg ; real_T fo4dh3vw3t ; }
ng5l2gqil3 ; typedef struct { int32_T k0fyvq44na ; boolean_T iyck4fu1rv ; }
ahysidzqsv ; typedef struct { real_T cevktrflbu ; real_T lhn211phg3 ; }
ih2slhzghx ; typedef struct { int32_T afutldes1d ; boolean_T ntbl0yi4pl ; }
h1v5c4tcab ; typedef struct { real_T ic0f33ncsd ; real_T farnlrfhbe ; }
ihwlsxaezd ; typedef struct { int32_T ip534bs4kt ; boolean_T jqoflma2dk ; }
j3g1lcytyj ; typedef struct { real_T id5d5s15vw ; } ese5hvpjkh ; typedef
struct { int32_T biizckij1m ; boolean_T mur1fkdngb ; } mrku5zap2a ; typedef
struct { real_T bdduddnyw4 ; real_T ecjfpdrxkd ; real_T mgfozn5r43 ; real_T
jf5jtyzqhc ; real_T pfhrytez2e [ 34 ] ; real_T hc2gpqg0ee [ 13 ] ; real_T
lfttc5l5r0 ; real_T cjcu4mhpd5 ; real_T blvyd2h5u3 ; real_T buqesfr5zm ;
real_T a5lvdcapnm ; real_T pyl51bdoeq ; real_T jhplnjsa1q ; real_T gjrnlka541
[ 4 ] ; real_T cz50dhvcov ; real_T acwrumnzin ; real_T j3jbjppuch ; real_T
ivyahuvrmt ; real_T juz0dqyqqs ; real_T arofwkmvcd ; real_T ks0rqogyt3 ;
real_T plomqux30c ; real_T glgcavedqn ; real_T cfhc0ud2b5 ; real_T fjwouyybyp
; real_T awxkkgzhxo ; real_T bws2ns3ny3 ; real_T govft31znm ; real_T
mjv44shl4g ; real_T l2lpqq3bto ; real_T d5q2bjk2si ; real_T gxl4r3hpne ;
real_T p2p5eajilo ; real_T heuh0gl111 ; real_T fvguz5j1e1 ; real_T b30e11wygl
; real_T oxxg1q4ot0 ; real_T iavunzg1ul ; real_T gwdv0a5rri ; real_T
cid44muecd ; real_T epts5lbhxo ; real_T igvh1l55ac ; real_T hldy0qcpw4 ;
real_T i5veytw0it ; real_T cknjmk3cpx ; real_T f3zsutyurm ; real_T na5oozcplf
; real_T di4k4gpnpg ; real_T adqcxom1zj ; real_T pjpeivyo3g ; real_T
n04ylnlalv ; real_T d5kqvypg2w ; real_T bloj5ia0hc ; real_T bfipucehcp ;
real_T gwjoxh2ib2 ; real_T bxbd1x5tyq ; real_T eja5pmcjxb ; real_T dbc42phiio
; real_T atxvtszajm ; real_T gjrnlka541s [ 6 ] ; real_T p3zphlw3a4 ; real_T
gsa0amnhjx ; real_T efibxdq4w5 [ 4 ] ; real_T eygtevry3e [ 4 ] ; real_T
ahrul2vum4 ; real_T cyutqi4cbi ; real_T mbb5ytttay ; real_T okqktfzvqe ;
real_T jj1gqlcydh ; real_T mx5uloayod ; real_T f2h4mqjmzd ; real_T me3cjnjddb
; real_T f2dcjevblz ; real_T ijeibqfwi2 ; real_T gnyjw4fjrn ; real_T
duvgcorr2j ; real_T dehvyukoru ; real_T nlt2yv0lae ; real_T nyazjkyiaj ;
real_T fya02onx5d ; real_T mxe1qfa2xh ; real_T dakf2kojvk ; real_T nwaddkibjk
; real_T cwtgrzw1ry ; real_T f3i3rihrbh ; real_T pokwzsn2kb ; real_T
c1rvln4u5f ; real_T ljt10a3zoi ; real_T ilkdqu1ozp ; real_T n2b4ipvr0w ;
real_T kgqe0jfjfj ; real_T n4q1av5xhs ; real_T ilba10ckbq ; real_T mkf1dahl5f
; real_T gjrnlka541s3 [ 6 ] ; real_T litk0nniod ; real_T iaet1a2os0 ; real_T
frxyodnwd3 [ 4 ] ; real_T ejtsgal4qz [ 4 ] ; real_T hi5qe0ka3d ; real_T
hyvmu5w5qb ; real_T cavadxvvny [ 4 ] ; real_T egth2qatc5 ; real_T ddaduxsjip
; real_T djaf51fz0l [ 4 ] ; real_T k4uzuipbr2 ; real_T j21fpwufnj ; real_T
jz52qx4ei2 [ 4 ] ; real_T mgzn2mmezh ; real_T ecorpi5wjq ; real_T blkiqove1c
[ 4 ] ; real_T nx0buyijoa ; real_T pmxy05clio ; real_T hlpz5l0wup [ 4 ] ;
real_T kbnybitsah ; real_T mdxtkuwd3k ; real_T ptq3mxy4cj [ 4 ] ; real_T
n3wok3pu5x ; real_T lpc35ptemt ; real_T gudlmqlw0h ; real_T f52ytj1r2x ;
real_T k4eo1a4yc0 ; real_T iqscllxozg ; real_T l3xcojklhh ; real_T khf5jjmmkb
; real_T jdflls1gvg ; real_T l3hurqgjch ; real_T k4ljisddyd ; real_T
fwifgdpzst ; real_T gvsz3pqr0e ; real_T n03l0gqhcf ; real_T ndj5qjizqh ;
real_T diqpz0qtnl ; real_T bsijyynivz ; real_T j5e0exztzq ; real_T nx0gunugbm
; real_T et3zlrnjsu ; real_T fmlsk53kno ; real_T lhdkvrzz1w ; real_T
gfzzxf5n5f ; real_T pnldhlxgao ; real_T iq15bnruki ; real_T phusiskry1 ;
real_T owmyc3qgto ; real_T ofwz2ok4gy ; real_T ombkwkyzeo ; real_T iwjptbvg4i
; real_T bgpa2imiof ; ese5hvpjkh ifvgomcicc ; ese5hvpjkh lzqixw2kge ;
ihwlsxaezd df1yrbjntl ; ih2slhzghx jhibgs5qcb ; ng5l2gqil3 imy45ej31r ;
awlvvi2r4g l1l23kewxo ; ihwlsxaezd anrupgt20b ; ih2slhzghx jr1togzye0 ;
ng5l2gqil3 agd2ftcwxy ; awlvvi2r4g if2ddiqxpt ; } B ; typedef struct { real_T
a4hyusxvyp ; real_T f4c4k5la5n ; real_T kozrjdfxlb [ 2 ] ; real_T hkqzjamrrs
[ 2 ] ; real_T kkujleg2bc [ 2 ] ; real_T bx5cv2m03x [ 2 ] ; real_T kdcgpzj5d4
[ 2 ] ; real_T kxj1pettnq [ 2 ] ; real_T k00x30a4t1 [ 2 ] ; real_T ifff02u01w
[ 2 ] ; real_T m4zpim3brs [ 2 ] ; real_T jtzfgaq0j2 [ 2 ] ; real_T khksxbdjzk
; real_T ihv15k0sgf ; real_T lewnkhk0wu ; real_T m0gm3vgw0s ; real_T
onkhbirrin ; real_T mkievtt4tp ; real_T caj3kdsebs ; real_T mayfpdlwhy ;
real_T d0kbvkrxnl ; real_T pycmsy4lmu ; real_T oumocflwba ; real_T hwuldakha3
; real_T b2a44gyanw ; real_T lrbo5mn1qy ; real_T iu21lz5ma2 ; real_T
jxlh5hezss ; real_T l1k2tkw0hy ; real_T k0rd0wblgt ; real_T dwyjepe1v4 ;
real_T ideifgtc2i ; real_T i5txxlxmgz ; real_T ntc5eg22xd ; int64_T
eocmbzs3j0 ; int64_T mgtijgwmco ; int64_T cvhuifrsg4 ; int64_T fmobmqhuqe ;
int64_T dm3332b0k5 ; int64_T ak4m4twjtl ; struct { void * TimePtr ; void *
DataPtr ; void * RSimInfoPtr ; } iicj1k2dhf ; void * mhtswwddqw ; void *
augg2s11au ; void * k0td2qagrg ; void * kn5tynddo4 ; void * exn1pmq0vp ; void
* fu41xvagtb ; void * pwl3cfmsqp ; void * k5knzoqixx ; void * jqsk5dderw ;
void * gmjwp3jjjc ; struct { void * TimePtr ; void * DataPtr ; void *
RSimInfoPtr ; } cmofytxb54 ; struct { void * TimePtr ; void * DataPtr ; void
* RSimInfoPtr ; } gfnt13gigw ; void * mmcrsrrfnp ; void * h13dk0h332 ; void *
gngx01hb0v ; void * hyneuriicb ; void * fnvoh4o5dx ; struct { void *
LoggedData ; } c0kmk1zt4f ; struct { void * LoggedData ; } gkpz21g0hz ;
struct { void * LoggedData ; } len5yelyun ; struct { void * LoggedData ; }
okj05hh1jh ; struct { void * LoggedData ; } akmwzhfmyq ; struct { void *
LoggedData ; } gxpd4h4mcw ; struct { void * LoggedData ; } cs4vwnqwus ;
struct { void * LoggedData ; } isaodbppud ; struct { void * LoggedData ; }
hswbhjv2fv ; struct { void * LoggedData ; } mwyrcg2ypk ; struct { void *
LoggedData ; } dty4pnp2q5 ; struct { void * LoggedData ; } e2znfhbmut ;
struct { void * LoggedData ; } hc1czi1x2o ; struct { void * LoggedData ; }
pvy53vxrel ; struct { void * LoggedData ; } igvt0e0dbr ; struct { void *
LoggedData ; } kcg3f2qzga ; struct { void * LoggedData [ 2 ] ; } gh3irg023e ;
struct { void * LoggedData [ 2 ] ; } hd5geffpk5 ; struct { void * LoggedData
; } d5apncgxsx ; struct { void * LoggedData ; } pvpg25qrlx ; struct { void *
LoggedData ; } e4dozvrcof ; struct { void * LoggedData ; } mk5yfg0bou ;
struct { void * LoggedData ; } mmypoujgg1 ; struct { void * LoggedData ; }
pwifd10k3d ; struct { void * LoggedData ; } h3in3m34ui ; struct { void *
LoggedData ; } ihbu3jtehs ; struct { void * LoggedData ; } odczu0mgmv ;
struct { void * LoggedData ; } dfjzyslf4x ; struct { void * LoggedData ; }
eaebkg3isc ; struct { void * LoggedData [ 2 ] ; } k4pnvwllsw ; struct { void
* LoggedData [ 2 ] ; } abax3ssta2 ; struct { void * LoggedData ; } ipjjg2vifj
; struct { void * LoggedData ; } htuda05eea ; struct { void * LoggedData ; }
k5exx1vfcr ; struct { void * LoggedData ; } gbf2ec43ga ; struct { void *
LoggedData [ 2 ] ; } cc3ntfbbfn ; struct { void * LoggedData [ 2 ] ; }
ac3zh0bf3c ; struct { void * LoggedData ; } bg4jf0nkww ; struct { void *
LoggedData ; } lcat4rbtlp ; struct { void * LoggedData ; } brbdzako5e ;
struct { void * LoggedData ; } idqy5xmrvk ; struct { void * LoggedData ; }
hrsxnnfs20 ; struct { void * LoggedData [ 2 ] ; } iip0nj4zvl ; struct { void
* LoggedData ; } byn0o4k5ev ; struct { void * LoggedData ; } hzziz3q14i ;
struct { void * LoggedData [ 2 ] ; } hkmdqiubqj ; struct { void * LoggedData
[ 2 ] ; } by32qw3thy ; struct { void * LoggedData ; } otcg4pevdh ; struct {
void * LoggedData [ 2 ] ; } op0rgt2wjn ; struct { void * LoggedData [ 2 ] ; }
iluhcrq13q ; struct { void * LoggedData ; } ouykpsiddt ; struct { void *
LoggedData ; } g1yve0zuqk ; struct { void * LoggedData ; } nahjdgs5sd ; void
* ips12uxbcp ; void * l2elcb4jyg ; void * jefenuwfw2 ; void * dbxzun3gst ;
void * iayr3s1bei ; struct { void * LoggedData ; } oi30jvjft1 ; struct { void
* LoggedData ; } febrrso1uh ; struct { void * LoggedData ; } p004b5sa2v ;
struct { void * LoggedData ; } ggthzo15xs ; struct { void * LoggedData ; }
nmzfb0upcu ; struct { void * LoggedData ; } hxzudfoub3 ; struct { void *
LoggedData ; } d3u1p4eqc0 ; struct { void * LoggedData ; } iktkjwd1md ;
struct { void * LoggedData ; } mjnuox3yls ; struct { void * LoggedData ; }
ciwtohwb2w ; struct { void * LoggedData ; } gcuqdcv1sy ; int32_T cmzk4xagux ;
int32_T jmz1cn5pp3 ; int32_T efq51sqqdy ; int32_T htpxsnti3h ; int32_T
ndpd1d4p1l ; int32_T nprzg2vsox ; int32_T bysia5thfa ; int32_T k5sgz1twfh ;
int32_T m4yvyyoozw ; int32_T cg5pe3h5el ; int32_T b5wuqiqs13 ; int32_T
lzjzlikfqk ; int32_T j5iwdufz13 ; int32_T beg4s1n1fa ; int32_T o35nxg4bx2 ;
int32_T gqg1dl04wn ; int32_T cztv4101yc ; struct { int_T PrevIndex ; }
dgacoe12bi ; int_T b5jizlvw2l ; int_T kkwoes1wzs ; struct { int_T PrevIndex ;
} b205wsvmjl ; struct { int_T PrevIndex ; } mw0kohli5f ; int_T aajbjsrqgo ;
uint8_T nqe3squbva ; uint8_T db43fzkb4i ; uint8_T awm3im35dv ; uint8_T
aidfnkuk1a ; uint8_T gzyfprsbbb ; uint8_T jabrvg5rwl ; boolean_T dzsyijbem1 ;
boolean_T nvq5g0zkga ; boolean_T ecgngiqnwm ; boolean_T g4rm5m3wt3 ;
boolean_T glibbwxa10 ; boolean_T brbsvtkiom ; boolean_T egwsrym5vq ;
boolean_T mnxnmwagqt ; boolean_T dxchlehejl ; mrku5zap2a ifvgomcicc ;
mrku5zap2a lzqixw2kge ; j3g1lcytyj df1yrbjntl ; h1v5c4tcab jhibgs5qcb ;
ahysidzqsv imy45ej31r ; ghro3fm1pu l1l23kewxo ; j3g1lcytyj anrupgt20b ;
h1v5c4tcab jr1togzye0 ; ahysidzqsv agd2ftcwxy ; ghro3fm1pu if2ddiqxpt ; } DW
; typedef struct { real_T h02avdix3s [ 34 ] ; real_T igilhnfxqa ; real_T
niigwxt0jo ; real_T mvpuv0ao0s ; real_T oiayeb0i0v ; real_T nwldwscwpp ;
real_T khc5rg4etn ; real_T cc5bcojivd ; real_T aosbow3cfk ; real_T m1tofsh1s5
; real_T afwnul5bkx ; } X ; typedef struct { real_T h02avdix3s [ 34 ] ;
real_T igilhnfxqa ; real_T niigwxt0jo ; real_T mvpuv0ao0s ; real_T oiayeb0i0v
; real_T nwldwscwpp ; real_T khc5rg4etn ; real_T cc5bcojivd ; real_T
aosbow3cfk ; real_T m1tofsh1s5 ; real_T afwnul5bkx ; } XDot ; typedef struct
{ boolean_T h02avdix3s [ 34 ] ; boolean_T igilhnfxqa ; boolean_T niigwxt0jo ;
boolean_T mvpuv0ao0s ; boolean_T oiayeb0i0v ; boolean_T nwldwscwpp ;
boolean_T khc5rg4etn ; boolean_T cc5bcojivd ; boolean_T aosbow3cfk ;
boolean_T m1tofsh1s5 ; boolean_T afwnul5bkx ; } XDis ; typedef struct {
real_T h02avdix3s [ 34 ] ; real_T igilhnfxqa ; real_T niigwxt0jo ; real_T
mvpuv0ao0s ; real_T oiayeb0i0v ; real_T nwldwscwpp ; real_T khc5rg4etn ;
real_T cc5bcojivd ; real_T aosbow3cfk ; real_T m1tofsh1s5 ; real_T afwnul5bkx
; } CStateAbsTol ; typedef struct { real_T h02avdix3s [ 34 ] ; real_T
igilhnfxqa ; real_T niigwxt0jo ; real_T mvpuv0ao0s ; real_T oiayeb0i0v ;
real_T nwldwscwpp ; real_T khc5rg4etn ; real_T cc5bcojivd ; real_T aosbow3cfk
; real_T m1tofsh1s5 ; real_T afwnul5bkx ; } CXPtMin ; typedef struct { real_T
h02avdix3s [ 34 ] ; real_T igilhnfxqa ; real_T niigwxt0jo ; real_T mvpuv0ao0s
; real_T oiayeb0i0v ; real_T nwldwscwpp ; real_T khc5rg4etn ; real_T
cc5bcojivd ; real_T aosbow3cfk ; real_T m1tofsh1s5 ; real_T afwnul5bkx ; }
CXPtMax ; typedef struct { rtwCAPI_ModelMappingInfo mmi ; } DataMapInfo ;
struct P_ { real_T PIDController_D ; real_T PIDController1_D ; real_T
PIDController_D_mrca1n5xwj ; real_T PIDController1_D_bwopvhokha ; real_T
PIDController_I ; real_T PIDController1_I ; real_T PIDController_I_ne25fej0it
; real_T PIDController1_I_jqpyzrofio ; real_T
DiscreteDerivative_ICPrevScaledInput ; real_T
DiscreteDerivative1_ICPrevScaledInput ; real_T
DiscreteDerivative2_ICPrevScaledInput ; real_T
DiscreteDerivative3_ICPrevScaledInput ; real_T
PIDController_InitialConditionForFilter ; real_T
PIDController1_InitialConditionForFilter ; real_T
PIDController_InitialConditionForFilter_jyjrcer1s5 ; real_T
PIDController1_InitialConditionForFilter_kekd3bzqis ; real_T
PIDController_InitialConditionForIntegrator ; real_T
PIDController1_InitialConditionForIntegrator ; real_T
PIDController_InitialConditionForIntegrator_peiwwbpuzs ; real_T
PIDController1_InitialConditionForIntegrator_eaay2rpr50 ; real_T
PIDController_N ; real_T PIDController1_N ; real_T PIDController_N_dkboobizf5
; real_T PIDController1_N_famrfjcfwv ; real_T PIDController_P ; real_T
PIDController1_P ; real_T PIDController_P_ayx4hv4xd1 ; real_T
PIDController1_P_kliy3hku3o ; real_T fromWS_Signal1_Time0 [ 14 ] ; real_T
fromWS_Signal1_Data0 [ 14 ] ; real_T Gain11_Gain ; real_T
UnitDelay2_InitialCondition ; real_T Gain2_Gain ; real_T
UnitDelay2_InitialCondition_jq0qh1fn3c ; real_T Gain_Gain ; real_T
Gain_Gain_jqvyrpyhlw ; real_T Gain_Gain_hrv0gbf0t1 ; real_T Gain1_Gain ;
real_T Gain1_Gain_b0zc5jm03w ; real_T PulseGenerator2_Amp ; real_T
PulseGenerator2_Period ; real_T PulseGenerator2_Duty ; real_T
PulseGenerator2_PhaseDelay ; real_T Gain8_Gain ; real_T Gain_Gain_okzxc23qf2
; real_T fromWS_Signal1_Time0_dvcc1nzrff [ 11 ] ; real_T
fromWS_Signal1_Data0_bas0eqsj5g [ 11 ] ; real_T Gain6_Gain ; real_T
Integrator1_IC ; real_T Gain_Gain_o44qip5ohm ; real_T Integrator_IC ; real_T
Gain1_Gain_foa4si2kor ; real_T Gain2_Gain_et4tshj3ta ; real_T
fromWS_Signal1_Time0_abdajqz1mc [ 5 ] ; real_T
fromWS_Signal1_Data0_jp1qpmovby [ 5 ] ; real_T Gain4_Gain ; real_T
Gain2_Gain_cvkeec532r ; real_T Gain3_Gain ; real_T Gain2_Gain_fddqx3ziyb ;
real_T Gain_Gain_igwmdle3d1 ; real_T Gain3_Gain_gk0er0xs22 ; real_T
PulseGenerator1_Amp ; real_T PulseGenerator1_Period ; real_T
PulseGenerator1_Duty ; real_T PulseGenerator1_PhaseDelay ; real_T Gain9_Gain
; real_T Gain1_Gain_azlil4mibg ; real_T PulseGenerator_Amp ; real_T
PulseGenerator_Period ; real_T PulseGenerator_Duty ; real_T
PulseGenerator_PhaseDelay ; real_T Gain_Gain_misqiln2dm ; real_T
PulseGenerator1_Amp_ncd150hrh3 ; real_T PulseGenerator1_Period_pei2yk1cvr ;
real_T PulseGenerator1_Duty_afsbku4pkx ; real_T
PulseGenerator1_PhaseDelay_otrsrhlahu ; real_T Gain1_Gain_n3qiwcoitl ; real_T
PulseGenerator2_Amp_eslxdkgha0 ; real_T PulseGenerator2_Period_nr4xiznbna ;
real_T PulseGenerator2_Duty_gukwlqm35s ; real_T
PulseGenerator2_PhaseDelay_pj01k52sb0 ; real_T Gain2_Gain_hmushiovbw ; real_T
PulseGenerator3_Amp ; real_T PulseGenerator3_Period ; real_T
PulseGenerator3_Duty ; real_T PulseGenerator3_PhaseDelay ; real_T
Gain3_Gain_p1fcbexztt ; real_T UnitDelay1_InitialCondition ; real_T
TSamp_WtEt ; real_T TSamp_WtEt_ktpx55e3qa ; real_T TSamp_WtEt_pdyfy2aycv ;
real_T TSamp_WtEt_nzbmw40vcv ; real_T DataStoreMemory_InitialValue ; real_T
DataStoreMemory2_InitialValue ; real_T DataStoreMemory3_InitialValue ; real_T
DataStoreMemory4_InitialValue ; real_T Constant4_Value ; real_T Gain10_Gain ;
real_T Constant4_Value_lczjzomtep ; real_T Constant7_Value ; real_T
Constant_Value ; real_T Constant1_Value ; real_T Constant2_Value ; real_T
Constant3_Value ; real_T Gain4_Gain_h3vbufpdsf ; real_T Gain5_Gain ; real_T
Gain6_Gain_janyejbucj ; real_T Gain7_Gain ; real_T Constant1_Value_lkzxmgm0bn
; real_T Constant4_Value_bnuzop5o1l ; real_T Gain3_Gain_dwkwbqbfjp ; real_T
Gain5_Gain_ce2v41mkef ; real_T Gain4_Gain_i1io5yenpt ; real_T
Gain5_Gain_jozn4kj011 ; real_T Constant1_Value_c1kzczhsb5 ; real_T
Constant2_Value_d0qd1gxdbg ; real_T Constant1_Value_gtgj4aspwg ; real_T
roll_Value ; real_T _Value ; real_T Constant1_Value_dbhkqfvnhv ; real_T
roll_Value_crgve1umjt ; real_T _Value_lyii0iggwc ; } ; extern const char_T *
RT_MEMORY_ALLOCATION_ERROR ; extern B rtB ; extern X rtX ; extern DW rtDW ;
extern P rtP ; extern mxArray * mr_me_leg_GetDWork ( ) ; extern void
mr_me_leg_SetDWork ( const mxArray * ssDW ) ; extern mxArray *
mr_me_leg_GetSimStateDisallowedBlocks ( ) ; extern const
rtwCAPI_ModelMappingStaticInfo * me_leg_GetCAPIStaticMap ( void ) ; extern
SimStruct * const rtS ; extern DataMapInfo * rt_dataMapInfoPtr ; extern
rtwCAPI_ModelMappingInfo * rt_modelMapInfoPtr ; void MdlOutputs ( int_T tid )
; void MdlOutputsParameterSampleTime ( int_T tid ) ; void MdlUpdate ( int_T
tid ) ; void MdlTerminate ( void ) ; void MdlInitializeSizes ( void ) ; void
MdlInitializeSampleTimes ( void ) ; SimStruct * raccel_register_model ( ssExecutionInfo * executionInfo ) ;
#endif
