class V_RebreatherB;
class VestItem;

class 207_rebreather_amc: V_RebreatherB
{
    author = "Socks";
    scope = 2;
    displayName = "Rebreather (AMCU)";
    picture = "\sox_extras\vests\ui\amc_rebreather_ca.paa";
    model = "\A3\Characters_F\Common\equip_rebreather";
    hiddenSelections[] = 
    {
        "Camo"
    };
    hiddenSelectionsTextures[] =
    {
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
    class ItemInfo: VestItem
    {
        uniformModel = "\A3\Characters_F\Common\equip_rebreather";
        containerClass = "Supply120"; // change
        mass = 80;
        vestType ="Rebreather";
        hiddenSelections[] = 
        {
            "Camo"
        };
        hiddenSelectionsTextures[] =
        {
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
        class HitpointsProtectionInfo
        {
            class Diaphragm
            {
                hitpointName="HitDiaphragm";
                armor=16;
                passThrough=0.3;
            };
            class Abdomen
            {
                hitpointName="HitAbdomen";
                armor=16;
                passThrough=0.3;
            };
            class Pelvis
            {
                hitpointName="HitPelvis";
                armor=16;
                passThrough=0.3;
            };
            class Body
            {
                hitpointName="HitBody";
                passThrough=0.3;
            };
        };
    };
    class XtdGearInfo
    {
        model = "207_rebreather";
        camo = "AMCU";
    };
};
class 207_rebreather_amp: V_RebreatherB
{
    author = "Socks";
    scope = 2;
    displayName = "Rebreather (AMPU)";
    picture = "\sox_extras\vests\ui\amp_rebreather_ca.paa";
    model = "\A3\Characters_F\Common\equip_rebreather";
    hiddenSelections[] = 
    {
        "Camo"
    };
    hiddenSelectionsTextures[] =
    {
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
    class ItemInfo: VestItem
    {
        uniformModel = "\A3\Characters_F\Common\equip_rebreather";
        containerClass = "Supply120"; // change
        mass = 80;
        vestType ="Rebreather";
        hiddenSelections[] = 
        {
            "Camo"
        };
        hiddenSelectionsTextures[] =
        {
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
        class HitpointsProtectionInfo
        {
            class Diaphragm
            {
                hitpointName="HitDiaphragm";
                armor=16;
                passThrough=0.3;
            };
            class Abdomen
            {
                hitpointName="HitAbdomen";
                armor=16;
                passThrough=0.3;
            };
            class Pelvis
            {
                hitpointName="HitPelvis";
                armor=16;
                passThrough=0.3;
            };
            class Body
            {
                hitpointName="HitBody";
                passThrough=0.3;
            };
        };
    };
    class XtdGearInfo
    {
        model = "207_rebreather";
        camo = "AMPU";
    };
};
class 207_rebreather_ams: V_RebreatherB
{
    author = "Socks";
    scope = 2;
    displayName = "Rebreather (AMCS)";
    picture = "\sox_extras\vests\ui\ams_rebreather_ca.paa";
    model = "\A3\Characters_F\Common\equip_rebreather";
    hiddenSelections[] = 
    {
        "Camo"
    };
    hiddenSelectionsTextures[] =
    {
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
    class ItemInfo: VestItem
    {
        uniformModel = "\A3\Characters_F\Common\equip_rebreather";
        containerClass = "Supply120"; // change
        mass = 80;
        vestType ="Rebreather";
        hiddenSelections[] = 
        {
            "Camo"
        };
        hiddenSelectionsTextures[] =
        {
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
        class HitpointsProtectionInfo
        {
            class Diaphragm
            {
                hitpointName="HitDiaphragm";
                armor=16;
                passThrough=0.3;
            };
            class Abdomen
            {
                hitpointName="HitAbdomen";
                armor=16;
                passThrough=0.3;
            };
            class Pelvis
            {
                hitpointName="HitPelvis";
                armor=16;
                passThrough=0.3;
            };
            class Body
            {
                hitpointName="HitBody";
                passThrough=0.3;
            };
        };
    };
    class XtdGearInfo
    {
        model = "207_rebreather";
        camo = "AMCS";
    };
};
class 207_rebreather_amt: V_RebreatherB
{
    author = "Socks";
    scope = 2;
    displayName = "Rebreather (AMCT)";
    picture = "\sox_extras\vests\ui\amt_rebreather_ca.paa";
    model = "\A3\Characters_F\Common\equip_rebreather";
    hiddenSelections[] = 
    {
        "Camo"
    };
    hiddenSelectionsTextures[] =
    {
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
    class ItemInfo: VestItem
    {
        uniformModel = "\A3\Characters_F\Common\equip_rebreather";
        containerClass = "Supply120"; // change
        mass = 80;
        vestType ="Rebreather";
        hiddenSelections[] = 
        {
            "Camo"
        };
        hiddenSelectionsTextures[] =
        {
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
        class HitpointsProtectionInfo
        {
            class Diaphragm
            {
                hitpointName="HitDiaphragm";
                armor=16;
                passThrough=0.3;
            };
            class Abdomen
            {
                hitpointName="HitAbdomen";
                armor=16;
                passThrough=0.3;
            };
            class Pelvis
            {
                hitpointName="HitPelvis";
                armor=16;
                passThrough=0.3;
            };
            class Body
            {
                hitpointName="HitBody";
                passThrough=0.3;
            };
        };
    };
    class XtdGearInfo
    {
        model = "207_rebreather";
        camo = "AMCT";
    };
};