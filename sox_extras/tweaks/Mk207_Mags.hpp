	class 30Rnd_556x45_Stanag;
	class 30Rnd_556x45_Stanag_Tracer_Red;
	class 30Rnd_556x45_Stanag_Sand_red;
	class 30Rnd_556x45_Stanag_Sand_Tracer_Red;
	class ADFRC_30Rnd_aug;
	class ADFRC_30Rnd_aug_TR;
	class ADFRC_100Rnd_556_Minimi;
	class ADFRC_200Rnd_556_Minimi;
	class ADFRC_250Rnd_556_Minimi;
	class rhs_mag_30Rnd_556x45_M855_PMAG;
	class rhs_mag_30Rnd_556x45_M855_PMAG_Tan;
	class rhsusf_100Rnd_556x45_M855_soft_pouch_coyote;
	class rhsusf_200rnd_556x45_M855_box;
	class rhsusf_200Rnd_556x45_M855_soft_pouch_coyote;
	class 10Rnd_338_Mag;
	class ACE_10Rnd_127x99_AMAX_Mag;
	class rhsusf_5Rnd_300winmag_xm2010;
	class 20Rnd_762x51_Mag;
	class 30Rnd_9x21_Mag;
	class 16Rnd_9x21_Mag;
	class 9Rnd_45ACP_Mag;
	class 30Rnd_45ACP_Mag_SMG_01;
	class 11Rnd_45ACP_Mag;
	class rhsusf_mag_40Rnd_46x30_AP;
	class 50Rnd_570x28_SMG_03;

	class Mk207_SPR_Mag: 30Rnd_556x45_Stanag
	{
		author = "Socks";
		ammo = "Mk207_SPR";
		displayName = "5.56mm STANAG Mk207 SPR";
		displayNameShort = "Mk207 SPR";
		descriptionShort = "5.56mm Special Purpose Round";
		initSpeed = 950;
		lastRoundsTracer = 0;
	};
	class Mk207_SPR_Mag_Sand: 30Rnd_556x45_Stanag_Sand_red
	{
		author = "Socks";
		ammo = "Mk207_SPR";
		displayName = "5.56mm STANAG Mk207 SPR";
		displayNameShort = "Mk207 SPR";
		descriptionShort = "5.56mm Special Purpose Round";
		initSpeed = 950;
		lastRoundsTracer = 0;
	};
	class Mk207_SPR_Mag_TR: 30Rnd_556x45_Stanag_Tracer_Red
	{
		author = "Socks";
		ammo = "Mk207_SPR";
		displayName = "5.56mm STANAG Mk207 SPR (Tracers)";
		displayNameShort = "Mk207 SPR Red";
		descriptionShort = "5.56mm Special Purpose Round";
		initSpeed = 950;
		tracersEvery = 1;
	};
	class Mk207_SPR_Mag_Sand_TR: 30Rnd_556x45_Stanag_Sand_Tracer_Red
	{
		author = "Socks";
		ammo = "Mk207_SPR";
		displayName = "5.56mm STANAG Mk207 SPR (Tracers)";
		displayNameShort = "Mk207 SPR Red";
		descriptionShort = "5.56mm Special Purpose Round";
		initSpeed = 950;
		tracersEvery = 1;
	};
	class Mk207_SPR_Mag_IR: Mk207_SPR_Mag_TR
	{
		ammo = "Mk207_SPR_IR";
		displayName = "5.56mm STANAG Mk207 SPR (IR-DIM)";
		displayNameShort = "Mk207 SPR IR";
	};
	class Mk207_SPR_Mag_Sand_IR: Mk207_SPR_Mag_Sand_TR
	{
		ammo = "Mk207_SPR_IR";
		displayName = "5.56mm STANAG Mk207 SPR (IR-DIM)";
		displayNameShort = "Mk207 SPR IR";
	};

	class Mk207_SPR_Steyr_Mag: ADFRC_30Rnd_aug
	{
		author = "Socks";
		ammo = "Mk207_SPR";
		displayName = "5.56mm Steyr Mk207 SPR";
		displayNameShort = "Mk207 SPR";
		descriptionShort = "5.56mm Special Purpose Round";
		initSpeed = 950;
		lastRoundsTracer = 4;
	};
	class Mk207_SPR_Steyr_Mag_TR: ADFRC_30Rnd_aug_TR
	{
		author = "Socks";
		ammo = "Mk207_SPR";
		displayName = "5.56mm Steyr Mk207 SPR (Tracers)";
		displayNameShort = "Mk207 SPR Red";
		descriptionShort = "5.56mm Special Purpose Round";
		initSpeed = 950;
		tracersEvery = 1;
	};
	class Mk207_SPR_Steyr_Mag_IR: Mk207_SPR_Steyr_Mag_TR
	{
		ammo = "Mk207_SPR_IR";
		displayName = "5.56mm Steyr Mk207 SPR (IR-DIM)";
		displayNameShort = "Mk207 SPR IR";
		picture = "\ADF_Weapons\adfrc_magazines\UI\gear_aug_mag_tir_ca.paa";
	};

	class Mk207_SPR_PMAG: rhs_mag_30Rnd_556x45_M855_PMAG
	{
		author = "Socks";
		ammo = "Mk207_SPR";
		displayName = "5.56mm PMAG Mk207 SPR";
		displayNameShort = "Mk207 SPR";
		descriptionShort = "5.56mm Special Purpose Round";
		initSpeed = 950;
		lastRoundsTracer = 0;
		mass = 8;
	};
	class Mk207_SPR_PMAG_Tan: rhs_mag_30Rnd_556x45_M855_PMAG_Tan
	{
		author = "Socks";
		ammo = "Mk207_SPR";
		displayName = "5.56mm PMAG Mk207 SPR";
		displayNameShort = "Mk207 SPR";
		descriptionShort = "5.56mm Special Purpose Round";
		initSpeed = 950;
		lastRoundsTracer = 0;
		mass = 8;
	};
	class Mk207_SPR_PMAG_TR: Mk207_SPR_PMAG
	{
		displayName = "5.56mm PMAG Mk207 SPR (Tracers)";
		displayNameShort = "Mk207 SPR Red";
		tracersEvery = 1;
	};
	class Mk207_SPR_PMAG_Tan_TR: Mk207_SPR_PMAG_Tan
	{
		displayName = "5.56mm PMAG Mk207 SPR (Tracers)";
		displayNameShort = "Mk207 SPR Red";
		tracersEvery = 1;
	};
	class Mk207_SPR_PMAG_IR: Mk207_SPR_PMAG_TR
	{
		ammo = "Mk207_SPR_IR";
		displayName = "5.56mm PMAG Mk207 SPR (IR-DIM)";
		displayNameShort = "Mk207 SPR IR";
	};
	class Mk207_SPR_PMAG_Tan_IR: Mk207_SPR_PMAG_Tan_TR
	{
		ammo = "Mk207_SPR_IR";
		displayName = "5.56mm PMAG Mk207 SPR (IR-DIM)";
		displayNameShort = "Mk207 SPR IR";
	};

	class Mk207_SPR_100Rnd: ADFRC_100Rnd_556_Minimi
	{
		author = "Socks";
		ammo = "Mk207_SPR";
		displayName = "5.56mm 100Rnd Mk207 SPR (Red 1:5)";
		displayNameShort = "Mk207 SPR Red";
		descriptionShort = "5.56mm Special Purpose Round";
		initSpeed = 950;
		tracersEvery = 4;
	};
	class Mk207_SPR_100Rnd_IR: Mk207_SPR_100Rnd
	{
		ammo = "Mk207_SPR_IR";
		displayName = "5.56mm 100Rnd Mk207 SPR (IR 1:5)";
		displayNameShort = "Mk207 SPR IR";
	};
	class Mk207_SPR_200Rnd: ADFRC_200Rnd_556_Minimi
	{
		author = "Socks";
		ammo = "Mk207_SPR";
		displayName = "5.56mm 200Rnd Mk207 SPR (Red 1:5)";
		displayNameShort = "Mk207 SPR Red";
		descriptionShort = "5.56mm Special Purpose Round";
		initSpeed = 950;
		tracersEvery = 4;
	};
	class Mk207_SPR_200Rnd_IR: Mk207_SPR_200Rnd
	{
		ammo = "Mk207_SPR_IR";
		displayName = "5.56mm 200Rnd Mk207 SPR (IR 1:5)";
		displayNameShort = "Mk207 SPR IR";
	};
	class Mk207_SPR_250Rnd: ADFRC_250Rnd_556_Minimi
	{
		author = "Socks";
		ammo = "Mk207_SPR";
		displayName = "5.56mm 250Rnd Mk207 SPR (Red 1:5)";
		displayNameShort = "Mk207 SPR Red";
		descriptionShort = "5.56mm Special Purpose Round";
		initSpeed = 950;
		tracersEvery = 4;
	};
	class Mk207_SPR_250Rnd_IR: Mk207_SPR_250Rnd
	{
		ammo = "Mk207_SPR_IR";
		displayName = "5.56mm 250Rnd Mk207 SPR (IR 1:5)";
		displayNameShort = "Mk207 SPR IR";
	};

	class Mk207_SPR_100Rnd_Soft: rhsusf_100Rnd_556x45_M855_soft_pouch_coyote
	{
		author = "Socks";
		ammo = "Mk207_SPR";
		displayName = "5.56mm 100Rnd Mk207 SPR (Red 1:5)";
		displayNameShort = "Mk207 SPR Red";
		descriptionShort = "5.56mm Special Purpose Round";
		initSpeed = 950;
		tracersEvery = 4;
		mass = 22;
	};
	class Mk207_SPR_100Rnd_Soft_IR: Mk207_SPR_100Rnd_Soft
	{
		ammo = "Mk207_SPR_IR";
		displayName = "5.56mm 100Rnd Mk207 SPR (IR 1:5)";
		displayNameShort = "Mk207 SPR IR";
	};
	class Mk207_SPR_200Rnd_Soft: rhsusf_200Rnd_556x45_M855_soft_pouch_coyote
	{
		author = "Socks";
		ammo = "Mk207_SPR";
		displayName = "5.56mm 200Rnd Mk207 SPR (Red 1:5)";
		displayNameShort = "Mk207 SPR Red";
		descriptionShort = "5.56mm Special Purpose Round";
		initSpeed = 950;
		tracersEvery = 4;
		mass = 44;
	};
	class Mk207_SPR_200Rnd_Soft_IR: Mk207_SPR_200Rnd_Soft
	{
		ammo = "Mk207_SPR_IR";
		displayName = "5.56mm 200Rnd Mk207 SPR (IR 1:5)";
		displayNameShort = "Mk207 SPR IR";
	};
	class Mk207_SPR_200Rnd_Box: rhsusf_200rnd_556x45_M855_box
	{
		author = "Socks";
		ammo = "Mk207_SPR";
		displayName = "5.56mm 200Rnd Mk207 SPR (Red 1:5)";
		displayNameShort = "Mk207 SPR Red";
		descriptionShort = "5.56mm Special Purpose Round";
		initSpeed = 950;
		tracersEvery = 4;
		mass = 50;
	};
	class Mk207_SPR_200Rnd_Box_IR: Mk207_SPR_200Rnd_Box
	{
		ammo = "Mk207_SPR_IR";
		displayName = "5.56mm 200Rnd Mk207 SPR (IR 1:5)";
		displayNameShort = "Mk207 SPR IR";
	};

	class Mk207_300_5Rnd: rhsusf_5Rnd_300winmag_xm2010
	{
		author = "Socks";
		ammo = "Mk207_300";
		displayName = "5Rnd .300WM Mk207 Mod 1";
		displayNameShort = "Mk207 Mod 1";
		descriptionShort = ".300WM Special Purpose Round";
		tracersEvery = 0;
	};
	class Mk207_338_10Rnd: 10Rnd_338_Mag
	{
		author = "Socks";
		ammo = "Mk207_338";
		displayName = ".338LM Mk207 10Rnd Mag";
		displayNameShort = ".338LM Mk207";
		descriptionShort = ".338LM Special Purpose Round";
		tracersEvery = 0;
	};
	class Mk207_127_10Rnd: ACE_10Rnd_127x99_AMAX_Mag
	{
		author = "Socks";
		ammo = "Mk207_127";
		displayName = "10Rnd Mk207 APDS";
		displayNameShort = "Mk207 APDS";
		descriptionShort = ".50 BMG Special Purpose Round";
		tracersEvery = 0;
	};
	class Mk207_127_HE_10Rnd: ACE_10Rnd_127x99_AMAX_Mag
	{
		author = "Socks";
		ammo = "Mk207_127_HE";
		displayName = "10Rnd Mk207 HEIAP";
		displayNameShort = "Mk207 HEIAP";
		descriptionShort = ".50 BMG HEIAP";
		tracersEvery = 1;
		mass = 42
	};

	class Mk207_762_20Rnd: 20Rnd_762x51_Mag
	{
		author = "Socks";
		ammo = "Mk207_762";
		displayName = "7.62mm 20Rnd Mag Mk207LR";
		displayNameShort = "Mk207LR";
		descriptionShort = "Mk207 Special Purpose Round";
		tracersEvery = 0;
	};
	class Mk207_762_20Rnd_TR: Mk207_762_20Rnd
	{
		displayName = "7.62mm 20Rnd Mag Mk207LR (Tracers)";
		displayNameShort = "Mk207LR Red";
		tracersEvery = 1;
	};
	class Mk207_762_20Rnd_IR: Mk207_762_20Rnd
	{
		displayName = "7.62mm 20Rnd Mag Mk207LR (IR-DIM)";
		displayNameShort = "Mk207LR IR";
		tracersEvery = 1;
	};

	class Mk207_9x19_17Rnd: 16Rnd_9x21_Mag
	{
		author = "Socks";
		ammo = "Mk207_9x19";
		displayName = "9mm 17Rnd Mag Mk207";
		displayNameShort = "9mm Mk207";
		descriptionShort = "9mm Special Purpose Round";
		initSpeed = 510;
		tracersEvery = 0;
		mass = 6;
		count = 17;
	};
	class Mk207_9x19_30Rnd: 30Rnd_9x21_Mag
	{
		author = "Socks";
		ammo = "Mk207_9x19";
		displayName = "9mm 30Rnd Mag Mk207";
		displayNameShort = "9mm Mk207";
		descriptionShort = "9mm Special Purpose Round";
		initSpeed = 510;
		tracersEvery = 0;
		mass = 10;
	};
	class Mk207_9x19_30Rnd_TR: Mk207_9x19_30Rnd
	{
		displayName = "9mm 30Rnd Mag Mk207 (Tracers)";
		displayNameShort = "9mm Mk207 Red";
		tracersEvery = 1;
	};

	class Mk207_45_7rnd: 9Rnd_45ACP_Mag
	{
		author = "Socks";
		ammo = "Mk207_45";
		displayName = ".45 7Rnd Mag Mk207";
		displayNameShort = ".45 Mk207";
		descriptionShort = ".45 Special Purpose Round";
		initSpeed = 425;
		tracersEvery = 0;
		mass = 6;
		count = 7;
	};
	class Mk207_45_15Rnd: 11Rnd_45ACP_Mag
	{
		author = "Socks";
		ammo = "Mk207_45";
		displayName = ".45 15Rnd Mag Mk207";
		displayNameShort = ".45 Mk207";
		descriptionShort = ".45 Special Purpose Round";
		initSpeed = 425;
		tracersEvery = 0;
		mass = 6;
		count = 15;
	};
	class Mk207_45_25Rnd: 30Rnd_45ACP_Mag_SMG_01
	{
		author = "Socks";
		ammo = "Mk207_45";
		displayName = ".45 25Rnd Mag Mk207";
		displayNameShort = ".45 Mk207";
		descriptionShort = ".45 Special Purpose Round";
		initSpeed = 425;
		tracersEvery = 0;
		mass = 10;
		count = 25;
	};
	class Mk207_45_25Rnd_TR: Mk207_45_25Rnd
	{
		displayName = ".45 25Rnd Mag Mk207 (Tracers)";
		displayNameShort = ".45 Mk207 Red";
		tracersEvery = 1;
	};

	class Mk207_46_40Rnd: rhsusf_mag_40Rnd_46x30_AP
	{
		author = "Socks";
		ammo = "Mk207_46";
		displayName = "40rnd MP7 SX Mk.207";
		displayNameShort = "4.6mm Mk207";
		descriptionShort = "4.6mm Special Purpose Round";
		initSpeed = 750;
		tracersEvery = 0;
	};
	class Mk207_57_50Rnd: 50Rnd_570x28_SMG_03
	{
		author = "Socks";
		ammo = "Mk207_57";
		displayName = "5.7mm 50Rnd Mag Mk.207";
		displayNameShort = "5.7mm Mk207";
		descriptionShort = "5.7mm Special Purpose Round";
		initSpeed = 800;
		tracersEvery = 0;
		lastRoundsTracer = 0;
	};