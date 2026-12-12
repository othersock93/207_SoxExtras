	class Uniform_Base;
	class UniformItem;

	class 207_amcu_U: Uniform_Base 
	{ 
		scope = 2;
		author = "Socks";
		displayName = "Crye G3 Combat Fatigues (AMCU)";
		picture = "\sox_extras\uni\ui\sleeve_ca.paa";
		model = "\A3\characters_f\Common\Suitpacks\suitpack_universal_F.p3d";
		hiddenSelections[] = {"Camo"};
		hiddenSelectionsTextures[] = {"\sox_extras\uni\tx\amc_suitpack_co.paa"};
		class ItemInfo: UniformItem 
		{
			uniformModel = "-";
			uniformClass = "207_amcu"; 
			containerClass = "Supply40";
			mass = 40;
		};
		class XtdGearInfo
		{
			model = "g3_207";
			sleeves = "full";
		};
	};
	class 207_amcu_RU: Uniform_Base 
	{ 
		scope = 2;
		author = "Socks";
		displayName = "Crye G3 Combat Fatigues (AMCU/Rolled)";
		picture = "\sox_extras\uni\ui\roll_ca.paa";
		model = "\A3\characters_f\Common\Suitpacks\suitpack_universal_F.p3d";
		hiddenSelections[] = {"Camo"};
		hiddenSelectionsTextures[] = {"\sox_extras\uni\tx\amc_suitpack_co.paa"};
		class ItemInfo: UniformItem 
		{
			uniformModel = "-";
			uniformClass = "207_amcu_R"; 
			containerClass = "Supply40";
			mass = 40;
		};
		class XtdGearInfo
		{
			model = "g3_207";
			sleeves = "roll";
		};
	};
	class 207_amcu_Survival_U: Uniform_Base
	{
		scope = 2;
		author = "Socks";
		displayName = "Crye G3 Survival Fatigues (AMCU)";
		picture = "\sox_extras\uni\ui\amcu_sf_ca.paa";
		model = "\A3\characters_f\Common\Suitpacks\suitpack_universal_F.p3d";
		hiddenSelections[] = {"Camo"};
		hiddenSelectionsTextures[] = {"\sox_extras\uni\tx\amc_suitpack_co.paa"};
		class ItemInfo: UniformItem
		{
			uniformModel = "-";
			uniformClass = "207_amcu_Survival";
			containerClass = "Supply40";
			uniformType = "Neopren";
			mass = 60;
		};
		class XtdGearInfo
		{
			model = "g3_sf_207";
		};
	};
	class 207_wetsuit_amc_U: Uniform_Base
	{
		scope = 2;
		author = "Socks";
		displayName = "Wetsuit (AMCU)";
		picture = "\sox_extras\uni\ui\amc_wetsuit_ca.paa";
		model = "\A3\characters_f\Common\Suitpacks\suitpack_universal_F.p3d";
		hiddenSelections[] = {"Camo"};
		hiddenSelectionsTextures[] = {"\sox_extras\uni\tx\amc_diver_suit_co.paa"};
		class ItemInfo: UniformItem
		{
			uniformModel = "-";
			uniformClass = "207_wetsuit_amc";
			containerClass = "Supply80";
			uniformType = "Neopren";
			mass = 60;
		};
		class XtdGearInfo
		{
			model = "207_wetsuit";
			camo = "AMCU";
		};
	};
	class 207_wetsuit_amp_U: Uniform_Base
	{
		scope = 2;
		author = "Socks";
		displayName = "Wetsuit (AMPU)";
		picture = "\sox_extras\uni\ui\amp_wetsuit_ca.paa";
		model = "\A3\characters_f\Common\Suitpacks\suitpack_universal_F.p3d";
		hiddenSelections[] = {"Camo"};
		hiddenSelectionsTextures[] = {"\sox_extras\uni\tx\amp_diver_suit_co.paa"};
		class ItemInfo: UniformItem
		{
			uniformModel = "-";
			uniformClass = "207_wetsuit_amp";
			containerClass = "Supply80";
			uniformType = "Neopren";
			mass = 60;
		};
		class XtdGearInfo
		{
			model = "207_wetsuit";
			camo = "AMPU";
		};
	};
	class 207_wetsuit_ams_U: Uniform_Base
	{
		scope = 2;
		author = "Socks";
		displayName = "Wetsuit (AMCS)";
		picture = "\sox_extras\uni\ui\ams_wetsuit_ca.paa";
		model = "\A3\characters_f\Common\Suitpacks\suitpack_universal_F.p3d";
		hiddenSelections[] = {"Camo"};
		hiddenSelectionsTextures[] = {"\sox_extras\uni\tx\ams_diver_suit_co.paa"};
		class ItemInfo: UniformItem
		{
			uniformModel = "-";
			uniformClass = "207_wetsuit_ams";
			containerClass = "Supply80";
			uniformType = "Neopren";
			mass = 60;
		};
		class XtdGearInfo
		{
			model = "207_wetsuit";
			camo = "AMCS";
		};
	};
	class 207_wetsuit_amt_U: Uniform_Base
	{
		scope = 2;
		author = "Socks";
		displayName = "Wetsuit (AMCT)";
		picture = "\sox_extras\uni\ui\amt_wetsuit_ca.paa";
		model = "\A3\characters_f\Common\Suitpacks\suitpack_universal_F.p3d";
		hiddenSelections[] = {"Camo"};
		hiddenSelectionsTextures[] = {"\sox_extras\uni\tx\amt_diver_suit_co.paa"};
		class ItemInfo: UniformItem
		{
			uniformModel = "-";
			uniformClass = "207_wetsuit_amt";
			containerClass = "Supply80";
			uniformType = "Neopren";
			mass = 60;
		};
		class XtdGearInfo
		{
			model = "207_wetsuit";
			camo = "AMCT";
		};
	};