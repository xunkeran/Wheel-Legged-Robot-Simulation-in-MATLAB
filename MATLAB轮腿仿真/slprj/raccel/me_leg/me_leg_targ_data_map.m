    function targMap = targDataMap(),

    ;%***********************
    ;% Create Parameter Map *
    ;%***********************
    
        nTotData      = 0; %add to this count as we go
        nTotSects     = 1;
        sectIdxOffset = 0;

        ;%
        ;% Define dummy sections & preallocate arrays
        ;%
        dumSection.nData = -1;
        dumSection.data  = [];

        dumData.logicalSrcIdx = -1;
        dumData.dtTransOffset = -1;

        ;%
        ;% Init/prealloc paramMap
        ;%
        paramMap.nSections           = nTotSects;
        paramMap.sectIdxOffset       = sectIdxOffset;
            paramMap.sections(nTotSects) = dumSection; %prealloc
        paramMap.nTotData            = -1;

        ;%
        ;% Auto data (rtP)
        ;%
            section.nData     = 122;
            section.data(122)  = dumData; %prealloc

                    ;% rtP.PIDController_D
                    section.data(1).logicalSrcIdx = 0;
                    section.data(1).dtTransOffset = 0;

                    ;% rtP.PIDController1_D
                    section.data(2).logicalSrcIdx = 1;
                    section.data(2).dtTransOffset = 1;

                    ;% rtP.PIDController_D_mrca1n5xwj
                    section.data(3).logicalSrcIdx = 2;
                    section.data(3).dtTransOffset = 2;

                    ;% rtP.PIDController1_D_bwopvhokha
                    section.data(4).logicalSrcIdx = 3;
                    section.data(4).dtTransOffset = 3;

                    ;% rtP.PIDController_I
                    section.data(5).logicalSrcIdx = 4;
                    section.data(5).dtTransOffset = 4;

                    ;% rtP.PIDController1_I
                    section.data(6).logicalSrcIdx = 5;
                    section.data(6).dtTransOffset = 5;

                    ;% rtP.PIDController_I_ne25fej0it
                    section.data(7).logicalSrcIdx = 6;
                    section.data(7).dtTransOffset = 6;

                    ;% rtP.PIDController1_I_jqpyzrofio
                    section.data(8).logicalSrcIdx = 7;
                    section.data(8).dtTransOffset = 7;

                    ;% rtP.DiscreteDerivative_ICPrevScaledInput
                    section.data(9).logicalSrcIdx = 8;
                    section.data(9).dtTransOffset = 8;

                    ;% rtP.DiscreteDerivative1_ICPrevScaledInput
                    section.data(10).logicalSrcIdx = 9;
                    section.data(10).dtTransOffset = 9;

                    ;% rtP.DiscreteDerivative2_ICPrevScaledInput
                    section.data(11).logicalSrcIdx = 10;
                    section.data(11).dtTransOffset = 10;

                    ;% rtP.DiscreteDerivative3_ICPrevScaledInput
                    section.data(12).logicalSrcIdx = 11;
                    section.data(12).dtTransOffset = 11;

                    ;% rtP.PIDController_InitialConditionForFilter
                    section.data(13).logicalSrcIdx = 12;
                    section.data(13).dtTransOffset = 12;

                    ;% rtP.PIDController1_InitialConditionForFilter
                    section.data(14).logicalSrcIdx = 13;
                    section.data(14).dtTransOffset = 13;

                    ;% rtP.PIDController_InitialConditionForFilter_jyjrcer1s5
                    section.data(15).logicalSrcIdx = 14;
                    section.data(15).dtTransOffset = 14;

                    ;% rtP.PIDController1_InitialConditionForFilter_kekd3bzqis
                    section.data(16).logicalSrcIdx = 15;
                    section.data(16).dtTransOffset = 15;

                    ;% rtP.PIDController_InitialConditionForIntegrator
                    section.data(17).logicalSrcIdx = 16;
                    section.data(17).dtTransOffset = 16;

                    ;% rtP.PIDController1_InitialConditionForIntegrator
                    section.data(18).logicalSrcIdx = 17;
                    section.data(18).dtTransOffset = 17;

                    ;% rtP.PIDController_InitialConditionForIntegrator_peiwwbpuzs
                    section.data(19).logicalSrcIdx = 18;
                    section.data(19).dtTransOffset = 18;

                    ;% rtP.PIDController1_InitialConditionForIntegrator_eaay2rpr50
                    section.data(20).logicalSrcIdx = 19;
                    section.data(20).dtTransOffset = 19;

                    ;% rtP.PIDController_N
                    section.data(21).logicalSrcIdx = 20;
                    section.data(21).dtTransOffset = 20;

                    ;% rtP.PIDController1_N
                    section.data(22).logicalSrcIdx = 21;
                    section.data(22).dtTransOffset = 21;

                    ;% rtP.PIDController_N_dkboobizf5
                    section.data(23).logicalSrcIdx = 22;
                    section.data(23).dtTransOffset = 22;

                    ;% rtP.PIDController1_N_famrfjcfwv
                    section.data(24).logicalSrcIdx = 23;
                    section.data(24).dtTransOffset = 23;

                    ;% rtP.PIDController_P
                    section.data(25).logicalSrcIdx = 24;
                    section.data(25).dtTransOffset = 24;

                    ;% rtP.PIDController1_P
                    section.data(26).logicalSrcIdx = 25;
                    section.data(26).dtTransOffset = 25;

                    ;% rtP.PIDController_P_ayx4hv4xd1
                    section.data(27).logicalSrcIdx = 26;
                    section.data(27).dtTransOffset = 26;

                    ;% rtP.PIDController1_P_kliy3hku3o
                    section.data(28).logicalSrcIdx = 27;
                    section.data(28).dtTransOffset = 27;

                    ;% rtP.fromWS_Signal1_Time0
                    section.data(29).logicalSrcIdx = 28;
                    section.data(29).dtTransOffset = 28;

                    ;% rtP.fromWS_Signal1_Data0
                    section.data(30).logicalSrcIdx = 29;
                    section.data(30).dtTransOffset = 42;

                    ;% rtP.Gain11_Gain
                    section.data(31).logicalSrcIdx = 30;
                    section.data(31).dtTransOffset = 56;

                    ;% rtP.UnitDelay2_InitialCondition
                    section.data(32).logicalSrcIdx = 31;
                    section.data(32).dtTransOffset = 57;

                    ;% rtP.Gain2_Gain
                    section.data(33).logicalSrcIdx = 32;
                    section.data(33).dtTransOffset = 58;

                    ;% rtP.UnitDelay2_InitialCondition_jq0qh1fn3c
                    section.data(34).logicalSrcIdx = 33;
                    section.data(34).dtTransOffset = 59;

                    ;% rtP.Gain_Gain
                    section.data(35).logicalSrcIdx = 34;
                    section.data(35).dtTransOffset = 60;

                    ;% rtP.Gain_Gain_jqvyrpyhlw
                    section.data(36).logicalSrcIdx = 35;
                    section.data(36).dtTransOffset = 61;

                    ;% rtP.Gain_Gain_hrv0gbf0t1
                    section.data(37).logicalSrcIdx = 36;
                    section.data(37).dtTransOffset = 62;

                    ;% rtP.Gain1_Gain
                    section.data(38).logicalSrcIdx = 37;
                    section.data(38).dtTransOffset = 63;

                    ;% rtP.Gain1_Gain_b0zc5jm03w
                    section.data(39).logicalSrcIdx = 38;
                    section.data(39).dtTransOffset = 64;

                    ;% rtP.PulseGenerator2_Amp
                    section.data(40).logicalSrcIdx = 39;
                    section.data(40).dtTransOffset = 65;

                    ;% rtP.PulseGenerator2_Period
                    section.data(41).logicalSrcIdx = 40;
                    section.data(41).dtTransOffset = 66;

                    ;% rtP.PulseGenerator2_Duty
                    section.data(42).logicalSrcIdx = 41;
                    section.data(42).dtTransOffset = 67;

                    ;% rtP.PulseGenerator2_PhaseDelay
                    section.data(43).logicalSrcIdx = 42;
                    section.data(43).dtTransOffset = 68;

                    ;% rtP.Gain8_Gain
                    section.data(44).logicalSrcIdx = 43;
                    section.data(44).dtTransOffset = 69;

                    ;% rtP.Gain_Gain_okzxc23qf2
                    section.data(45).logicalSrcIdx = 44;
                    section.data(45).dtTransOffset = 70;

                    ;% rtP.fromWS_Signal1_Time0_dvcc1nzrff
                    section.data(46).logicalSrcIdx = 45;
                    section.data(46).dtTransOffset = 71;

                    ;% rtP.fromWS_Signal1_Data0_bas0eqsj5g
                    section.data(47).logicalSrcIdx = 46;
                    section.data(47).dtTransOffset = 82;

                    ;% rtP.Gain6_Gain
                    section.data(48).logicalSrcIdx = 47;
                    section.data(48).dtTransOffset = 93;

                    ;% rtP.Integrator1_IC
                    section.data(49).logicalSrcIdx = 48;
                    section.data(49).dtTransOffset = 94;

                    ;% rtP.Gain_Gain_o44qip5ohm
                    section.data(50).logicalSrcIdx = 49;
                    section.data(50).dtTransOffset = 95;

                    ;% rtP.Integrator_IC
                    section.data(51).logicalSrcIdx = 50;
                    section.data(51).dtTransOffset = 96;

                    ;% rtP.Gain1_Gain_foa4si2kor
                    section.data(52).logicalSrcIdx = 51;
                    section.data(52).dtTransOffset = 97;

                    ;% rtP.Gain2_Gain_et4tshj3ta
                    section.data(53).logicalSrcIdx = 52;
                    section.data(53).dtTransOffset = 98;

                    ;% rtP.fromWS_Signal1_Time0_abdajqz1mc
                    section.data(54).logicalSrcIdx = 53;
                    section.data(54).dtTransOffset = 99;

                    ;% rtP.fromWS_Signal1_Data0_jp1qpmovby
                    section.data(55).logicalSrcIdx = 54;
                    section.data(55).dtTransOffset = 104;

                    ;% rtP.Gain4_Gain
                    section.data(56).logicalSrcIdx = 55;
                    section.data(56).dtTransOffset = 109;

                    ;% rtP.Gain2_Gain_cvkeec532r
                    section.data(57).logicalSrcIdx = 56;
                    section.data(57).dtTransOffset = 110;

                    ;% rtP.Gain3_Gain
                    section.data(58).logicalSrcIdx = 57;
                    section.data(58).dtTransOffset = 111;

                    ;% rtP.Gain2_Gain_fddqx3ziyb
                    section.data(59).logicalSrcIdx = 58;
                    section.data(59).dtTransOffset = 112;

                    ;% rtP.Gain_Gain_igwmdle3d1
                    section.data(60).logicalSrcIdx = 59;
                    section.data(60).dtTransOffset = 113;

                    ;% rtP.Gain3_Gain_gk0er0xs22
                    section.data(61).logicalSrcIdx = 60;
                    section.data(61).dtTransOffset = 114;

                    ;% rtP.PulseGenerator1_Amp
                    section.data(62).logicalSrcIdx = 61;
                    section.data(62).dtTransOffset = 115;

                    ;% rtP.PulseGenerator1_Period
                    section.data(63).logicalSrcIdx = 62;
                    section.data(63).dtTransOffset = 116;

                    ;% rtP.PulseGenerator1_Duty
                    section.data(64).logicalSrcIdx = 63;
                    section.data(64).dtTransOffset = 117;

                    ;% rtP.PulseGenerator1_PhaseDelay
                    section.data(65).logicalSrcIdx = 64;
                    section.data(65).dtTransOffset = 118;

                    ;% rtP.Gain9_Gain
                    section.data(66).logicalSrcIdx = 65;
                    section.data(66).dtTransOffset = 119;

                    ;% rtP.Gain1_Gain_azlil4mibg
                    section.data(67).logicalSrcIdx = 66;
                    section.data(67).dtTransOffset = 120;

                    ;% rtP.PulseGenerator_Amp
                    section.data(68).logicalSrcIdx = 67;
                    section.data(68).dtTransOffset = 121;

                    ;% rtP.PulseGenerator_Period
                    section.data(69).logicalSrcIdx = 68;
                    section.data(69).dtTransOffset = 122;

                    ;% rtP.PulseGenerator_Duty
                    section.data(70).logicalSrcIdx = 69;
                    section.data(70).dtTransOffset = 123;

                    ;% rtP.PulseGenerator_PhaseDelay
                    section.data(71).logicalSrcIdx = 70;
                    section.data(71).dtTransOffset = 124;

                    ;% rtP.Gain_Gain_misqiln2dm
                    section.data(72).logicalSrcIdx = 71;
                    section.data(72).dtTransOffset = 125;

                    ;% rtP.PulseGenerator1_Amp_ncd150hrh3
                    section.data(73).logicalSrcIdx = 72;
                    section.data(73).dtTransOffset = 126;

                    ;% rtP.PulseGenerator1_Period_pei2yk1cvr
                    section.data(74).logicalSrcIdx = 73;
                    section.data(74).dtTransOffset = 127;

                    ;% rtP.PulseGenerator1_Duty_afsbku4pkx
                    section.data(75).logicalSrcIdx = 74;
                    section.data(75).dtTransOffset = 128;

                    ;% rtP.PulseGenerator1_PhaseDelay_otrsrhlahu
                    section.data(76).logicalSrcIdx = 75;
                    section.data(76).dtTransOffset = 129;

                    ;% rtP.Gain1_Gain_n3qiwcoitl
                    section.data(77).logicalSrcIdx = 76;
                    section.data(77).dtTransOffset = 130;

                    ;% rtP.PulseGenerator2_Amp_eslxdkgha0
                    section.data(78).logicalSrcIdx = 77;
                    section.data(78).dtTransOffset = 131;

                    ;% rtP.PulseGenerator2_Period_nr4xiznbna
                    section.data(79).logicalSrcIdx = 78;
                    section.data(79).dtTransOffset = 132;

                    ;% rtP.PulseGenerator2_Duty_gukwlqm35s
                    section.data(80).logicalSrcIdx = 79;
                    section.data(80).dtTransOffset = 133;

                    ;% rtP.PulseGenerator2_PhaseDelay_pj01k52sb0
                    section.data(81).logicalSrcIdx = 80;
                    section.data(81).dtTransOffset = 134;

                    ;% rtP.Gain2_Gain_hmushiovbw
                    section.data(82).logicalSrcIdx = 81;
                    section.data(82).dtTransOffset = 135;

                    ;% rtP.PulseGenerator3_Amp
                    section.data(83).logicalSrcIdx = 82;
                    section.data(83).dtTransOffset = 136;

                    ;% rtP.PulseGenerator3_Period
                    section.data(84).logicalSrcIdx = 83;
                    section.data(84).dtTransOffset = 137;

                    ;% rtP.PulseGenerator3_Duty
                    section.data(85).logicalSrcIdx = 84;
                    section.data(85).dtTransOffset = 138;

                    ;% rtP.PulseGenerator3_PhaseDelay
                    section.data(86).logicalSrcIdx = 85;
                    section.data(86).dtTransOffset = 139;

                    ;% rtP.Gain3_Gain_p1fcbexztt
                    section.data(87).logicalSrcIdx = 86;
                    section.data(87).dtTransOffset = 140;

                    ;% rtP.UnitDelay1_InitialCondition
                    section.data(88).logicalSrcIdx = 87;
                    section.data(88).dtTransOffset = 141;

                    ;% rtP.TSamp_WtEt
                    section.data(89).logicalSrcIdx = 88;
                    section.data(89).dtTransOffset = 142;

                    ;% rtP.TSamp_WtEt_ktpx55e3qa
                    section.data(90).logicalSrcIdx = 89;
                    section.data(90).dtTransOffset = 143;

                    ;% rtP.TSamp_WtEt_pdyfy2aycv
                    section.data(91).logicalSrcIdx = 90;
                    section.data(91).dtTransOffset = 144;

                    ;% rtP.TSamp_WtEt_nzbmw40vcv
                    section.data(92).logicalSrcIdx = 91;
                    section.data(92).dtTransOffset = 145;

                    ;% rtP.DataStoreMemory_InitialValue
                    section.data(93).logicalSrcIdx = 92;
                    section.data(93).dtTransOffset = 146;

                    ;% rtP.DataStoreMemory2_InitialValue
                    section.data(94).logicalSrcIdx = 93;
                    section.data(94).dtTransOffset = 147;

                    ;% rtP.DataStoreMemory3_InitialValue
                    section.data(95).logicalSrcIdx = 94;
                    section.data(95).dtTransOffset = 148;

                    ;% rtP.DataStoreMemory4_InitialValue
                    section.data(96).logicalSrcIdx = 95;
                    section.data(96).dtTransOffset = 149;

                    ;% rtP.Constant4_Value
                    section.data(97).logicalSrcIdx = 96;
                    section.data(97).dtTransOffset = 150;

                    ;% rtP.Gain10_Gain
                    section.data(98).logicalSrcIdx = 97;
                    section.data(98).dtTransOffset = 151;

                    ;% rtP.Constant4_Value_lczjzomtep
                    section.data(99).logicalSrcIdx = 98;
                    section.data(99).dtTransOffset = 152;

                    ;% rtP.Constant7_Value
                    section.data(100).logicalSrcIdx = 99;
                    section.data(100).dtTransOffset = 153;

                    ;% rtP.Constant_Value
                    section.data(101).logicalSrcIdx = 100;
                    section.data(101).dtTransOffset = 154;

                    ;% rtP.Constant1_Value
                    section.data(102).logicalSrcIdx = 101;
                    section.data(102).dtTransOffset = 155;

                    ;% rtP.Constant2_Value
                    section.data(103).logicalSrcIdx = 102;
                    section.data(103).dtTransOffset = 156;

                    ;% rtP.Constant3_Value
                    section.data(104).logicalSrcIdx = 103;
                    section.data(104).dtTransOffset = 157;

                    ;% rtP.Gain4_Gain_h3vbufpdsf
                    section.data(105).logicalSrcIdx = 104;
                    section.data(105).dtTransOffset = 158;

                    ;% rtP.Gain5_Gain
                    section.data(106).logicalSrcIdx = 105;
                    section.data(106).dtTransOffset = 159;

                    ;% rtP.Gain6_Gain_janyejbucj
                    section.data(107).logicalSrcIdx = 106;
                    section.data(107).dtTransOffset = 160;

                    ;% rtP.Gain7_Gain
                    section.data(108).logicalSrcIdx = 107;
                    section.data(108).dtTransOffset = 161;

                    ;% rtP.Constant1_Value_lkzxmgm0bn
                    section.data(109).logicalSrcIdx = 108;
                    section.data(109).dtTransOffset = 162;

                    ;% rtP.Constant4_Value_bnuzop5o1l
                    section.data(110).logicalSrcIdx = 109;
                    section.data(110).dtTransOffset = 163;

                    ;% rtP.Gain3_Gain_dwkwbqbfjp
                    section.data(111).logicalSrcIdx = 110;
                    section.data(111).dtTransOffset = 164;

                    ;% rtP.Gain5_Gain_ce2v41mkef
                    section.data(112).logicalSrcIdx = 111;
                    section.data(112).dtTransOffset = 165;

                    ;% rtP.Gain4_Gain_i1io5yenpt
                    section.data(113).logicalSrcIdx = 112;
                    section.data(113).dtTransOffset = 166;

                    ;% rtP.Gain5_Gain_jozn4kj011
                    section.data(114).logicalSrcIdx = 113;
                    section.data(114).dtTransOffset = 167;

                    ;% rtP.Constant1_Value_c1kzczhsb5
                    section.data(115).logicalSrcIdx = 114;
                    section.data(115).dtTransOffset = 168;

                    ;% rtP.Constant2_Value_d0qd1gxdbg
                    section.data(116).logicalSrcIdx = 115;
                    section.data(116).dtTransOffset = 169;

                    ;% rtP.Constant1_Value_gtgj4aspwg
                    section.data(117).logicalSrcIdx = 116;
                    section.data(117).dtTransOffset = 170;

                    ;% rtP.roll_Value
                    section.data(118).logicalSrcIdx = 117;
                    section.data(118).dtTransOffset = 171;

                    ;% rtP._Value
                    section.data(119).logicalSrcIdx = 118;
                    section.data(119).dtTransOffset = 172;

                    ;% rtP.Constant1_Value_dbhkqfvnhv
                    section.data(120).logicalSrcIdx = 119;
                    section.data(120).dtTransOffset = 173;

                    ;% rtP.roll_Value_crgve1umjt
                    section.data(121).logicalSrcIdx = 120;
                    section.data(121).dtTransOffset = 174;

                    ;% rtP._Value_lyii0iggwc
                    section.data(122).logicalSrcIdx = 121;
                    section.data(122).dtTransOffset = 175;

            nTotData = nTotData + section.nData;
            paramMap.sections(1) = section;
            clear section


            ;%
            ;% Non-auto Data (parameter)
            ;%


        ;%
        ;% Add final counts to struct.
        ;%
        paramMap.nTotData = nTotData;



    ;%**************************
    ;% Create Block Output Map *
    ;%**************************
    
        nTotData      = 0; %add to this count as we go
        nTotSects     = 11;
        sectIdxOffset = 0;

        ;%
        ;% Define dummy sections & preallocate arrays
        ;%
        dumSection.nData = -1;
        dumSection.data  = [];

        dumData.logicalSrcIdx = -1;
        dumData.dtTransOffset = -1;

        ;%
        ;% Init/prealloc sigMap
        ;%
        sigMap.nSections           = nTotSects;
        sigMap.sectIdxOffset       = sectIdxOffset;
            sigMap.sections(nTotSects) = dumSection; %prealloc
        sigMap.nTotData            = -1;

        ;%
        ;% Auto data (rtB)
        ;%
            section.nData     = 148;
            section.data(148)  = dumData; %prealloc

                    ;% rtB.bdduddnyw4
                    section.data(1).logicalSrcIdx = 0;
                    section.data(1).dtTransOffset = 0;

                    ;% rtB.ecjfpdrxkd
                    section.data(2).logicalSrcIdx = 1;
                    section.data(2).dtTransOffset = 1;

                    ;% rtB.mgfozn5r43
                    section.data(3).logicalSrcIdx = 2;
                    section.data(3).dtTransOffset = 2;

                    ;% rtB.jf5jtyzqhc
                    section.data(4).logicalSrcIdx = 3;
                    section.data(4).dtTransOffset = 3;

                    ;% rtB.pfhrytez2e
                    section.data(5).logicalSrcIdx = 4;
                    section.data(5).dtTransOffset = 4;

                    ;% rtB.hc2gpqg0ee
                    section.data(6).logicalSrcIdx = 5;
                    section.data(6).dtTransOffset = 38;

                    ;% rtB.lfttc5l5r0
                    section.data(7).logicalSrcIdx = 6;
                    section.data(7).dtTransOffset = 51;

                    ;% rtB.cjcu4mhpd5
                    section.data(8).logicalSrcIdx = 7;
                    section.data(8).dtTransOffset = 52;

                    ;% rtB.blvyd2h5u3
                    section.data(9).logicalSrcIdx = 8;
                    section.data(9).dtTransOffset = 53;

                    ;% rtB.buqesfr5zm
                    section.data(10).logicalSrcIdx = 9;
                    section.data(10).dtTransOffset = 54;

                    ;% rtB.a5lvdcapnm
                    section.data(11).logicalSrcIdx = 10;
                    section.data(11).dtTransOffset = 55;

                    ;% rtB.pyl51bdoeq
                    section.data(12).logicalSrcIdx = 11;
                    section.data(12).dtTransOffset = 56;

                    ;% rtB.jhplnjsa1q
                    section.data(13).logicalSrcIdx = 12;
                    section.data(13).dtTransOffset = 57;

                    ;% rtB.gjrnlka541
                    section.data(14).logicalSrcIdx = 13;
                    section.data(14).dtTransOffset = 58;

                    ;% rtB.cz50dhvcov
                    section.data(15).logicalSrcIdx = 14;
                    section.data(15).dtTransOffset = 62;

                    ;% rtB.acwrumnzin
                    section.data(16).logicalSrcIdx = 15;
                    section.data(16).dtTransOffset = 63;

                    ;% rtB.j3jbjppuch
                    section.data(17).logicalSrcIdx = 16;
                    section.data(17).dtTransOffset = 64;

                    ;% rtB.ivyahuvrmt
                    section.data(18).logicalSrcIdx = 17;
                    section.data(18).dtTransOffset = 65;

                    ;% rtB.juz0dqyqqs
                    section.data(19).logicalSrcIdx = 18;
                    section.data(19).dtTransOffset = 66;

                    ;% rtB.arofwkmvcd
                    section.data(20).logicalSrcIdx = 19;
                    section.data(20).dtTransOffset = 67;

                    ;% rtB.ks0rqogyt3
                    section.data(21).logicalSrcIdx = 20;
                    section.data(21).dtTransOffset = 68;

                    ;% rtB.plomqux30c
                    section.data(22).logicalSrcIdx = 21;
                    section.data(22).dtTransOffset = 69;

                    ;% rtB.glgcavedqn
                    section.data(23).logicalSrcIdx = 22;
                    section.data(23).dtTransOffset = 70;

                    ;% rtB.cfhc0ud2b5
                    section.data(24).logicalSrcIdx = 23;
                    section.data(24).dtTransOffset = 71;

                    ;% rtB.fjwouyybyp
                    section.data(25).logicalSrcIdx = 24;
                    section.data(25).dtTransOffset = 72;

                    ;% rtB.awxkkgzhxo
                    section.data(26).logicalSrcIdx = 25;
                    section.data(26).dtTransOffset = 73;

                    ;% rtB.bws2ns3ny3
                    section.data(27).logicalSrcIdx = 26;
                    section.data(27).dtTransOffset = 74;

                    ;% rtB.govft31znm
                    section.data(28).logicalSrcIdx = 27;
                    section.data(28).dtTransOffset = 75;

                    ;% rtB.mjv44shl4g
                    section.data(29).logicalSrcIdx = 28;
                    section.data(29).dtTransOffset = 76;

                    ;% rtB.l2lpqq3bto
                    section.data(30).logicalSrcIdx = 29;
                    section.data(30).dtTransOffset = 77;

                    ;% rtB.d5q2bjk2si
                    section.data(31).logicalSrcIdx = 30;
                    section.data(31).dtTransOffset = 78;

                    ;% rtB.gxl4r3hpne
                    section.data(32).logicalSrcIdx = 31;
                    section.data(32).dtTransOffset = 79;

                    ;% rtB.p2p5eajilo
                    section.data(33).logicalSrcIdx = 32;
                    section.data(33).dtTransOffset = 80;

                    ;% rtB.heuh0gl111
                    section.data(34).logicalSrcIdx = 33;
                    section.data(34).dtTransOffset = 81;

                    ;% rtB.fvguz5j1e1
                    section.data(35).logicalSrcIdx = 34;
                    section.data(35).dtTransOffset = 82;

                    ;% rtB.b30e11wygl
                    section.data(36).logicalSrcIdx = 35;
                    section.data(36).dtTransOffset = 83;

                    ;% rtB.oxxg1q4ot0
                    section.data(37).logicalSrcIdx = 36;
                    section.data(37).dtTransOffset = 84;

                    ;% rtB.iavunzg1ul
                    section.data(38).logicalSrcIdx = 37;
                    section.data(38).dtTransOffset = 85;

                    ;% rtB.gwdv0a5rri
                    section.data(39).logicalSrcIdx = 38;
                    section.data(39).dtTransOffset = 86;

                    ;% rtB.cid44muecd
                    section.data(40).logicalSrcIdx = 39;
                    section.data(40).dtTransOffset = 87;

                    ;% rtB.epts5lbhxo
                    section.data(41).logicalSrcIdx = 40;
                    section.data(41).dtTransOffset = 88;

                    ;% rtB.igvh1l55ac
                    section.data(42).logicalSrcIdx = 41;
                    section.data(42).dtTransOffset = 89;

                    ;% rtB.hldy0qcpw4
                    section.data(43).logicalSrcIdx = 42;
                    section.data(43).dtTransOffset = 90;

                    ;% rtB.i5veytw0it
                    section.data(44).logicalSrcIdx = 43;
                    section.data(44).dtTransOffset = 91;

                    ;% rtB.cknjmk3cpx
                    section.data(45).logicalSrcIdx = 44;
                    section.data(45).dtTransOffset = 92;

                    ;% rtB.f3zsutyurm
                    section.data(46).logicalSrcIdx = 45;
                    section.data(46).dtTransOffset = 93;

                    ;% rtB.na5oozcplf
                    section.data(47).logicalSrcIdx = 46;
                    section.data(47).dtTransOffset = 94;

                    ;% rtB.di4k4gpnpg
                    section.data(48).logicalSrcIdx = 47;
                    section.data(48).dtTransOffset = 95;

                    ;% rtB.adqcxom1zj
                    section.data(49).logicalSrcIdx = 48;
                    section.data(49).dtTransOffset = 96;

                    ;% rtB.pjpeivyo3g
                    section.data(50).logicalSrcIdx = 49;
                    section.data(50).dtTransOffset = 97;

                    ;% rtB.n04ylnlalv
                    section.data(51).logicalSrcIdx = 50;
                    section.data(51).dtTransOffset = 98;

                    ;% rtB.d5kqvypg2w
                    section.data(52).logicalSrcIdx = 51;
                    section.data(52).dtTransOffset = 99;

                    ;% rtB.bloj5ia0hc
                    section.data(53).logicalSrcIdx = 52;
                    section.data(53).dtTransOffset = 100;

                    ;% rtB.bfipucehcp
                    section.data(54).logicalSrcIdx = 53;
                    section.data(54).dtTransOffset = 101;

                    ;% rtB.gwjoxh2ib2
                    section.data(55).logicalSrcIdx = 54;
                    section.data(55).dtTransOffset = 102;

                    ;% rtB.bxbd1x5tyq
                    section.data(56).logicalSrcIdx = 55;
                    section.data(56).dtTransOffset = 103;

                    ;% rtB.eja5pmcjxb
                    section.data(57).logicalSrcIdx = 56;
                    section.data(57).dtTransOffset = 104;

                    ;% rtB.dbc42phiio
                    section.data(58).logicalSrcIdx = 57;
                    section.data(58).dtTransOffset = 105;

                    ;% rtB.atxvtszajm
                    section.data(59).logicalSrcIdx = 58;
                    section.data(59).dtTransOffset = 106;

                    ;% rtB.gjrnlka541s
                    section.data(60).logicalSrcIdx = 59;
                    section.data(60).dtTransOffset = 107;

                    ;% rtB.p3zphlw3a4
                    section.data(61).logicalSrcIdx = 60;
                    section.data(61).dtTransOffset = 113;

                    ;% rtB.gsa0amnhjx
                    section.data(62).logicalSrcIdx = 61;
                    section.data(62).dtTransOffset = 114;

                    ;% rtB.efibxdq4w5
                    section.data(63).logicalSrcIdx = 62;
                    section.data(63).dtTransOffset = 115;

                    ;% rtB.eygtevry3e
                    section.data(64).logicalSrcIdx = 63;
                    section.data(64).dtTransOffset = 119;

                    ;% rtB.ahrul2vum4
                    section.data(65).logicalSrcIdx = 64;
                    section.data(65).dtTransOffset = 123;

                    ;% rtB.cyutqi4cbi
                    section.data(66).logicalSrcIdx = 65;
                    section.data(66).dtTransOffset = 124;

                    ;% rtB.mbb5ytttay
                    section.data(67).logicalSrcIdx = 66;
                    section.data(67).dtTransOffset = 125;

                    ;% rtB.okqktfzvqe
                    section.data(68).logicalSrcIdx = 67;
                    section.data(68).dtTransOffset = 126;

                    ;% rtB.jj1gqlcydh
                    section.data(69).logicalSrcIdx = 68;
                    section.data(69).dtTransOffset = 127;

                    ;% rtB.mx5uloayod
                    section.data(70).logicalSrcIdx = 69;
                    section.data(70).dtTransOffset = 128;

                    ;% rtB.f2h4mqjmzd
                    section.data(71).logicalSrcIdx = 70;
                    section.data(71).dtTransOffset = 129;

                    ;% rtB.me3cjnjddb
                    section.data(72).logicalSrcIdx = 71;
                    section.data(72).dtTransOffset = 130;

                    ;% rtB.f2dcjevblz
                    section.data(73).logicalSrcIdx = 72;
                    section.data(73).dtTransOffset = 131;

                    ;% rtB.ijeibqfwi2
                    section.data(74).logicalSrcIdx = 73;
                    section.data(74).dtTransOffset = 132;

                    ;% rtB.gnyjw4fjrn
                    section.data(75).logicalSrcIdx = 74;
                    section.data(75).dtTransOffset = 133;

                    ;% rtB.duvgcorr2j
                    section.data(76).logicalSrcIdx = 75;
                    section.data(76).dtTransOffset = 134;

                    ;% rtB.dehvyukoru
                    section.data(77).logicalSrcIdx = 76;
                    section.data(77).dtTransOffset = 135;

                    ;% rtB.nlt2yv0lae
                    section.data(78).logicalSrcIdx = 77;
                    section.data(78).dtTransOffset = 136;

                    ;% rtB.nyazjkyiaj
                    section.data(79).logicalSrcIdx = 78;
                    section.data(79).dtTransOffset = 137;

                    ;% rtB.fya02onx5d
                    section.data(80).logicalSrcIdx = 79;
                    section.data(80).dtTransOffset = 138;

                    ;% rtB.mxe1qfa2xh
                    section.data(81).logicalSrcIdx = 80;
                    section.data(81).dtTransOffset = 139;

                    ;% rtB.dakf2kojvk
                    section.data(82).logicalSrcIdx = 81;
                    section.data(82).dtTransOffset = 140;

                    ;% rtB.nwaddkibjk
                    section.data(83).logicalSrcIdx = 82;
                    section.data(83).dtTransOffset = 141;

                    ;% rtB.cwtgrzw1ry
                    section.data(84).logicalSrcIdx = 83;
                    section.data(84).dtTransOffset = 142;

                    ;% rtB.f3i3rihrbh
                    section.data(85).logicalSrcIdx = 84;
                    section.data(85).dtTransOffset = 143;

                    ;% rtB.pokwzsn2kb
                    section.data(86).logicalSrcIdx = 85;
                    section.data(86).dtTransOffset = 144;

                    ;% rtB.c1rvln4u5f
                    section.data(87).logicalSrcIdx = 86;
                    section.data(87).dtTransOffset = 145;

                    ;% rtB.ljt10a3zoi
                    section.data(88).logicalSrcIdx = 87;
                    section.data(88).dtTransOffset = 146;

                    ;% rtB.ilkdqu1ozp
                    section.data(89).logicalSrcIdx = 88;
                    section.data(89).dtTransOffset = 147;

                    ;% rtB.n2b4ipvr0w
                    section.data(90).logicalSrcIdx = 89;
                    section.data(90).dtTransOffset = 148;

                    ;% rtB.kgqe0jfjfj
                    section.data(91).logicalSrcIdx = 90;
                    section.data(91).dtTransOffset = 149;

                    ;% rtB.n4q1av5xhs
                    section.data(92).logicalSrcIdx = 91;
                    section.data(92).dtTransOffset = 150;

                    ;% rtB.ilba10ckbq
                    section.data(93).logicalSrcIdx = 92;
                    section.data(93).dtTransOffset = 151;

                    ;% rtB.mkf1dahl5f
                    section.data(94).logicalSrcIdx = 93;
                    section.data(94).dtTransOffset = 152;

                    ;% rtB.gjrnlka541s3
                    section.data(95).logicalSrcIdx = 94;
                    section.data(95).dtTransOffset = 153;

                    ;% rtB.litk0nniod
                    section.data(96).logicalSrcIdx = 95;
                    section.data(96).dtTransOffset = 159;

                    ;% rtB.iaet1a2os0
                    section.data(97).logicalSrcIdx = 96;
                    section.data(97).dtTransOffset = 160;

                    ;% rtB.frxyodnwd3
                    section.data(98).logicalSrcIdx = 97;
                    section.data(98).dtTransOffset = 161;

                    ;% rtB.ejtsgal4qz
                    section.data(99).logicalSrcIdx = 98;
                    section.data(99).dtTransOffset = 165;

                    ;% rtB.hi5qe0ka3d
                    section.data(100).logicalSrcIdx = 99;
                    section.data(100).dtTransOffset = 169;

                    ;% rtB.hyvmu5w5qb
                    section.data(101).logicalSrcIdx = 100;
                    section.data(101).dtTransOffset = 170;

                    ;% rtB.cavadxvvny
                    section.data(102).logicalSrcIdx = 101;
                    section.data(102).dtTransOffset = 171;

                    ;% rtB.egth2qatc5
                    section.data(103).logicalSrcIdx = 102;
                    section.data(103).dtTransOffset = 175;

                    ;% rtB.ddaduxsjip
                    section.data(104).logicalSrcIdx = 103;
                    section.data(104).dtTransOffset = 176;

                    ;% rtB.djaf51fz0l
                    section.data(105).logicalSrcIdx = 104;
                    section.data(105).dtTransOffset = 177;

                    ;% rtB.k4uzuipbr2
                    section.data(106).logicalSrcIdx = 105;
                    section.data(106).dtTransOffset = 181;

                    ;% rtB.j21fpwufnj
                    section.data(107).logicalSrcIdx = 106;
                    section.data(107).dtTransOffset = 182;

                    ;% rtB.jz52qx4ei2
                    section.data(108).logicalSrcIdx = 107;
                    section.data(108).dtTransOffset = 183;

                    ;% rtB.mgzn2mmezh
                    section.data(109).logicalSrcIdx = 108;
                    section.data(109).dtTransOffset = 187;

                    ;% rtB.ecorpi5wjq
                    section.data(110).logicalSrcIdx = 109;
                    section.data(110).dtTransOffset = 188;

                    ;% rtB.blkiqove1c
                    section.data(111).logicalSrcIdx = 110;
                    section.data(111).dtTransOffset = 189;

                    ;% rtB.nx0buyijoa
                    section.data(112).logicalSrcIdx = 111;
                    section.data(112).dtTransOffset = 193;

                    ;% rtB.pmxy05clio
                    section.data(113).logicalSrcIdx = 112;
                    section.data(113).dtTransOffset = 194;

                    ;% rtB.hlpz5l0wup
                    section.data(114).logicalSrcIdx = 113;
                    section.data(114).dtTransOffset = 195;

                    ;% rtB.kbnybitsah
                    section.data(115).logicalSrcIdx = 114;
                    section.data(115).dtTransOffset = 199;

                    ;% rtB.mdxtkuwd3k
                    section.data(116).logicalSrcIdx = 115;
                    section.data(116).dtTransOffset = 200;

                    ;% rtB.ptq3mxy4cj
                    section.data(117).logicalSrcIdx = 116;
                    section.data(117).dtTransOffset = 201;

                    ;% rtB.n3wok3pu5x
                    section.data(118).logicalSrcIdx = 117;
                    section.data(118).dtTransOffset = 205;

                    ;% rtB.lpc35ptemt
                    section.data(119).logicalSrcIdx = 118;
                    section.data(119).dtTransOffset = 206;

                    ;% rtB.gudlmqlw0h
                    section.data(120).logicalSrcIdx = 119;
                    section.data(120).dtTransOffset = 207;

                    ;% rtB.f52ytj1r2x
                    section.data(121).logicalSrcIdx = 120;
                    section.data(121).dtTransOffset = 208;

                    ;% rtB.k4eo1a4yc0
                    section.data(122).logicalSrcIdx = 121;
                    section.data(122).dtTransOffset = 209;

                    ;% rtB.iqscllxozg
                    section.data(123).logicalSrcIdx = 122;
                    section.data(123).dtTransOffset = 210;

                    ;% rtB.l3xcojklhh
                    section.data(124).logicalSrcIdx = 123;
                    section.data(124).dtTransOffset = 211;

                    ;% rtB.khf5jjmmkb
                    section.data(125).logicalSrcIdx = 124;
                    section.data(125).dtTransOffset = 212;

                    ;% rtB.jdflls1gvg
                    section.data(126).logicalSrcIdx = 125;
                    section.data(126).dtTransOffset = 213;

                    ;% rtB.l3hurqgjch
                    section.data(127).logicalSrcIdx = 126;
                    section.data(127).dtTransOffset = 214;

                    ;% rtB.k4ljisddyd
                    section.data(128).logicalSrcIdx = 127;
                    section.data(128).dtTransOffset = 215;

                    ;% rtB.fwifgdpzst
                    section.data(129).logicalSrcIdx = 128;
                    section.data(129).dtTransOffset = 216;

                    ;% rtB.gvsz3pqr0e
                    section.data(130).logicalSrcIdx = 129;
                    section.data(130).dtTransOffset = 217;

                    ;% rtB.n03l0gqhcf
                    section.data(131).logicalSrcIdx = 130;
                    section.data(131).dtTransOffset = 218;

                    ;% rtB.ndj5qjizqh
                    section.data(132).logicalSrcIdx = 131;
                    section.data(132).dtTransOffset = 219;

                    ;% rtB.diqpz0qtnl
                    section.data(133).logicalSrcIdx = 132;
                    section.data(133).dtTransOffset = 220;

                    ;% rtB.bsijyynivz
                    section.data(134).logicalSrcIdx = 133;
                    section.data(134).dtTransOffset = 221;

                    ;% rtB.j5e0exztzq
                    section.data(135).logicalSrcIdx = 134;
                    section.data(135).dtTransOffset = 222;

                    ;% rtB.nx0gunugbm
                    section.data(136).logicalSrcIdx = 135;
                    section.data(136).dtTransOffset = 223;

                    ;% rtB.et3zlrnjsu
                    section.data(137).logicalSrcIdx = 136;
                    section.data(137).dtTransOffset = 224;

                    ;% rtB.fmlsk53kno
                    section.data(138).logicalSrcIdx = 137;
                    section.data(138).dtTransOffset = 225;

                    ;% rtB.lhdkvrzz1w
                    section.data(139).logicalSrcIdx = 138;
                    section.data(139).dtTransOffset = 226;

                    ;% rtB.gfzzxf5n5f
                    section.data(140).logicalSrcIdx = 139;
                    section.data(140).dtTransOffset = 227;

                    ;% rtB.pnldhlxgao
                    section.data(141).logicalSrcIdx = 140;
                    section.data(141).dtTransOffset = 228;

                    ;% rtB.iq15bnruki
                    section.data(142).logicalSrcIdx = 141;
                    section.data(142).dtTransOffset = 229;

                    ;% rtB.phusiskry1
                    section.data(143).logicalSrcIdx = 142;
                    section.data(143).dtTransOffset = 230;

                    ;% rtB.owmyc3qgto
                    section.data(144).logicalSrcIdx = 143;
                    section.data(144).dtTransOffset = 231;

                    ;% rtB.ofwz2ok4gy
                    section.data(145).logicalSrcIdx = 147;
                    section.data(145).dtTransOffset = 232;

                    ;% rtB.ombkwkyzeo
                    section.data(146).logicalSrcIdx = 148;
                    section.data(146).dtTransOffset = 233;

                    ;% rtB.iwjptbvg4i
                    section.data(147).logicalSrcIdx = 149;
                    section.data(147).dtTransOffset = 234;

                    ;% rtB.bgpa2imiof
                    section.data(148).logicalSrcIdx = 150;
                    section.data(148).dtTransOffset = 235;

            nTotData = nTotData + section.nData;
            sigMap.sections(1) = section;
            clear section

            section.nData     = 1;
            section.data(1)  = dumData; %prealloc

                    ;% rtB.ifvgomcicc.id5d5s15vw
                    section.data(1).logicalSrcIdx = 151;
                    section.data(1).dtTransOffset = 0;

            nTotData = nTotData + section.nData;
            sigMap.sections(2) = section;
            clear section

            section.nData     = 1;
            section.data(1)  = dumData; %prealloc

                    ;% rtB.lzqixw2kge.id5d5s15vw
                    section.data(1).logicalSrcIdx = 152;
                    section.data(1).dtTransOffset = 0;

            nTotData = nTotData + section.nData;
            sigMap.sections(3) = section;
            clear section

            section.nData     = 2;
            section.data(2)  = dumData; %prealloc

                    ;% rtB.df1yrbjntl.ic0f33ncsd
                    section.data(1).logicalSrcIdx = 153;
                    section.data(1).dtTransOffset = 0;

                    ;% rtB.df1yrbjntl.farnlrfhbe
                    section.data(2).logicalSrcIdx = 154;
                    section.data(2).dtTransOffset = 1;

            nTotData = nTotData + section.nData;
            sigMap.sections(4) = section;
            clear section

            section.nData     = 2;
            section.data(2)  = dumData; %prealloc

                    ;% rtB.jhibgs5qcb.cevktrflbu
                    section.data(1).logicalSrcIdx = 155;
                    section.data(1).dtTransOffset = 0;

                    ;% rtB.jhibgs5qcb.lhn211phg3
                    section.data(2).logicalSrcIdx = 156;
                    section.data(2).dtTransOffset = 1;

            nTotData = nTotData + section.nData;
            sigMap.sections(5) = section;
            clear section

            section.nData     = 2;
            section.data(2)  = dumData; %prealloc

                    ;% rtB.imy45ej31r.l30smz5kkg
                    section.data(1).logicalSrcIdx = 157;
                    section.data(1).dtTransOffset = 0;

                    ;% rtB.imy45ej31r.fo4dh3vw3t
                    section.data(2).logicalSrcIdx = 158;
                    section.data(2).dtTransOffset = 1;

            nTotData = nTotData + section.nData;
            sigMap.sections(6) = section;
            clear section

            section.nData     = 2;
            section.data(2)  = dumData; %prealloc

                    ;% rtB.l1l23kewxo.iitgjrv0x1
                    section.data(1).logicalSrcIdx = 159;
                    section.data(1).dtTransOffset = 0;

                    ;% rtB.l1l23kewxo.i253vzrfgd
                    section.data(2).logicalSrcIdx = 160;
                    section.data(2).dtTransOffset = 6;

            nTotData = nTotData + section.nData;
            sigMap.sections(7) = section;
            clear section

            section.nData     = 2;
            section.data(2)  = dumData; %prealloc

                    ;% rtB.anrupgt20b.ic0f33ncsd
                    section.data(1).logicalSrcIdx = 161;
                    section.data(1).dtTransOffset = 0;

                    ;% rtB.anrupgt20b.farnlrfhbe
                    section.data(2).logicalSrcIdx = 162;
                    section.data(2).dtTransOffset = 1;

            nTotData = nTotData + section.nData;
            sigMap.sections(8) = section;
            clear section

            section.nData     = 2;
            section.data(2)  = dumData; %prealloc

                    ;% rtB.jr1togzye0.cevktrflbu
                    section.data(1).logicalSrcIdx = 163;
                    section.data(1).dtTransOffset = 0;

                    ;% rtB.jr1togzye0.lhn211phg3
                    section.data(2).logicalSrcIdx = 164;
                    section.data(2).dtTransOffset = 1;

            nTotData = nTotData + section.nData;
            sigMap.sections(9) = section;
            clear section

            section.nData     = 2;
            section.data(2)  = dumData; %prealloc

                    ;% rtB.agd2ftcwxy.l30smz5kkg
                    section.data(1).logicalSrcIdx = 165;
                    section.data(1).dtTransOffset = 0;

                    ;% rtB.agd2ftcwxy.fo4dh3vw3t
                    section.data(2).logicalSrcIdx = 166;
                    section.data(2).dtTransOffset = 1;

            nTotData = nTotData + section.nData;
            sigMap.sections(10) = section;
            clear section

            section.nData     = 2;
            section.data(2)  = dumData; %prealloc

                    ;% rtB.if2ddiqxpt.iitgjrv0x1
                    section.data(1).logicalSrcIdx = 167;
                    section.data(1).dtTransOffset = 0;

                    ;% rtB.if2ddiqxpt.i253vzrfgd
                    section.data(2).logicalSrcIdx = 168;
                    section.data(2).dtTransOffset = 6;

            nTotData = nTotData + section.nData;
            sigMap.sections(11) = section;
            clear section


            ;%
            ;% Non-auto Data (signal)
            ;%


        ;%
        ;% Add final counts to struct.
        ;%
        sigMap.nTotData = nTotData;



    ;%*******************
    ;% Create DWork Map *
    ;%*******************
    
        nTotData      = 0; %add to this count as we go
        nTotSects     = 27;
        sectIdxOffset = 11;

        ;%
        ;% Define dummy sections & preallocate arrays
        ;%
        dumSection.nData = -1;
        dumSection.data  = [];

        dumData.logicalSrcIdx = -1;
        dumData.dtTransOffset = -1;

        ;%
        ;% Init/prealloc dworkMap
        ;%
        dworkMap.nSections           = nTotSects;
        dworkMap.sectIdxOffset       = sectIdxOffset;
            dworkMap.sections(nTotSects) = dumSection; %prealloc
        dworkMap.nTotData            = -1;

        ;%
        ;% Auto data (rtDW)
        ;%
            section.nData     = 34;
            section.data(34)  = dumData; %prealloc

                    ;% rtDW.a4hyusxvyp
                    section.data(1).logicalSrcIdx = 0;
                    section.data(1).dtTransOffset = 0;

                    ;% rtDW.f4c4k5la5n
                    section.data(2).logicalSrcIdx = 1;
                    section.data(2).dtTransOffset = 1;

                    ;% rtDW.kozrjdfxlb
                    section.data(3).logicalSrcIdx = 2;
                    section.data(3).dtTransOffset = 2;

                    ;% rtDW.hkqzjamrrs
                    section.data(4).logicalSrcIdx = 3;
                    section.data(4).dtTransOffset = 4;

                    ;% rtDW.kkujleg2bc
                    section.data(5).logicalSrcIdx = 4;
                    section.data(5).dtTransOffset = 6;

                    ;% rtDW.bx5cv2m03x
                    section.data(6).logicalSrcIdx = 5;
                    section.data(6).dtTransOffset = 8;

                    ;% rtDW.kdcgpzj5d4
                    section.data(7).logicalSrcIdx = 6;
                    section.data(7).dtTransOffset = 10;

                    ;% rtDW.kxj1pettnq
                    section.data(8).logicalSrcIdx = 7;
                    section.data(8).dtTransOffset = 12;

                    ;% rtDW.k00x30a4t1
                    section.data(9).logicalSrcIdx = 8;
                    section.data(9).dtTransOffset = 14;

                    ;% rtDW.ifff02u01w
                    section.data(10).logicalSrcIdx = 9;
                    section.data(10).dtTransOffset = 16;

                    ;% rtDW.m4zpim3brs
                    section.data(11).logicalSrcIdx = 10;
                    section.data(11).dtTransOffset = 18;

                    ;% rtDW.jtzfgaq0j2
                    section.data(12).logicalSrcIdx = 11;
                    section.data(12).dtTransOffset = 20;

                    ;% rtDW.khksxbdjzk
                    section.data(13).logicalSrcIdx = 12;
                    section.data(13).dtTransOffset = 22;

                    ;% rtDW.ihv15k0sgf
                    section.data(14).logicalSrcIdx = 13;
                    section.data(14).dtTransOffset = 23;

                    ;% rtDW.lewnkhk0wu
                    section.data(15).logicalSrcIdx = 14;
                    section.data(15).dtTransOffset = 24;

                    ;% rtDW.m0gm3vgw0s
                    section.data(16).logicalSrcIdx = 15;
                    section.data(16).dtTransOffset = 25;

                    ;% rtDW.onkhbirrin
                    section.data(17).logicalSrcIdx = 16;
                    section.data(17).dtTransOffset = 26;

                    ;% rtDW.mkievtt4tp
                    section.data(18).logicalSrcIdx = 17;
                    section.data(18).dtTransOffset = 27;

                    ;% rtDW.caj3kdsebs
                    section.data(19).logicalSrcIdx = 18;
                    section.data(19).dtTransOffset = 28;

                    ;% rtDW.mayfpdlwhy
                    section.data(20).logicalSrcIdx = 19;
                    section.data(20).dtTransOffset = 29;

                    ;% rtDW.d0kbvkrxnl
                    section.data(21).logicalSrcIdx = 20;
                    section.data(21).dtTransOffset = 30;

                    ;% rtDW.pycmsy4lmu
                    section.data(22).logicalSrcIdx = 21;
                    section.data(22).dtTransOffset = 31;

                    ;% rtDW.oumocflwba
                    section.data(23).logicalSrcIdx = 22;
                    section.data(23).dtTransOffset = 32;

                    ;% rtDW.hwuldakha3
                    section.data(24).logicalSrcIdx = 23;
                    section.data(24).dtTransOffset = 33;

                    ;% rtDW.b2a44gyanw
                    section.data(25).logicalSrcIdx = 24;
                    section.data(25).dtTransOffset = 34;

                    ;% rtDW.lrbo5mn1qy
                    section.data(26).logicalSrcIdx = 25;
                    section.data(26).dtTransOffset = 35;

                    ;% rtDW.iu21lz5ma2
                    section.data(27).logicalSrcIdx = 26;
                    section.data(27).dtTransOffset = 36;

                    ;% rtDW.jxlh5hezss
                    section.data(28).logicalSrcIdx = 27;
                    section.data(28).dtTransOffset = 37;

                    ;% rtDW.l1k2tkw0hy
                    section.data(29).logicalSrcIdx = 28;
                    section.data(29).dtTransOffset = 38;

                    ;% rtDW.k0rd0wblgt
                    section.data(30).logicalSrcIdx = 29;
                    section.data(30).dtTransOffset = 39;

                    ;% rtDW.dwyjepe1v4
                    section.data(31).logicalSrcIdx = 30;
                    section.data(31).dtTransOffset = 40;

                    ;% rtDW.ideifgtc2i
                    section.data(32).logicalSrcIdx = 31;
                    section.data(32).dtTransOffset = 41;

                    ;% rtDW.i5txxlxmgz
                    section.data(33).logicalSrcIdx = 32;
                    section.data(33).dtTransOffset = 42;

                    ;% rtDW.ntc5eg22xd
                    section.data(34).logicalSrcIdx = 33;
                    section.data(34).dtTransOffset = 43;

            nTotData = nTotData + section.nData;
            dworkMap.sections(1) = section;
            clear section

            section.nData     = 6;
            section.data(6)  = dumData; %prealloc

                    ;% rtDW.eocmbzs3j0
                    section.data(1).logicalSrcIdx = 34;
                    section.data(1).dtTransOffset = 0;

                    ;% rtDW.mgtijgwmco
                    section.data(2).logicalSrcIdx = 35;
                    section.data(2).dtTransOffset = 1;

                    ;% rtDW.cvhuifrsg4
                    section.data(3).logicalSrcIdx = 36;
                    section.data(3).dtTransOffset = 2;

                    ;% rtDW.fmobmqhuqe
                    section.data(4).logicalSrcIdx = 37;
                    section.data(4).dtTransOffset = 3;

                    ;% rtDW.dm3332b0k5
                    section.data(5).logicalSrcIdx = 38;
                    section.data(5).dtTransOffset = 4;

                    ;% rtDW.ak4m4twjtl
                    section.data(6).logicalSrcIdx = 39;
                    section.data(6).dtTransOffset = 5;

            nTotData = nTotData + section.nData;
            dworkMap.sections(2) = section;
            clear section

            section.nData     = 87;
            section.data(87)  = dumData; %prealloc

                    ;% rtDW.iicj1k2dhf.TimePtr
                    section.data(1).logicalSrcIdx = 40;
                    section.data(1).dtTransOffset = 0;

                    ;% rtDW.mhtswwddqw
                    section.data(2).logicalSrcIdx = 41;
                    section.data(2).dtTransOffset = 1;

                    ;% rtDW.augg2s11au
                    section.data(3).logicalSrcIdx = 42;
                    section.data(3).dtTransOffset = 2;

                    ;% rtDW.k0td2qagrg
                    section.data(4).logicalSrcIdx = 43;
                    section.data(4).dtTransOffset = 3;

                    ;% rtDW.kn5tynddo4
                    section.data(5).logicalSrcIdx = 44;
                    section.data(5).dtTransOffset = 4;

                    ;% rtDW.exn1pmq0vp
                    section.data(6).logicalSrcIdx = 45;
                    section.data(6).dtTransOffset = 5;

                    ;% rtDW.fu41xvagtb
                    section.data(7).logicalSrcIdx = 46;
                    section.data(7).dtTransOffset = 6;

                    ;% rtDW.pwl3cfmsqp
                    section.data(8).logicalSrcIdx = 47;
                    section.data(8).dtTransOffset = 7;

                    ;% rtDW.k5knzoqixx
                    section.data(9).logicalSrcIdx = 48;
                    section.data(9).dtTransOffset = 8;

                    ;% rtDW.jqsk5dderw
                    section.data(10).logicalSrcIdx = 49;
                    section.data(10).dtTransOffset = 9;

                    ;% rtDW.gmjwp3jjjc
                    section.data(11).logicalSrcIdx = 50;
                    section.data(11).dtTransOffset = 10;

                    ;% rtDW.cmofytxb54.TimePtr
                    section.data(12).logicalSrcIdx = 51;
                    section.data(12).dtTransOffset = 11;

                    ;% rtDW.gfnt13gigw.TimePtr
                    section.data(13).logicalSrcIdx = 52;
                    section.data(13).dtTransOffset = 12;

                    ;% rtDW.mmcrsrrfnp
                    section.data(14).logicalSrcIdx = 53;
                    section.data(14).dtTransOffset = 13;

                    ;% rtDW.h13dk0h332
                    section.data(15).logicalSrcIdx = 54;
                    section.data(15).dtTransOffset = 14;

                    ;% rtDW.gngx01hb0v
                    section.data(16).logicalSrcIdx = 55;
                    section.data(16).dtTransOffset = 15;

                    ;% rtDW.hyneuriicb
                    section.data(17).logicalSrcIdx = 56;
                    section.data(17).dtTransOffset = 16;

                    ;% rtDW.fnvoh4o5dx
                    section.data(18).logicalSrcIdx = 57;
                    section.data(18).dtTransOffset = 17;

                    ;% rtDW.c0kmk1zt4f.LoggedData
                    section.data(19).logicalSrcIdx = 58;
                    section.data(19).dtTransOffset = 18;

                    ;% rtDW.gkpz21g0hz.LoggedData
                    section.data(20).logicalSrcIdx = 59;
                    section.data(20).dtTransOffset = 19;

                    ;% rtDW.len5yelyun.LoggedData
                    section.data(21).logicalSrcIdx = 60;
                    section.data(21).dtTransOffset = 20;

                    ;% rtDW.okj05hh1jh.LoggedData
                    section.data(22).logicalSrcIdx = 61;
                    section.data(22).dtTransOffset = 21;

                    ;% rtDW.akmwzhfmyq.LoggedData
                    section.data(23).logicalSrcIdx = 62;
                    section.data(23).dtTransOffset = 22;

                    ;% rtDW.gxpd4h4mcw.LoggedData
                    section.data(24).logicalSrcIdx = 63;
                    section.data(24).dtTransOffset = 23;

                    ;% rtDW.cs4vwnqwus.LoggedData
                    section.data(25).logicalSrcIdx = 64;
                    section.data(25).dtTransOffset = 24;

                    ;% rtDW.isaodbppud.LoggedData
                    section.data(26).logicalSrcIdx = 65;
                    section.data(26).dtTransOffset = 25;

                    ;% rtDW.hswbhjv2fv.LoggedData
                    section.data(27).logicalSrcIdx = 66;
                    section.data(27).dtTransOffset = 26;

                    ;% rtDW.mwyrcg2ypk.LoggedData
                    section.data(28).logicalSrcIdx = 67;
                    section.data(28).dtTransOffset = 27;

                    ;% rtDW.dty4pnp2q5.LoggedData
                    section.data(29).logicalSrcIdx = 68;
                    section.data(29).dtTransOffset = 28;

                    ;% rtDW.e2znfhbmut.LoggedData
                    section.data(30).logicalSrcIdx = 69;
                    section.data(30).dtTransOffset = 29;

                    ;% rtDW.hc1czi1x2o.LoggedData
                    section.data(31).logicalSrcIdx = 70;
                    section.data(31).dtTransOffset = 30;

                    ;% rtDW.pvy53vxrel.LoggedData
                    section.data(32).logicalSrcIdx = 71;
                    section.data(32).dtTransOffset = 31;

                    ;% rtDW.igvt0e0dbr.LoggedData
                    section.data(33).logicalSrcIdx = 72;
                    section.data(33).dtTransOffset = 32;

                    ;% rtDW.kcg3f2qzga.LoggedData
                    section.data(34).logicalSrcIdx = 73;
                    section.data(34).dtTransOffset = 33;

                    ;% rtDW.gh3irg023e.LoggedData
                    section.data(35).logicalSrcIdx = 74;
                    section.data(35).dtTransOffset = 34;

                    ;% rtDW.hd5geffpk5.LoggedData
                    section.data(36).logicalSrcIdx = 75;
                    section.data(36).dtTransOffset = 36;

                    ;% rtDW.d5apncgxsx.LoggedData
                    section.data(37).logicalSrcIdx = 76;
                    section.data(37).dtTransOffset = 38;

                    ;% rtDW.pvpg25qrlx.LoggedData
                    section.data(38).logicalSrcIdx = 77;
                    section.data(38).dtTransOffset = 39;

                    ;% rtDW.e4dozvrcof.LoggedData
                    section.data(39).logicalSrcIdx = 78;
                    section.data(39).dtTransOffset = 40;

                    ;% rtDW.mk5yfg0bou.LoggedData
                    section.data(40).logicalSrcIdx = 79;
                    section.data(40).dtTransOffset = 41;

                    ;% rtDW.mmypoujgg1.LoggedData
                    section.data(41).logicalSrcIdx = 80;
                    section.data(41).dtTransOffset = 42;

                    ;% rtDW.pwifd10k3d.LoggedData
                    section.data(42).logicalSrcIdx = 81;
                    section.data(42).dtTransOffset = 43;

                    ;% rtDW.h3in3m34ui.LoggedData
                    section.data(43).logicalSrcIdx = 82;
                    section.data(43).dtTransOffset = 44;

                    ;% rtDW.ihbu3jtehs.LoggedData
                    section.data(44).logicalSrcIdx = 83;
                    section.data(44).dtTransOffset = 45;

                    ;% rtDW.odczu0mgmv.LoggedData
                    section.data(45).logicalSrcIdx = 84;
                    section.data(45).dtTransOffset = 46;

                    ;% rtDW.dfjzyslf4x.LoggedData
                    section.data(46).logicalSrcIdx = 85;
                    section.data(46).dtTransOffset = 47;

                    ;% rtDW.eaebkg3isc.LoggedData
                    section.data(47).logicalSrcIdx = 86;
                    section.data(47).dtTransOffset = 48;

                    ;% rtDW.k4pnvwllsw.LoggedData
                    section.data(48).logicalSrcIdx = 87;
                    section.data(48).dtTransOffset = 49;

                    ;% rtDW.abax3ssta2.LoggedData
                    section.data(49).logicalSrcIdx = 88;
                    section.data(49).dtTransOffset = 51;

                    ;% rtDW.ipjjg2vifj.LoggedData
                    section.data(50).logicalSrcIdx = 89;
                    section.data(50).dtTransOffset = 53;

                    ;% rtDW.htuda05eea.LoggedData
                    section.data(51).logicalSrcIdx = 90;
                    section.data(51).dtTransOffset = 54;

                    ;% rtDW.k5exx1vfcr.LoggedData
                    section.data(52).logicalSrcIdx = 91;
                    section.data(52).dtTransOffset = 55;

                    ;% rtDW.gbf2ec43ga.LoggedData
                    section.data(53).logicalSrcIdx = 92;
                    section.data(53).dtTransOffset = 56;

                    ;% rtDW.cc3ntfbbfn.LoggedData
                    section.data(54).logicalSrcIdx = 93;
                    section.data(54).dtTransOffset = 57;

                    ;% rtDW.ac3zh0bf3c.LoggedData
                    section.data(55).logicalSrcIdx = 94;
                    section.data(55).dtTransOffset = 59;

                    ;% rtDW.bg4jf0nkww.LoggedData
                    section.data(56).logicalSrcIdx = 95;
                    section.data(56).dtTransOffset = 61;

                    ;% rtDW.lcat4rbtlp.LoggedData
                    section.data(57).logicalSrcIdx = 96;
                    section.data(57).dtTransOffset = 62;

                    ;% rtDW.brbdzako5e.LoggedData
                    section.data(58).logicalSrcIdx = 97;
                    section.data(58).dtTransOffset = 63;

                    ;% rtDW.idqy5xmrvk.LoggedData
                    section.data(59).logicalSrcIdx = 98;
                    section.data(59).dtTransOffset = 64;

                    ;% rtDW.hrsxnnfs20.LoggedData
                    section.data(60).logicalSrcIdx = 99;
                    section.data(60).dtTransOffset = 65;

                    ;% rtDW.iip0nj4zvl.LoggedData
                    section.data(61).logicalSrcIdx = 100;
                    section.data(61).dtTransOffset = 66;

                    ;% rtDW.byn0o4k5ev.LoggedData
                    section.data(62).logicalSrcIdx = 101;
                    section.data(62).dtTransOffset = 68;

                    ;% rtDW.hzziz3q14i.LoggedData
                    section.data(63).logicalSrcIdx = 102;
                    section.data(63).dtTransOffset = 69;

                    ;% rtDW.hkmdqiubqj.LoggedData
                    section.data(64).logicalSrcIdx = 103;
                    section.data(64).dtTransOffset = 70;

                    ;% rtDW.by32qw3thy.LoggedData
                    section.data(65).logicalSrcIdx = 104;
                    section.data(65).dtTransOffset = 72;

                    ;% rtDW.otcg4pevdh.LoggedData
                    section.data(66).logicalSrcIdx = 105;
                    section.data(66).dtTransOffset = 74;

                    ;% rtDW.op0rgt2wjn.LoggedData
                    section.data(67).logicalSrcIdx = 106;
                    section.data(67).dtTransOffset = 75;

                    ;% rtDW.iluhcrq13q.LoggedData
                    section.data(68).logicalSrcIdx = 107;
                    section.data(68).dtTransOffset = 77;

                    ;% rtDW.ouykpsiddt.LoggedData
                    section.data(69).logicalSrcIdx = 108;
                    section.data(69).dtTransOffset = 79;

                    ;% rtDW.g1yve0zuqk.LoggedData
                    section.data(70).logicalSrcIdx = 109;
                    section.data(70).dtTransOffset = 80;

                    ;% rtDW.nahjdgs5sd.LoggedData
                    section.data(71).logicalSrcIdx = 110;
                    section.data(71).dtTransOffset = 81;

                    ;% rtDW.ips12uxbcp
                    section.data(72).logicalSrcIdx = 111;
                    section.data(72).dtTransOffset = 82;

                    ;% rtDW.l2elcb4jyg
                    section.data(73).logicalSrcIdx = 112;
                    section.data(73).dtTransOffset = 83;

                    ;% rtDW.jefenuwfw2
                    section.data(74).logicalSrcIdx = 113;
                    section.data(74).dtTransOffset = 84;

                    ;% rtDW.dbxzun3gst
                    section.data(75).logicalSrcIdx = 114;
                    section.data(75).dtTransOffset = 85;

                    ;% rtDW.iayr3s1bei
                    section.data(76).logicalSrcIdx = 115;
                    section.data(76).dtTransOffset = 86;

                    ;% rtDW.oi30jvjft1.LoggedData
                    section.data(77).logicalSrcIdx = 116;
                    section.data(77).dtTransOffset = 87;

                    ;% rtDW.febrrso1uh.LoggedData
                    section.data(78).logicalSrcIdx = 117;
                    section.data(78).dtTransOffset = 88;

                    ;% rtDW.p004b5sa2v.LoggedData
                    section.data(79).logicalSrcIdx = 118;
                    section.data(79).dtTransOffset = 89;

                    ;% rtDW.ggthzo15xs.LoggedData
                    section.data(80).logicalSrcIdx = 119;
                    section.data(80).dtTransOffset = 90;

                    ;% rtDW.nmzfb0upcu.LoggedData
                    section.data(81).logicalSrcIdx = 120;
                    section.data(81).dtTransOffset = 91;

                    ;% rtDW.hxzudfoub3.LoggedData
                    section.data(82).logicalSrcIdx = 121;
                    section.data(82).dtTransOffset = 92;

                    ;% rtDW.d3u1p4eqc0.LoggedData
                    section.data(83).logicalSrcIdx = 122;
                    section.data(83).dtTransOffset = 93;

                    ;% rtDW.iktkjwd1md.LoggedData
                    section.data(84).logicalSrcIdx = 123;
                    section.data(84).dtTransOffset = 94;

                    ;% rtDW.mjnuox3yls.LoggedData
                    section.data(85).logicalSrcIdx = 124;
                    section.data(85).dtTransOffset = 95;

                    ;% rtDW.ciwtohwb2w.LoggedData
                    section.data(86).logicalSrcIdx = 125;
                    section.data(86).dtTransOffset = 96;

                    ;% rtDW.gcuqdcv1sy.LoggedData
                    section.data(87).logicalSrcIdx = 126;
                    section.data(87).dtTransOffset = 97;

            nTotData = nTotData + section.nData;
            dworkMap.sections(3) = section;
            clear section

            section.nData     = 17;
            section.data(17)  = dumData; %prealloc

                    ;% rtDW.cmzk4xagux
                    section.data(1).logicalSrcIdx = 127;
                    section.data(1).dtTransOffset = 0;

                    ;% rtDW.jmz1cn5pp3
                    section.data(2).logicalSrcIdx = 128;
                    section.data(2).dtTransOffset = 1;

                    ;% rtDW.efq51sqqdy
                    section.data(3).logicalSrcIdx = 129;
                    section.data(3).dtTransOffset = 2;

                    ;% rtDW.htpxsnti3h
                    section.data(4).logicalSrcIdx = 130;
                    section.data(4).dtTransOffset = 3;

                    ;% rtDW.ndpd1d4p1l
                    section.data(5).logicalSrcIdx = 131;
                    section.data(5).dtTransOffset = 4;

                    ;% rtDW.nprzg2vsox
                    section.data(6).logicalSrcIdx = 132;
                    section.data(6).dtTransOffset = 5;

                    ;% rtDW.bysia5thfa
                    section.data(7).logicalSrcIdx = 133;
                    section.data(7).dtTransOffset = 6;

                    ;% rtDW.k5sgz1twfh
                    section.data(8).logicalSrcIdx = 134;
                    section.data(8).dtTransOffset = 7;

                    ;% rtDW.m4yvyyoozw
                    section.data(9).logicalSrcIdx = 135;
                    section.data(9).dtTransOffset = 8;

                    ;% rtDW.cg5pe3h5el
                    section.data(10).logicalSrcIdx = 136;
                    section.data(10).dtTransOffset = 9;

                    ;% rtDW.b5wuqiqs13
                    section.data(11).logicalSrcIdx = 137;
                    section.data(11).dtTransOffset = 10;

                    ;% rtDW.lzjzlikfqk
                    section.data(12).logicalSrcIdx = 138;
                    section.data(12).dtTransOffset = 11;

                    ;% rtDW.j5iwdufz13
                    section.data(13).logicalSrcIdx = 139;
                    section.data(13).dtTransOffset = 12;

                    ;% rtDW.beg4s1n1fa
                    section.data(14).logicalSrcIdx = 140;
                    section.data(14).dtTransOffset = 13;

                    ;% rtDW.o35nxg4bx2
                    section.data(15).logicalSrcIdx = 141;
                    section.data(15).dtTransOffset = 14;

                    ;% rtDW.gqg1dl04wn
                    section.data(16).logicalSrcIdx = 142;
                    section.data(16).dtTransOffset = 15;

                    ;% rtDW.cztv4101yc
                    section.data(17).logicalSrcIdx = 143;
                    section.data(17).dtTransOffset = 16;

            nTotData = nTotData + section.nData;
            dworkMap.sections(4) = section;
            clear section

            section.nData     = 6;
            section.data(6)  = dumData; %prealloc

                    ;% rtDW.dgacoe12bi.PrevIndex
                    section.data(1).logicalSrcIdx = 144;
                    section.data(1).dtTransOffset = 0;

                    ;% rtDW.b5jizlvw2l
                    section.data(2).logicalSrcIdx = 145;
                    section.data(2).dtTransOffset = 1;

                    ;% rtDW.kkwoes1wzs
                    section.data(3).logicalSrcIdx = 146;
                    section.data(3).dtTransOffset = 2;

                    ;% rtDW.b205wsvmjl.PrevIndex
                    section.data(4).logicalSrcIdx = 147;
                    section.data(4).dtTransOffset = 3;

                    ;% rtDW.mw0kohli5f.PrevIndex
                    section.data(5).logicalSrcIdx = 148;
                    section.data(5).dtTransOffset = 4;

                    ;% rtDW.aajbjsrqgo
                    section.data(6).logicalSrcIdx = 149;
                    section.data(6).dtTransOffset = 5;

            nTotData = nTotData + section.nData;
            dworkMap.sections(5) = section;
            clear section

            section.nData     = 6;
            section.data(6)  = dumData; %prealloc

                    ;% rtDW.nqe3squbva
                    section.data(1).logicalSrcIdx = 150;
                    section.data(1).dtTransOffset = 0;

                    ;% rtDW.db43fzkb4i
                    section.data(2).logicalSrcIdx = 151;
                    section.data(2).dtTransOffset = 1;

                    ;% rtDW.awm3im35dv
                    section.data(3).logicalSrcIdx = 152;
                    section.data(3).dtTransOffset = 2;

                    ;% rtDW.aidfnkuk1a
                    section.data(4).logicalSrcIdx = 153;
                    section.data(4).dtTransOffset = 3;

                    ;% rtDW.gzyfprsbbb
                    section.data(5).logicalSrcIdx = 154;
                    section.data(5).dtTransOffset = 4;

                    ;% rtDW.jabrvg5rwl
                    section.data(6).logicalSrcIdx = 155;
                    section.data(6).dtTransOffset = 5;

            nTotData = nTotData + section.nData;
            dworkMap.sections(6) = section;
            clear section

            section.nData     = 9;
            section.data(9)  = dumData; %prealloc

                    ;% rtDW.dzsyijbem1
                    section.data(1).logicalSrcIdx = 156;
                    section.data(1).dtTransOffset = 0;

                    ;% rtDW.nvq5g0zkga
                    section.data(2).logicalSrcIdx = 157;
                    section.data(2).dtTransOffset = 1;

                    ;% rtDW.ecgngiqnwm
                    section.data(3).logicalSrcIdx = 158;
                    section.data(3).dtTransOffset = 2;

                    ;% rtDW.g4rm5m3wt3
                    section.data(4).logicalSrcIdx = 159;
                    section.data(4).dtTransOffset = 3;

                    ;% rtDW.glibbwxa10
                    section.data(5).logicalSrcIdx = 160;
                    section.data(5).dtTransOffset = 4;

                    ;% rtDW.brbsvtkiom
                    section.data(6).logicalSrcIdx = 161;
                    section.data(6).dtTransOffset = 5;

                    ;% rtDW.egwsrym5vq
                    section.data(7).logicalSrcIdx = 162;
                    section.data(7).dtTransOffset = 6;

                    ;% rtDW.mnxnmwagqt
                    section.data(8).logicalSrcIdx = 163;
                    section.data(8).dtTransOffset = 7;

                    ;% rtDW.dxchlehejl
                    section.data(9).logicalSrcIdx = 164;
                    section.data(9).dtTransOffset = 8;

            nTotData = nTotData + section.nData;
            dworkMap.sections(7) = section;
            clear section

            section.nData     = 1;
            section.data(1)  = dumData; %prealloc

                    ;% rtDW.ifvgomcicc.biizckij1m
                    section.data(1).logicalSrcIdx = 165;
                    section.data(1).dtTransOffset = 0;

            nTotData = nTotData + section.nData;
            dworkMap.sections(8) = section;
            clear section

            section.nData     = 1;
            section.data(1)  = dumData; %prealloc

                    ;% rtDW.ifvgomcicc.mur1fkdngb
                    section.data(1).logicalSrcIdx = 166;
                    section.data(1).dtTransOffset = 0;

            nTotData = nTotData + section.nData;
            dworkMap.sections(9) = section;
            clear section

            section.nData     = 1;
            section.data(1)  = dumData; %prealloc

                    ;% rtDW.lzqixw2kge.biizckij1m
                    section.data(1).logicalSrcIdx = 167;
                    section.data(1).dtTransOffset = 0;

            nTotData = nTotData + section.nData;
            dworkMap.sections(10) = section;
            clear section

            section.nData     = 1;
            section.data(1)  = dumData; %prealloc

                    ;% rtDW.lzqixw2kge.mur1fkdngb
                    section.data(1).logicalSrcIdx = 168;
                    section.data(1).dtTransOffset = 0;

            nTotData = nTotData + section.nData;
            dworkMap.sections(11) = section;
            clear section

            section.nData     = 1;
            section.data(1)  = dumData; %prealloc

                    ;% rtDW.df1yrbjntl.ip534bs4kt
                    section.data(1).logicalSrcIdx = 169;
                    section.data(1).dtTransOffset = 0;

            nTotData = nTotData + section.nData;
            dworkMap.sections(12) = section;
            clear section

            section.nData     = 1;
            section.data(1)  = dumData; %prealloc

                    ;% rtDW.df1yrbjntl.jqoflma2dk
                    section.data(1).logicalSrcIdx = 170;
                    section.data(1).dtTransOffset = 0;

            nTotData = nTotData + section.nData;
            dworkMap.sections(13) = section;
            clear section

            section.nData     = 1;
            section.data(1)  = dumData; %prealloc

                    ;% rtDW.jhibgs5qcb.afutldes1d
                    section.data(1).logicalSrcIdx = 171;
                    section.data(1).dtTransOffset = 0;

            nTotData = nTotData + section.nData;
            dworkMap.sections(14) = section;
            clear section

            section.nData     = 1;
            section.data(1)  = dumData; %prealloc

                    ;% rtDW.jhibgs5qcb.ntbl0yi4pl
                    section.data(1).logicalSrcIdx = 172;
                    section.data(1).dtTransOffset = 0;

            nTotData = nTotData + section.nData;
            dworkMap.sections(15) = section;
            clear section

            section.nData     = 1;
            section.data(1)  = dumData; %prealloc

                    ;% rtDW.imy45ej31r.k0fyvq44na
                    section.data(1).logicalSrcIdx = 173;
                    section.data(1).dtTransOffset = 0;

            nTotData = nTotData + section.nData;
            dworkMap.sections(16) = section;
            clear section

            section.nData     = 1;
            section.data(1)  = dumData; %prealloc

                    ;% rtDW.imy45ej31r.iyck4fu1rv
                    section.data(1).logicalSrcIdx = 174;
                    section.data(1).dtTransOffset = 0;

            nTotData = nTotData + section.nData;
            dworkMap.sections(17) = section;
            clear section

            section.nData     = 1;
            section.data(1)  = dumData; %prealloc

                    ;% rtDW.l1l23kewxo.d1e2x2cday
                    section.data(1).logicalSrcIdx = 175;
                    section.data(1).dtTransOffset = 0;

            nTotData = nTotData + section.nData;
            dworkMap.sections(18) = section;
            clear section

            section.nData     = 1;
            section.data(1)  = dumData; %prealloc

                    ;% rtDW.l1l23kewxo.grju0gkpye
                    section.data(1).logicalSrcIdx = 176;
                    section.data(1).dtTransOffset = 0;

            nTotData = nTotData + section.nData;
            dworkMap.sections(19) = section;
            clear section

            section.nData     = 1;
            section.data(1)  = dumData; %prealloc

                    ;% rtDW.anrupgt20b.ip534bs4kt
                    section.data(1).logicalSrcIdx = 177;
                    section.data(1).dtTransOffset = 0;

            nTotData = nTotData + section.nData;
            dworkMap.sections(20) = section;
            clear section

            section.nData     = 1;
            section.data(1)  = dumData; %prealloc

                    ;% rtDW.anrupgt20b.jqoflma2dk
                    section.data(1).logicalSrcIdx = 178;
                    section.data(1).dtTransOffset = 0;

            nTotData = nTotData + section.nData;
            dworkMap.sections(21) = section;
            clear section

            section.nData     = 1;
            section.data(1)  = dumData; %prealloc

                    ;% rtDW.jr1togzye0.afutldes1d
                    section.data(1).logicalSrcIdx = 179;
                    section.data(1).dtTransOffset = 0;

            nTotData = nTotData + section.nData;
            dworkMap.sections(22) = section;
            clear section

            section.nData     = 1;
            section.data(1)  = dumData; %prealloc

                    ;% rtDW.jr1togzye0.ntbl0yi4pl
                    section.data(1).logicalSrcIdx = 180;
                    section.data(1).dtTransOffset = 0;

            nTotData = nTotData + section.nData;
            dworkMap.sections(23) = section;
            clear section

            section.nData     = 1;
            section.data(1)  = dumData; %prealloc

                    ;% rtDW.agd2ftcwxy.k0fyvq44na
                    section.data(1).logicalSrcIdx = 181;
                    section.data(1).dtTransOffset = 0;

            nTotData = nTotData + section.nData;
            dworkMap.sections(24) = section;
            clear section

            section.nData     = 1;
            section.data(1)  = dumData; %prealloc

                    ;% rtDW.agd2ftcwxy.iyck4fu1rv
                    section.data(1).logicalSrcIdx = 182;
                    section.data(1).dtTransOffset = 0;

            nTotData = nTotData + section.nData;
            dworkMap.sections(25) = section;
            clear section

            section.nData     = 1;
            section.data(1)  = dumData; %prealloc

                    ;% rtDW.if2ddiqxpt.d1e2x2cday
                    section.data(1).logicalSrcIdx = 183;
                    section.data(1).dtTransOffset = 0;

            nTotData = nTotData + section.nData;
            dworkMap.sections(26) = section;
            clear section

            section.nData     = 1;
            section.data(1)  = dumData; %prealloc

                    ;% rtDW.if2ddiqxpt.grju0gkpye
                    section.data(1).logicalSrcIdx = 184;
                    section.data(1).dtTransOffset = 0;

            nTotData = nTotData + section.nData;
            dworkMap.sections(27) = section;
            clear section


            ;%
            ;% Non-auto Data (dwork)
            ;%


        ;%
        ;% Add final counts to struct.
        ;%
        dworkMap.nTotData = nTotData;



    ;%
    ;% Add individual maps to base struct.
    ;%

    targMap.paramMap  = paramMap;
    targMap.signalMap = sigMap;
    targMap.dworkMap  = dworkMap;

    ;%
    ;% Add checksums to base struct.
    ;%


    targMap.checksum0 = 168650361;
    targMap.checksum1 = 2017183274;
    targMap.checksum2 = 2560965391;
    targMap.checksum3 = 3334579602;

