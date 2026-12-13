	class H_Booniehat_khk_hs;
    class ADFRC_Gentex_CVC_Tan_M9;

    //////////////////////////////
    //////// Boonie Hats /////////
    //////////////////////////////

	class 207_amcu_boonie: H_Booniehat_khk_hs
	{
		author = "Socks";
		scope = 2;
		displayName = "Booniehat w/ Comms (AMC)";
		model = "\A3\Characters_F_EPB\Common\booniehat_hs.p3d";
		picture = "\A3\Characters_F\data\ui\icon_h_booniehat_mcamo_ca.paa";
		hiddenSelections[] = {"Camo"};
		hiddenSelectionsTextures[] = {"\sox_extras\headgear\tx\amc_boonie_co.paa"};
        class XtdGearInfo
        {
            model = "207_boonie";
            camo = "AMCU";
        };
	};
    class 207_ampu_boonie: 207_amcu_boonie
	{
		displayName = "Booniehat w/ Comms (AMP)";
		hiddenSelections[] = {"Camo"};
		hiddenSelectionsTextures[] = {"\sox_extras\headgear\tx\amp_boonie_co.paa"};
        class XtdGearInfo
        {
            model = "207_boonie";
            camo = "AMPU";
        };
	};
    class 207_amcs_boonie: 207_amcu_boonie
    {
        displayName = "Booniehat w/ Comms (AMS)";
		hiddenSelections[] = {"Camo"};
		hiddenSelectionsTextures[] = {"\sox_extras\headgear\tx\ams_boonie_co.paa"};
        class XtdGearInfo
        {
            model = "207_boonie";
            camo = "AMCS";
        };
    };
    class 207_amct_boonie: 207_amcu_boonie
    {
        displayName = "Booniehat w/ Comms (AMT)";
		hiddenSelections[] = {"Camo"};
		hiddenSelectionsTextures[] = {"\sox_extras\headgear\tx\amt_boonie_co.paa"};
        class XtdGearInfo
        {
            model = "207_boonie";
            camo = "AMCT";
        };
    };
    class 207_mmpu_boonie: 207_amcu_boonie
    {
        displayName = "Booniehat w/ Comms (MMP)";
		hiddenSelections[] = {"Camo"};
		hiddenSelectionsTextures[] = {"\sox_extras\headgear\tx\mmp_boonie_co.paa"};
        class XtdGearInfo
        {
            model = "207_boonie";
            camo = "MMPU";
        };
    };
    class 207_gpu_boonie: 207_amcu_boonie
    {
        displayName = "Booniehat w/ Comms (GPU)";
		hiddenSelections[] = {"Camo"};
		hiddenSelectionsTextures[] = {"\sox_extras\headgear\tx\gpu_boonie_co.paa"};
        class XtdGearInfo
        {
            model = "207_boonie";
            camo = "GPU";
        };
    };
    class 207_dpcu_boonie: 207_amcu_boonie
    {
        displayName = "Booniehat w/ Comms (DPC)";
		hiddenSelections[] = {"Camo"};
		hiddenSelectionsTextures[] = {"\sox_extras\headgear\tx\dpc_boonie_co.paa"};
        class XtdGearInfo
        {
            model = "207_boonie";
            camo = "DPCU";
        };
    };
    class 207_dpdu_boonie: 207_amcu_boonie
    {
        displayName = "Booniehat w/ Comms (DPD)";
		hiddenSelections[] = {"Camo"};
		hiddenSelectionsTextures[] = {"\sox_extras\headgear\tx\dpd_boonie_co.paa"};
        class XtdGearInfo
        {
            model = "207_boonie";
            camo = "DPDU";
        };
    };
    class 207_dptu_boonie: 207_amcu_boonie
    {
        displayName = "Booniehat w/ Comms (DPT)";
		hiddenSelections[] = {"Camo"};
		hiddenSelectionsTextures[] = {"\sox_extras\headgear\tx\dpt_boonie_co.paa"};
        class XtdGearInfo
        {
            model = "207_boonie";
            camo = "DPTU";
        };
    };
    class 207_dpsu_boonie: 207_amcu_boonie
    {
        displayName = "Booniehat w/ Comms (DPS)";
		hiddenSelections[] = {"Camo"};
		hiddenSelectionsTextures[] = {"\sox_extras\headgear\tx\dps_boonie_co.paa"};
        class XtdGearInfo
        {
            model = "207_boonie";
            camo = "DPSU";
        };
    };
    class 207_dpnu_boonie: 207_amcu_boonie
    {
        displayName = "Booniehat w/ Comms (DPN)";
		hiddenSelections[] = {"Camo"};
		hiddenSelectionsTextures[] = {"\sox_extras\headgear\tx\dpn_boonie_co.paa"};
        class XtdGearInfo
        {
            model = "207_boonie";
            camo = "DPNU";
        };
    };

    //////////////////////////////
    //////// CVC Helmets /////////
    //////////////////////////////

    class 207_CVC_Tan_F1: ADFRC_Gentex_CVC_Tan_M9
    {
        scope = 2;
        author = "Socks | ADF Re-Cut";
        displayName = "Gentex CVC (Foxtrot 1, Tan)";
        hiddenSelections[] = {"camo"};
        hiddenSelectionsTextures[] = {"\sox_extras\headgear\tx\fox1_cvc_tan_co.paa"};
        class XtdGearInfo
        {
            model = "cvc_helm";
            colour = "Tan";
            patch = "Fox_1";
        };
    };
    class 207_CVC_OD_F1: ADFRC_Gentex_CVC_Tan_M9
    {
        scope = 2;
        author = "Socks | ADF Re-Cut";
        displayName = "Gentex CVC (Foxtrot 1, Olive)";
        picture = "\ADF_Gear\adfrc_helmets\icons\ADFRC_Gentex_CVC_Olive_M9.paa";
        hiddenSelections[] = {"camo"};
        hiddenSelectionsTextures[] = {"\sox_extras\headgear\tx\fox1_cvc_od_co.paa"};
        class XtdGearInfo
        {
            model = "cvc_helm";
            colour = "OD";
            patch = "Fox_1";
        };
    };

    class 207_CVC_Tan_F2: ADFRC_Gentex_CVC_Tan_M9
    {
        scope = 2;
        author = "Socks | ADF Re-Cut";
        displayName = "Gentex CVC (Foxtrot 2, Tan)";
        hiddenSelections[] = {"camo"};
        hiddenSelectionsTextures[] = {"\sox_extras\headgear\tx\fox2_cvc_tan_co.paa"};
        class XtdGearInfo
        {
            model = "cvc_helm";
            colour = "Tan";
            patch = "Fox_2";
        };
    };
    class 207_CVC_OD_F2: ADFRC_Gentex_CVC_Tan_M9
    {
        scope = 2;
        author = "Socks | ADF Re-Cut";
        displayName = "Gentex CVC (Foxtrot 2, Olive)";
        picture = "\ADF_Gear\adfrc_helmets\icons\ADFRC_Gentex_CVC_Olive_M9.paa";
        hiddenSelections[] = {"camo"};
        hiddenSelectionsTextures[] = {"\sox_extras\headgear\tx\fox2_cvc_od_co.paa"};
        class XtdGearInfo
        {
            model = "cvc_helm";
            colour = "OD";
            patch = "Fox_2";
        };
    };

    class 207_CVC_Tan_F3: ADFRC_Gentex_CVC_Tan_M9
    {
        scope = 2;
        author = "Socks | ADF Re-Cut";
        displayName = "Gentex CVC (Foxtrot 3, Tan)";
        hiddenSelections[] = {"camo"};
        hiddenSelectionsTextures[] = {"\sox_extras\headgear\tx\fox3_cvc_tan_co.paa"};
        class XtdGearInfo
        {
            model = "cvc_helm";
            colour = "Tan";
            patch = "Fox_3";
        };
    };
    class 207_CVC_OD_F3: ADFRC_Gentex_CVC_Tan_M9
    {
        scope = 2;
        author = "Socks | ADF Re-Cut";
        displayName = "Gentex CVC (Foxtrot 3, Olive)";
        picture = "\ADF_Gear\adfrc_helmets\icons\ADFRC_Gentex_CVC_Olive_M9.paa";
        hiddenSelections[] = {"camo"};
        hiddenSelectionsTextures[] = {"\sox_extras\headgear\tx\fox3_cvc_od_co.paa"};
        class XtdGearInfo
        {
            model = "cvc_helm";
            colour = "OD";
            patch = "Fox_3";
        };
    };

    class 207_CVC_Tan_D1: ADFRC_Gentex_CVC_Tan_M9
    {
        scope = 2;
        author = "Socks | ADF Re-Cut";
        displayName = "Gentex CVC (Daisy 1, Tan)";
        hiddenSelections[] = {"camo"};
        hiddenSelectionsTextures[] = {"\sox_extras\headgear\tx\dsy1_cvc_tan_co.paa"};
        class XtdGearInfo
        {
            model = "cvc_helm";
            colour = "Tan";
            patch = "Dsy_1";
        };
    };
    class 207_CVC_OD_D1: ADFRC_Gentex_CVC_Tan_M9
    {
        scope = 2;
        author = "Socks | ADF Re-Cut";
        displayName = "Gentex CVC (Daisy 1, Olive)";
        picture = "\ADF_Gear\adfrc_helmets\icons\ADFRC_Gentex_CVC_Olive_M9.paa";
        hiddenSelections[] = {"camo"};
        hiddenSelectionsTextures[] = {"\sox_extras\headgear\tx\dsy1_cvc_od_co.paa"};
        class XtdGearInfo
        {
            model = "cvc_helm";
            colour = "OD";
            patch = "Dsy_1";
        };
    };

    class 207_CVC_Tan_D2: ADFRC_Gentex_CVC_Tan_M9
    {
        scope = 2;
        author = "Socks | ADF Re-Cut";
        displayName = "Gentex CVC (Daisy 2, Tan)";
        hiddenSelections[] = {"camo"};
        hiddenSelectionsTextures[] = {"\sox_extras\headgear\tx\dsy2_cvc_tan_co.paa"};
        class XtdGearInfo
        {
            model = "cvc_helm";
            colour = "Tan";
            patch = "Dsy_2";
        };
    };
    class 207_CVC_OD_D2: ADFRC_Gentex_CVC_Tan_M9
    {
        scope = 2;
        author = "Socks | ADF Re-Cut";
        displayName = "Gentex CVC (Daisy 2, Olive)";
        picture = "\ADF_Gear\adfrc_helmets\icons\ADFRC_Gentex_CVC_Olive_M9.paa";
        hiddenSelections[] = {"camo"};
        hiddenSelectionsTextures[] = {"\sox_extras\headgear\tx\dsy2_cvc_od_co.paa"};
        class XtdGearInfo
        {
            model = "cvc_helm";
            colour = "OD";
            patch = "Dsy_2";
        };
    };

    class 207_CVC_Tan_D3: ADFRC_Gentex_CVC_Tan_M9
    {
        scope = 2;
        author = "Socks | ADF Re-Cut";
        displayName = "Gentex CVC (Daisy 3, Tan)";
        hiddenSelections[] = {"camo"};
        hiddenSelectionsTextures[] = {"\sox_extras\headgear\tx\dsy3_cvc_tan_co.paa"};
        class XtdGearInfo
        {
            model = "cvc_helm";
            colour = "Tan";
            patch = "Dsy_3";
        };
    };
    class 207_CVC_OD_D3: ADFRC_Gentex_CVC_Tan_M9
    {
        scope = 2;
        author = "Socks | ADF Re-Cut";
        displayName = "Gentex CVC (Daisy 3, Olive)";
        picture = "\ADF_Gear\adfrc_helmets\icons\ADFRC_Gentex_CVC_Olive_M9.paa";
        hiddenSelections[] = {"camo"};
        hiddenSelectionsTextures[] = {"\sox_extras\headgear\tx\dsy3_cvc_od_co.paa"};
        class XtdGearInfo
        {
            model = "cvc_helm";
            colour = "OD";
            patch = "Dsy_3";
        };
    };

    class 207_CVC_Tan_S1: ADFRC_Gentex_CVC_Tan_M9
    {
        scope = 2;
        author = "Socks | ADF Re-Cut";
        displayName = "Gentex CVC (Shelldrake 1, Tan)";
        hiddenSelections[] = {"camo"};
        hiddenSelectionsTextures[] = {"\sox_extras\headgear\tx\sdk1_cvc_tan_co.paa"};
        class XtdGearInfo
        {
            model = "cvc_helm";
            colour = "Tan";
            patch = "Sdk_1";
        };
    };
    class 207_CVC_OD_S1: ADFRC_Gentex_CVC_Tan_M9
    {
        scope = 2;
        author = "Socks | ADF Re-Cut";
        displayName = "Gentex CVC (Shelldrake 1, Olive)";
        picture = "\ADF_Gear\adfrc_helmets\icons\ADFRC_Gentex_CVC_Olive_M9.paa";
        hiddenSelections[] = {"camo"};
        hiddenSelectionsTextures[] = {"\sox_extras\headgear\tx\sdk1_cvc_od_co.paa"};
        class XtdGearInfo
        {
            model = "cvc_helm";
            colour = "OD";
            patch = "Sdk_1";
        };
    };

    class 207_CVC_Tan_S2: ADFRC_Gentex_CVC_Tan_M9
    {
        scope = 2;
        author = "Socks | ADF Re-Cut";
        displayName = "Gentex CVC (Shelldrake 2, Tan)";
        hiddenSelections[] = {"camo"};
        hiddenSelectionsTextures[] = {"\sox_extras\headgear\tx\sdk2_cvc_tan_co.paa"};
        class XtdGearInfo
        {
            model = "cvc_helm";
            colour = "Tan";
            patch = "Sdk_2";
        };
    };
    class 207_CVC_OD_S2: ADFRC_Gentex_CVC_Tan_M9
    {
        scope = 2;
        author = "Socks | ADF Re-Cut";
        displayName = "Gentex CVC (Shelldrake 2, Olive)";
        picture = "\ADF_Gear\adfrc_helmets\icons\ADFRC_Gentex_CVC_Olive_M9.paa";
        hiddenSelections[] = {"camo"};
        hiddenSelectionsTextures[] = {"\sox_extras\headgear\tx\sdk2_cvc_od_co.paa"};
        class XtdGearInfo
        {
            model = "cvc_helm";
            colour = "OD";
            patch = "Sdk_2";
        };
    };

    class 207_CVC_Tan_S3: ADFRC_Gentex_CVC_Tan_M9
    {
        scope = 2;
        author = "Socks | ADF Re-Cut";
        displayName = "Gentex CVC (Shelldrake 3, Tan)";
        hiddenSelections[] = {"camo"};
        hiddenSelectionsTextures[] = {"\sox_extras\headgear\tx\sdk3_cvc_tan_co.paa"};
        class XtdGearInfo
        {
            model = "cvc_helm";
            colour = "Tan";
            patch = "Sdk_3";
        };
    };
    class 207_CVC_OD_S3: ADFRC_Gentex_CVC_Tan_M9
    {
        scope = 2;
        author = "Socks | ADF Re-Cut";
        displayName = "Gentex CVC (Shelldrake 3, Olive)";
        picture = "\ADF_Gear\adfrc_helmets\icons\ADFRC_Gentex_CVC_Olive_M9.paa";
        hiddenSelections[] = {"camo"};
        hiddenSelectionsTextures[] = {"\sox_extras\headgear\tx\sdk3_cvc_od_co.paa"};
        class XtdGearInfo
        {
            model = "cvc_helm";
            colour = "OD";
            patch = "Sdk_3";
        };
    };