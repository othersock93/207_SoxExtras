#include "BIS_AddonInfo.hpp"
#define _ARMA_

class CfgPatches
{
	class sox_extras
	{
		units[]=
		{
			"207_amcu_R",
			"207_amcu"
		};
		weapons[]=
		{
			"207_amcu_RU",
			"207_amcu_U",
			"207_ampu_boonie"
		};
		requiredVersion=2;
		requiredAddons[]=
		{
			"A3_Characters_F",
			"A3_Characters_F_EPB",
			"A3_Weapons_F",
			"A3_Weapons_F_Mark",
			"ADF_Core",
			"adfrc_facewear",
			"adfrc_helmets",
			"adfrc_magazines",
			"ADFRC_Backpacks",
			"Extended_EventHandlers",
			"female3_ICEMAN",
			"mas_aus_lite_common",
			"patches",
			"rhsusf_weapons",
			"rhsusf_c_weapons"
		};
	};
};

class XtdGearModels
{
	#include "aceax.hpp"
};

class cfgVehicles
{
	#include "uni\uniforms_v.hpp"
	#include "bags\bags.hpp"
};

class cfgWeapons
{
	#include "uni\uniforms_w.hpp"
	#include "headgear\wendy.hpp"
	#include "headgear\headgear.hpp"
//	#include "vests\vests.hpp"
	#include "tweaks\SMA_Fix.hpp"
};

class CfgAmmo
{
	#include "tweaks\Mk207_Ammo.hpp"
};

class CfgMagazines
{
	#include "tweaks\Mk207_Mags.hpp"
};

class CfgMagazineWells
{
	#include "tweaks\mixedMagWells.hpp"
	#include "tweaks\soxMagWells.hpp"
	#include "tweaks\SMAMagWells.hpp"
};

class CfgGlasses
{
	#include "glasses\facemasks.hpp"
};

class CfgUnitInsignia
{
	class insignia_11_A
	{
		texture = "\sox_extras\ui\11A_ca.paa";
	};
};