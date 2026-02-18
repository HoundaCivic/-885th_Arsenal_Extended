class CfgPatches
{
    class 885th_aceax_weapons_compat
    {
        name = "885th Weapons - ACEAX Compat";
        author = "Broderick Pride";
        requiredVersion = 2.10;
        requiredAddons[] = {"cba_main","ace_main","aceax_main"};
        units[] = {};
        weapons[] = {};
    };
};

class XtdGearModels
{
    class CfgWeapons
    {
        class 885th_Weapons_Model
        {
            label = "885th Weapons";
            author = "Broderick Pride";
            options[] = {"category","platform"};

            class category
            {
                label = "Category";
                values[] =
                {
                    "Sidearm",
                    "SMG_PDW",
                    "Carbine",
                    "Rifle",
                    "LMG_AR",
                    "Marksman_Sniper",
                    "Special_Experimental"
                };

                // Optional nicer labels (ACEAX supports label overrides in many setups)
                // class Sidearm { label = "Sidearm"; };
            };

            class platform
            {
                label = "Platform";
                values[] =
                {
                    "885th_A180",
                    "885th_Burn",
                    "885th_DC15A",
                    "885th_DC15BR",
                    "885th_DC15C",
                    "885th_DC15LMKII_F",
                    "885th_DCP90",
                    "885th_DC15LE",
                    "885th_DC15LEMKII",
                    "885th_DC15LEMKII_HE",
                    "885th_DW32S",
                    "885th_DC15S",
                    "885th_DC15SE",
                    "885th_DC15_Vintage",
                    "885th_DC17",
                    "885th_DC17A",
                    "885th_DC21",
                    "885th_DLT15",
                    "885th_DC15HR",
                    "885th_DC19",
                    "885th_DC19FS",
                    "885th_DX23_F",
                    "885th_M41",
                    "885th_Z8_Experimental_F",
                    "885th_T15LIR",
                    "885th_E5",
                    "885th_E5C",
                    "885th_E5S",
                    "885th_FA11",
                    "885th_Galaar15",
                    "885th_Galaar90",
                    "885th_S5Security",
                    "885th_Stun_pistol",
                    "885th_Stun_rifle",
                    "885th_SPAK15",
                    "885th_T15",
                    "885th_Westar35",
                    "885th_DC17M",
                    "885th_773MK2",
                    "885th_DC15CMK2",
                    "885th_Valken38XMKII",
                    "885th_DC15XS",
                    "885th_Command_DC15AUGL",
                    "885th_DX36C",
                    "885TH_DX36C_HE",
                    "885th_Z6",
                    "885th_Z6Para",
                    "885th_WristBlaster"
                };
            };
        };
    };
};

class XtdGearInfos
{
    class CfgWeapons
    {
        // Sidearms
        class 885th_DC17            { model="885th_Weapons_Model"; category="Sidearm"; platform="885th_DC17"; };
        class 885th_DC17A           { model="885th_Weapons_Model"; category="Sidearm"; platform="885th_DC17A"; };
        class 885th_Stun_pistol     { model="885th_Weapons_Model"; category="Sidearm"; platform="885th_Stun_pistol"; };
        class 885th_WristBlaster    { model="885th_Weapons_Model"; category="Sidearm"; platform="885th_WristBlaster"; };

        // SMG / PDW
        class 885th_DCP90           { model="885th_Weapons_Model"; category="SMG_PDW"; platform="885th_DCP90"; };
        class 885th_DC15S           { model="885th_Weapons_Model"; category="SMG_PDW"; platform="885th_DC15S"; };
        class 885th_DC15SE          { model="885th_Weapons_Model"; category="SMG_PDW"; platform="885th_DC15SE"; };
        class 885th_Westar35        { model="885th_Weapons_Model"; category="SMG_PDW"; platform="885th_Westar35"; };
        class 885th_Galaar90        { model="885th_Weapons_Model"; category="SMG_PDW"; platform="885th_Galaar90"; };

        // Carbines
        class 885th_DC15C           { model="885th_Weapons_Model"; category="Carbine"; platform="885th_DC15C"; };
        class 885th_DC15XS          { model="885th_Weapons_Model"; category="Carbine"; platform="885th_DC15XS"; };
        class 885th_DC19            { model="885th_Weapons_Model"; category="Carbine"; platform="885th_DC19"; };
        class 885th_DC19FS          { model="885th_Weapons_Model"; category="Carbine"; platform="885th_DC19FS"; };
        class 885th_T15             { model="885th_Weapons_Model"; category="Carbine"; platform="885th_T15"; };
        class 885th_E5C             { model="885th_Weapons_Model"; category="Carbine"; platform="885th_E5C"; };
        class 885th_DX36C           { model="885th_Weapons_Model"; category="Carbine"; platform="885th_DX36C"; };
        class 885TH_DX36C_HE        { model="885th_Weapons_Model"; category="Carbine"; platform="885TH_DX36C_HE"; };

        // Rifles
        class 885th_DC15A           { model="885th_Weapons_Model"; category="Rifle"; platform="885th_DC15A"; };
        class 885th_A180            { model="885th_Weapons_Model"; category="Rifle"; platform="885th_A180"; };
        class 885th_DC15_Vintage    { model="885th_Weapons_Model"; category="Rifle"; platform="885th_DC15_Vintage"; };
        class 885th_DC21            { model="885th_Weapons_Model"; category="Rifle"; platform="885th_DC21"; };
        class 885th_Galaar15        { model="885th_Weapons_Model"; category="Rifle"; platform="885th_Galaar15"; };
        class 885th_E5              { model="885th_Weapons_Model"; category="Rifle"; platform="885th_E5"; };
        class 885th_FA11            { model="885th_Weapons_Model"; category="Rifle"; platform="885th_FA11"; };

        // LMG / AR
        class 885th_DC15BR          { model="885th_Weapons_Model"; category="LMG_AR"; platform="885th_DC15BR"; };
        class 885th_DC15LMKII_F     { model="885th_Weapons_Model"; category="LMG_AR"; platform="885th_DC15LMKII_F"; };
        class 885th_Z6              { model="885th_Weapons_Model"; category="LMG_AR"; platform="885th_Z6"; };
        class 885th_Z6Para          { model="885th_Weapons_Model"; category="LMG_AR"; platform="885th_Z6Para"; };
        class 885th_M41             { model="885th_Weapons_Model"; category="LMG_AR"; platform="885th_M41"; };
        class 885th_DW32S           { model="885th_Weapons_Model"; category="LMG_AR"; platform="885th_DW32S"; };

        // Marksman / Sniper
        class 885th_DC15LE          { model="885th_Weapons_Model"; category="Marksman_Sniper"; platform="885th_DC15LE"; };
        class 885th_DC15LEMKII      { model="885th_Weapons_Model"; category="Marksman_Sniper"; platform="885th_DC15LEMKII"; };
        class 885th_DC15LEMKII_HE   { model="885th_Weapons_Model"; category="Marksman_Sniper"; platform="885th_DC15LEMKII_HE"; };
        class 885th_DLT15           { model="885th_Weapons_Model"; category="Marksman_Sniper"; platform="885th_DLT15"; };
        class 885th_T15LIR          { model="885th_Weapons_Model"; category="Marksman_Sniper"; platform="885th_T15LIR"; };
        class 885th_DX23_F          { model="885th_Weapons_Model"; category="Marksman_Sniper"; platform="885th_DX23_F"; };

        // Special / Experimental
        class 885th_DC17M           { model="885th_Weapons_Model"; category="Special_Experimental"; platform="885th_DC17M"; };
        class 885th_Command_DC15AUGL{ model="885th_Weapons_Model"; category="Special_Experimental"; platform="885th_Command_DC15AUGL"; };
        class 885th_773MK2          { model="885th_Weapons_Model"; category="Special_Experimental"; platform="885th_773MK2"; };
        class 885th_DC15CMK2        { model="885th_Weapons_Model"; category="Special_Experimental"; platform="885th_DC15CMK2"; };
        class 885th_Valken38XMKII   { model="885th_Weapons_Model"; category="Special_Experimental"; platform="885th_Valken38XMKII"; };
        class 885th_Burn            { model="885th_Weapons_Model"; category="Special_Experimental"; platform="885th_Burn"; };
        class 885th_SPAK15          { model="885th_Weapons_Model"; category="Special_Experimental"; platform="885th_SPAK15"; };
        class 885th_Z8_Experimental_F { model="885th_Weapons_Model"; category="Special_Experimental"; platform="885th_Z8_Experimental_F"; };

        // Leftovers / not categorized above (you can move these if desired)
        class 885th_DC15HR          { model="885th_Weapons_Model"; category="Rifle"; platform="885th_DC15HR"; };
        class 885th_E5S             { model="885th_Weapons_Model"; category="Rifle"; platform="885th_E5S"; };
        class 885th_S5Security      { model="885th_Weapons_Model"; category="Rifle"; platform="885th_S5Security"; };
        class 885th_Stun_rifle      { model="885th_Weapons_Model"; category="Rifle"; platform="885th_Stun_rifle"; };
    };
};
