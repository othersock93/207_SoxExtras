	class B_Soldier_base_F;
	class B_Soldier_diver_base_F;

	class 207_amcu: B_Soldier_base_F
	{
		author = "Socks";
		vehicleClass = "Men";
		scope = 1;
		displayName = "Crye G3 Combat Fatigues (AMCU)";
		picture = "\sox_extras\uni\ui\sleeve_ca.paa";
		identityTypes[] = {"Head_NATO", "G_NATO_default"};
		modelSides[] = {3,2,1,0};
		model = "\A3\characters_f\BLUFOR\b_soldier_01.p3d";
		uniformClass = "207_amcu_U";
		hiddenSelections[] = {"Camo","Insignia"};
		hiddenSelectionsTextures[] = {"sox_extras\uni\tx\207amc_uni_co.paa"};
	};
	class 207_amcu_R: B_Soldier_base_F
	{
		author = "Socks";
		vehicleClass = "Men";
		scope = 1;
		displayName = "Crye G3 Combat Fatigues (AMCU/Rolled)";
		picture = "\sox_extras\uni\ui\roll_ca.paa";
		identityTypes[] = {"Head_NATO", "G_NATO_default"};
		modelSides[] = {3,2,1,0};
		model = "\A3\characters_f\BLUFOR\b_soldier_03.p3d";
		uniformClass = "207_amcu_RU";
		hiddenSelections[] = {"Camo","Insignia"};
		hiddenSelectionsTextures[] = {"sox_extras\uni\tx\207amc_uni_co.paa"};
	};
	class 207_amcu_Survival: B_Soldier_base_F
	{
		author = "Socks";
		vehicleClass = "Men";
		scope = 1;
		displayName = "Crye G3 Survival Fatigues (AMCU)";
		picture = "\sox_extras\uni\ui\amcu_sf_ca.paa";
		identityTypes[] = {"Head_NATO","G_NATO_default"};
		modelSides[] = {3,2,1,0};
		model = "\A3\Characters_F_EPA\BLUFOR\b_soldier_survival_01.p3d";
		uniformClass = "207_amcu_Survival_U";
		hiddenSelections[] = {"Camo","Camo1","Camo3","Insignia"};
		hiddenSelectionsTextures[] = {"\sox_extras\uni\tx\amc_uni_sf_co.paa","\A3\characters_f\Common\Data\diver_suit_nato_co.paa","\sox_extras\uni\tx\amc_basicbody_co.paa"};
		hiddenUnderwaterSelections[] = {"hide"};
		shownUnderwaterSelections[] = {"unhide","unhide2"};
		hiddenUnderwaterSelectionsTextures[] = {"\A3\characters_f\Common\Data\diver_equip_nato_co.paa","\A3\characters_f\Common\Data\diver_equip_nato_co.paa","\A3\characters_f\data\visors_ca.paa"};
	};
	class 207_wetsuit_amc: B_Soldier_diver_base_F
	{
		author = "Socks";
		scope = 1;
		displayName = "Wetsuit (AMCU)";
		vehicleClass = "MenDiver";
		uniformClass = "207_wetsuit_amc_U";
		model="\A3\characters_F\Common\diver_slotable.p3d";
		hiddenSelections[] =
		{
			"Camo1",
			"Camo2",
			"insignia"
		};
		hiddenSelectionsTextures[] =
		{
			"\sox_extras\uni\tx\amc_diver_suit_co.paa",
			"\sox_extras\vests\tx\amc_diver_equip_co.paa"
		};
		hiddenUnderwaterSelections[] =
		{
			"hide"
		};
		shownUnderwaterSelections[] =
		{
			"unhide",
			"unhide2"
		};
		hiddenUnderwaterSelectionsTextures[] =
		{
			"\sox_extras\vests\tx\amc_diver_equip_co.paa",
			"\sox_extras\vests\tx\amc_diver_equip_co.paa",
			"\A3\characters_f\data\visors_ca.paa"
		};
	};
	class 207_wetsuit_amp: B_Soldier_diver_base_F
	{
		author = "Socks";
		scope = 1;
		displayName = "Wetsuit (AMPU)";
		vehicleClass = "MenDiver";
		uniformClass = "207_wetsuit_amp_U";
		model="\A3\characters_F\Common\diver_slotable.p3d";
		hiddenSelections[] =
		{
			"Camo1",
			"Camo2",
			"insignia"
		};
		hiddenSelectionsTextures[] =
		{
			"\sox_extras\uni\tx\amp_diver_suit_co.paa",
			"\sox_extras\vests\tx\amp_diver_equip_co.paa"
		};
		hiddenUnderwaterSelections[] =
		{
			"hide"
		};
		shownUnderwaterSelections[] =
		{
			"unhide",
			"unhide2"
		};
		hiddenUnderwaterSelectionsTextures[] =
		{
			"\sox_extras\vests\tx\amp_diver_equip_co.paa",
			"\sox_extras\vests\tx\amp_diver_equip_co.paa",
			"\A3\characters_f\data\visors_ca.paa"
		};
	};
	class 207_wetsuit_ams: B_Soldier_diver_base_F
	{
		author = "Socks";
		scope = 1;
		displayName = "Wetsuit (AMCS)";
		vehicleClass = "MenDiver";
		uniformClass = "207_wetsuit_ams_U";
		model="\A3\characters_F\Common\diver_slotable.p3d";
		hiddenSelections[] =
		{
			"Camo1",
			"Camo2",
			"insignia"
		};
		hiddenSelectionsTextures[] =
		{
			"\sox_extras\uni\tx\ams_diver_suit_co.paa",
			"\sox_extras\vests\tx\ams_diver_equip_co.paa"
		};
		hiddenUnderwaterSelections[] =
		{
			"hide"
		};
		shownUnderwaterSelections[] =
		{
			"unhide",
			"unhide2"
		};
		hiddenUnderwaterSelectionsTextures[] =
		{
			"\sox_extras\vests\tx\ams_diver_equip_co.paa",
			"\sox_extras\vests\tx\ams_diver_equip_co.paa",
			"\A3\characters_f\data\visors_ca.paa"
		};
	};
	class 207_wetsuit_amt: B_Soldier_diver_base_F
	{
		author = "Socks";
		scope = 1;
		displayName = "Wetsuit (AMCT)";
		vehicleClass = "MenDiver";
		uniformClass = "207_wetsuit_amt_U";
		model="\A3\characters_F\Common\diver_slotable.p3d";
		hiddenSelections[] =
		{
			"Camo1",
			"Camo2",
			"insignia"
		};
		hiddenSelectionsTextures[] =
		{
			"\sox_extras\uni\tx\amt_diver_suit_co.paa",
			"\sox_extras\vests\tx\amt_diver_equip_co.paa"
		};
		hiddenUnderwaterSelections[] =
		{
			"hide"
		};
		shownUnderwaterSelections[] =
		{
			"unhide",
			"unhide2"
		};
		hiddenUnderwaterSelectionsTextures[] =
		{
			"\sox_extras\vests\tx\amt_diver_equip_co.paa",
			"\sox_extras\vests\tx\amt_diver_equip_co.paa",
			"\A3\characters_f\data\visors_ca.paa"
		};
	};