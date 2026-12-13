	class CfgWeapons
	{
		class patch_helm
		{
			label = "Team Wendy EXFIL";
			author = "Socks | ADF Re-Cut";
			options[] =
			{
				"camo",
				"scrim",
				"patch"
			};
			class camo
			{
				label = "Camo Pattern"
				alwaysSelectable = 1;
				values[] =
				{
					"AMC",
					"AMP",
					"AMS",
					"AMT",
					"BLK",
					"MMP"
				};
				class AMC
				{
					image = "\sox_extras\ui\amc_co.paa";
					description = "Australian Multicam";
				};
				class AMP
				{
					image = "\sox_extras\ui\amp_co.paa";
					description = "Australian Multi Pattern";
				};
				class AMS
				{
					image = "\sox_extras\ui\ams_co.paa";
					description = "Australian Multicam, Snow";
				};
				class AMT
				{
					image = "\sox_extras\ui\amt_co.paa";
					description = "Australian Multicam, Tropic";
				};
				class BLK
				{
					label = "Black";
					image = "#(rgb,1,1,1)color(0.062745,0.062745,0.062745,1)";
					description = "Black AMC";
				};
				class MMP
				{
					image = "\sox_extras\ui\mmpu_co.paa";
					description = "Maritime Multi Pattern";
				};
			};
			class scrim
			{
				label = "Scrim";
				values[] = 
				{
					"on",
					"off"
				};
				class on
				{
					label = "On";
					description = "Scrim On";
				};
				class off
				{
					label = "Off";
					description = "Scrim Off";
				};
			};
			class patch
			{
				label = "Morale Patch";
				alwaysSelectable = 1;
				values[] =
				{
					"D207",
					"PHQ",
					"Alpha",
					"Bravo",
					"Charlie",
					"Reaper",
					"Starlight",
					"SHQ",
					"Foxtrot",
					"Ghost",
					"Hawkeye",
					"Defend"
				};
				class D207
				{
					label = "D207";
					description = "207 Skull";
					image = "\sox_extras\ui\207_ca.paa";
				};
				class PHQ
				{
					label = "1-1 PHQ";
					description = "Platoon HQ";
					image = "\Hue_Additions_Patreon_Patches\PatchTextures\11HQ.paa";
				};
				class Alpha
				{
					label = "1-1 Alpha";
					description = "Alpha Section";
					image = "\sox_extras\ui\11A_ca.paa";
				};
				class Bravo
				{
					label = "1-1 Bravo";
					description = "Bravo Section";
					image = "\Hue_Additions_Patreon_Patches\PatchTextures\11B.paa";
				};
				class Charlie
				{
					label = "1-1 Charlie";
					description = "Charlie Section";
					image = "\Hue_Additions_Patreon_Patches\PatchTextures\11C.paa";
				};
				class Reaper
				{
					label = "1-1 Reaper";
					description = "Reaper DFSW";
					image = "\Hue_Additions_Patreon_Patches\PatchTextures\11R.paa";
				};
				class Starlight
				{
					label = "1-1 Starlight";
					description = "Starlight Medic Team";
					image = "\sox_extras\ui\11S_ca.paa";
				};
				class SHQ
				{
					label = "1-5 SHQ";
					description = "Support HQ";
					image = "\Hue_Additions_Patreon_Patches\PatchTextures\15HQ.paa";
				};
				class Foxtrot
				{
					label = "1-5 Foxtrot";
					description = "Foxtrot and Daisy";
					image = "\Hue_Additions_Patreon_Patches\PatchTextures\15F.paa";
				};
				class Ghost
				{
					label = "1-5 Ghost";
					description = "Ghost Element";
					image = "\Hue_Additions_Patreon_Patches\PatchTextures\15G.paa";
				};
				class Hawkeye
				{
					label = "1-5 Hawkeye";
					description = "207 Aviation Team";
					image = "\Hue_Additions_Patreon_Patches\PatchTextures\15H_NM.paa";
				};
				class Defend
				{
					label = "Defend";
					description = "Defend Equality";
					image = "\sox_extras\ui\defend_ca.paa";
				};
			};
		};

		class g3_207
		{
			label = "Crye G3 Combat Fatigues";
			author = "Socks";
			options[] =
			{
				"sleeves"
			};
			textureOptions[] =
			{
				"camo"
			};
			class camo
			{
				label = "Camo";
				values[] =
				{
					"AMCU",
					"AMPU",
					"AMCS",
					"AMCT",
					"MMPU",
					"GPU",
					"DPCU",
					"DPDU",
					"DPTU",
					"DPSU",
					"DPNU"
				};
				hiddenSelection = "Camo";
				class AMCU
				{
					texture = "\sox_extras\uni\tx\207amc_uni_co.paa";
					image = "\sox_extras\ui\amc_co.paa";
				};
				class AMPU
				{
					texture = "\sox_extras\uni\tx\207amp_uni_co.paa";
					image = "\sox_extras\ui\amp_co.paa";
				};
				class AMCS
				{
					texture = "\sox_extras\uni\tx\207ams_uni_co.paa";
					image = "\sox_extras\ui\ams_co.paa";
				};
				class AMCT
				{
					texture = "\sox_extras\uni\tx\207amt_uni_co.paa";
					image = "\sox_extras\ui\amt_co.paa";
				};
				class MMPU
				{
					texture = "\sox_extras\uni\tx\mmpu_uni_co.paa";
					image = "\sox_extras\ui\mmpu_co.paa";
				};
				class GPU
				{
					texture = "\sox_extras\uni\tx\gpu_uni_co.paa";
					image = "\sox_extras\ui\gpu_co.paa";
				};
				class DPCU
				{
					texture = "\sox_extras\uni\tx\dpcu_uni_co.paa";
					image = "\sox_extras\ui\dpcu_co.paa";
				};
				class DPDU
				{
					texture = "\sox_extras\uni\tx\dpdu_uni_co.paa";
					image = "\sox_extras\ui\dpdu_co.paa";
				};
				class DPTU
				{
					texture = "\sox_extras\uni\tx\dptu_uni_co.paa";
					image = "\sox_extras\ui\dptu_co.paa";
				};
				class DPSU
				{
					texture = "\sox_extras\uni\tx\dpsu_uni_co.paa";
					image = "\sox_extras\ui\dpsu_co.paa";
				};
				class DPNU
				{
					texture = "\sox_extras\uni\tx\dpnu_uni_co.paa";
					image = "\sox_extras\ui\dpnu_co.paa";
				};
			};
			class sleeves
			{
				label = "Sleeves";
				values[] =
				{
					"full",
					"roll"
				};
				class full
				{
					label = "Full";
					description = "No Roll";
				};
				class roll
				{
					label = "Rolled";
					description = "Some Roll";
				};
			};
		};

		class g3_sf_207
		{
			label = "Crye G3 Survival Fatigues";
			author = "Socks";
			textureOptions[] =
			{
				"camo"
			};
			class camo
			{
				label = "Camo";
				values[] =
				{
					"AMCU",
					"AMPU",
					"AMCT",
					"MMPU",
					"DPCU",
					"DPDU",
					"DPTU",
					"DPNU"
				};
				hiddenSelections[] = 
				{
					"Camo",
					"Camo3"
				};
				class AMCU
				{
					textures[] = 
					{
						"\sox_extras\uni\tx\amc_uni_sf_co.paa",
						"\sox_extras\uni\tx\amc_basicbody_co.paa"
					};
					image = "\sox_extras\ui\amc_co.paa";
				};
				class AMPU
				{
					textures[] = 
					{
						"\sox_extras\uni\tx\amp_uni_sf_co.paa",
						"\sox_extras\uni\tx\amc_basicbody_co.paa"
					};
					image = "\sox_extras\ui\amp_co.paa";
				};
				class AMCT
				{
					textures[] = 
					{
						"\sox_extras\uni\tx\amct_uni_sf_co.paa",
						"\A3\Characters_F_Exp\BLUFOR\Data\U_BT_Soldier_AR_F_tna_01_co.paa"
					};
					image = "\sox_extras\ui\amt_co.paa";
				};
				class MMPU
				{
					textures[] = 
					{
						"\sox_extras\uni\tx\mmpu_uni_sf_co.paa",
						"\A3\Characters_F\Common\Data\basicbody_black_co.paa"
					};
					image = "\sox_extras\ui\mmpu_co.paa";
				};
				class DPCU
				{
					textures[] = 
					{
						"\sox_extras\uni\tx\dpcu_uni_sf_co.paa",
						"\sox_extras\uni\tx\amc_basicbody_co.paa"
					};
					image = "\sox_extras\ui\dpcu_co.paa";
				};
				class DPDU
				{
					textures[] = 
					{
						"\sox_extras\uni\tx\dpdu_uni_sf_co.paa",
						"\sox_extras\uni\tx\arid_basicbody_co.paa"
					};
					image = "\sox_extras\ui\dpdu_co.paa";
				};
				class DPTU
				{
					textures[] = 
					{
						"\sox_extras\uni\tx\dptu_uni_sf_co.paa",
						"\A3\Characters_F_Enoch\Uniforms\Data\basicbody_wdl_co.paa"
					};
					image = "\sox_extras\ui\dptu_co.paa";
				};
				class DPNU
				{
					textures[] = 
					{
						"\sox_extras\uni\tx\dpnu_uni_sf_co.paa",
						"\A3\Characters_F\Common\Data\basicbody_black_co.paa"
					};
					image = "\sox_extras\ui\dpnu_co.paa";
				};
			};
		};

		class 207_wetsuit
		{
			label = "Wetsuit";
			author = "Socks";
			options[] =
			{
				"camo"
			};
			class camo
			{
				label = "Camo";
				values[] =
				{
					"AMCU",
					"AMPU",
					"AMCS",
					"AMCT"
				};
				class AMCU
				{
					image = "\sox_extras\ui\amc_co.paa";
				};
				class AMPU
				{
					image = "\sox_extras\ui\amp_co.paa";
				};
				class AMCS
				{
					image = "\sox_extras\ui\ams_co.paa";
				};
				class AMCT
				{
					image = "\sox_extras\ui\amt_co.paa";
				};
			};
		};

		class 207_rebreather
		{
			label = "Rebreather";
			author = "Socks";
			options[] =
			{
				"camo"
			};
			class camo
			{
				label = "Camo";
				values[] =
				{
					"AMCU",
					"AMPU",
					"AMCS",
					"AMCT"
				};
				class AMCU
				{
					image = "\sox_extras\ui\amc_co.paa";
				};
				class AMPU
				{
					image = "\sox_extras\ui\amp_co.paa";
				};
				class AMCS
				{
					image = "\sox_extras\ui\ams_co.paa";
				};
				class AMCT
				{
					image = "\sox_extras\ui\amt_co.paa";
				};
			};
		};

		class cvc_helm
		{
			label = "Gentex CVC M9";
			author = "Socks | ADF Re-Cut";
			options[] =
			{
				"colour",
				"patch"
			};
			class colour
			{
				label = "Helmet Colour";
				alwaysSelectable = 1;
				values[] =
				{
					"Tan",
					"OD"
				};
				class Tan
				{
					label = "Tan";
					image = "#(rgb,1,1,1)color(0.570,0.460,0.329,1)";
					description = "Tan Spray";
				};
				class OD
				{
					label = "OD";
					image = "#(rgb,1,1,1)color(0.232,0.301,0.159,1)";
					description = "OD Spray";
				};
			};
			class patch
			{
				label = "Helmet Art";
				values[] = 
				{
					"Fox_1",
					"Fox_2",
					"Fox_3",
					"Dsy_1",
					"Dsy_2",
					"Dsy_3",
					"Sdk_1",
					"Sdk_2",
					"Sdk_3"
				};
				class Fox_1
				{
					label = "Foxtrot";
					description = "No Art";
				};
				class Fox_2
				{
					label = "Foxtrot 2";
					description = "OPDEM Tally";
				};
				class Fox_3
				{
					label = "Foxtrot 3";
					description = "FOXTORT";
				};
				class Dsy_1
				{
					label = "Daisy 1";
					description = "No Art";
				};
				class Dsy_2
				{
					label = "Daisy 2";
					description = "Kill Tracker";
				};
				class Dsy_3
				{
					label = "Daisy 3";
					description = "Woman's Game";
				};
				class Sdk_1
				{
					label = "Shelldrake 1";
					description = "No Art";
				};
				class Sdk_2
				{
					label = "Shelldrake 2";
					description = "Warheads on Foreheads";
				};
				class Sdk_3
				{
					label = "Shelldrake 3";
					description = "My Child is a UGV";
				};
			};
		};

		class 207_boonie
		{
			label = "Boonie Hat";
			author = "Socks";
			options[] =
			{
				"camo"
			};
			class camo
			{
				label = "Camo Pattern";
				values[] =
				{
					"AMCU",
					"AMPU",
					"AMCS",
					"AMCT",
					"MMPU",
					"GPU",
					"DPCU",
					"DPDU",
					"DPTU",
					"DPSU",
					"DPNU"
				};
				class AMCU
				{
					image = "\sox_extras\ui\amc_co.paa";
				};
				class AMPU
				{
					image = "\sox_extras\ui\amp_co.paa";
				};
				class AMCS
				{
					image = "\sox_extras\ui\ams_co.paa";
				};
				class AMCT
				{
					image = "\sox_extras\ui\amt_co.paa";
				};
				class MMPU
				{
					image = "\sox_extras\ui\mmpu_co.paa";
				};
				class GPU
				{
					image = "\sox_extras\ui\gpu_co.paa";
				};
				class DPCU
				{
					image = "\sox_extras\ui\dpcu_co.paa";
				};
				class DPDU
				{
					image = "\sox_extras\ui\dpdu_co.paa";
				};
				class DPTU
				{
					image = "\sox_extras\ui\dptu_co.paa";
				};
				class DPSU
				{
					image = "\sox_extras\ui\dpsu_co.paa";
				};
				class DPNU
				{
					image = "\sox_extras\ui\dpnu_co.paa";
				};
			};
		};	
	};
