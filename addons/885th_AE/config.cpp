// config.cpp
// 885th Arsenal Extended - ACEAX Weapons Compat
// Author: Hound

class CfgPatches
{
    class 885th_aceax_weapons_compat
    {
        name = "885th Weapons - ACEAX Compat";
        author = "Hound";
        authorUrl = "https://github.com/HoundaCivic";
        requiredVersion = 2.10;

        // Keep aceax_main. Add your base 885th weapons addon pbo here if needed.
        requiredAddons[] =
        {
            "cba_main",
            "ace_main",
            "aceax_main"
        };

        units[] = {};
        weapons[] = {};
    };
};

class XtdGearModels
{
    class CfgWeapons
    {
        class 885th_Sidearms_Model
        {
            label = "885th Sidearms";
            author = "Hound";
            options[] = {"weapon"};

            class weapon
            {
                label = "Weapon";
                values[] = {
                        "885th_DC17",
                        "885th_DC17A",
                        "885th_Stun_pistol",
                        "885th_DC17S_F",
                        "885th_DC17S_Dual_F",
                        "885th_DC15SA_F",
                        "885th_DC21",
                        "885th_A180",
                        "885th_S5Security",
                        "885th_Westar35"
                    };
            };
        };

        class 885th_SMG_Model
        {
            label = "885th Close Range Weapons";
            author = "Hound";
            options[] = {"weapon"};

            class weapon
            {
                label = "Weapon";
                values[] = {
                    "885th_DCP90",
                    "885th_DC15S",
                    "885th_DC15SE",
                    "885th_DC15SMKII_F",
                    "885th_DC230",
                    "885th_DP23_F",
                    "885th_DC23",
                    "885th_DC15SMKII_GL"
                };
            };
        };

        class 885th_Rifles_Model
        {
            label = "885th Rifles";
            author = "Hound";
            options[] = {"weapon"};

            class weapon
            {
                label = "Weapon";
                values[] = {
                "885th_DC15A",
                "885th_DC15_Vintage",
                "885th_Galaar15",
                "885th_E5",
                "885th_FA11",
                "885th_DC15BR",
                "885th_Stun_rifle",
                "885th_DC15C",
                "885th_DC19",
                "885th_DC19FS",
                "885th_E5C",
                "885th_DX36C",
                "885TH_DX36C_HE",
                "885th_DC15AMKII_F",
                "885th_DC15AMKII_GL",
                "885th_DX36C_F",
                "885th_DC15C_F",
                "885th_DC15C_GL",
                "885th_WestarM5_GL",
                "885th_WestarM5_Base",
                "885th_SPAK15",
                "885th_Command_DC15AUGL"
                };
            };
        };

        class 885th_LMG_Model
        {
            label = "885th LMG / AR";
            author = "Hound";
            options[] = {"weapon"};

            class weapon
            {
                label = "Weapon";
                values[] = {
                    "885th_DC15LMKII_F",
                    "885th_Z6",
                    "885th_Z6Para",
                    "885th_M41",
                    "885th_DW32S",
                    "885th_DC15HR",
                    "885th_DLT15LE",
                    "885th_DC15L_F",
                    "885th_T15L_F",
                    "885th_EPL2",
                    "885th_MPL",
                    "885th_T15",
                    "885th_Z8_Experimental_F"
                    };
            };
        };

        class 885th_Marksman_Model
        {
            label = "885th Marksman / Sniper";
            author = "Hound";
            options[] = {"weapon"};

            class weapon
            {
                label = "Weapon";
                values[] = {
                    "885th_DC15LE",
                    "885th_DC15LEMKII",
                    "885th_DC15LEMKII_HE",
                    "885th_DLT15",
                    "885th_T15LIR",
                    "885th_DX23_F",
                    "885th_E5S",
                    "885th_773",
                    "885th_773MK2",
                    "885th_774",
                    "885th_DC15X_F",
                    "885th_Valken38x_F",
                    "885th_Valken38A_F",
                    "885th_Galaar90",
                    "885th_DC15XS",
                    "885th_Valken38XMKII"
                    };
            };
        };

        class 885th_Special_Model
        {
            label = "885th Special / Experimental";
            author = "Hound";
            options[] = {"weapon"};

            class weapon
            {
                label = "Weapon";
                values[] =
                {
                    "DC17M",
                    "Burn",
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
        class 885th_DC17         { model = "885th_Sidearms_Model";  weapon = "DC17"; };
        class 885th_DC17A        { model = "885th_Sidearms_Model";  weapon = "DC17A"; };
        class 885th_Stun_pistol  { model = "885th_Sidearms_Model";  weapon = "Stun_pistol"; };
        class 885th_DC17S_F      { model = "885th_Sidearms_Model";  weapon = "DC-17S_F"; };
        class 885th_DC17S_Dual_F      { model = "885th_Sidearms_Model";  weapon = "DC-17S-Dual"; };
        class 885th_DC15SA_F      { model = "885th_Sidearms_Model";  weapon = "DC-15SA_F"; };
        class 885th_DC21      { model = "885th_Sidearms_Model";  weapon = "DC21"; };
        class 885th_A180         { model = "885th_Sidearms_Model";    weapon = "A180"; };
        class 885th_S5Security   { model = "885th_Sidearms_Model";    weapon = "S5Security"; };
        class 885th_Westar35     { model = "885th_Sidearms_Model";       weapon = "Westar35"; };

        // Close Range /PDW
        class 885th_DCP90        { model = "885th_SMG_Model";       weapon = "DCP90"; };
        class 885th_DC15S        { model = "885th_SMG_Model";       weapon = "DC15S"; };
        class 885th_DC15SE       { model = "885th_SMG_Model";       weapon = "DC15SE"; };
        class 885th_DC15SMKII_F { model = "885th_SMG_Model";       weapon = "DC15SMKII_F"; };
        class 885th_DC230        { model = "885th_SMG_Model";       weapon = "DC230"; };
        class 885th_DP23_F       { model = "885th_SMG_Model";       weapon = "DP23_F"; };
        class 885th_DC23         { model = "885th_SMG_Model";       weapon = "DC23"; };
        class 885th_DC15SMKII_GL { model = "885th_SMG_Model";       weapon = "DC15SMKII_GL"; };
        
        // Rifles
        class 885th_DC15A        { model = "885th_Rifles_Model";  weapon = "DC15A"; }; 
        class 885th_DC15_Vintage { model = "885th_Rifles_Model";  weapon = "DC15_Vintage"; };
        class 885th_Galaar15     { model = "885th_Rifles_Model";  weapon = "Galaar15"; };
        class 885th_E5           { model = "885th_Rifles_Model";  weapon = "E5"; };
        class 885th_FA11         { model = "885th_Rifles_Model";  weapon = "FA11"; };
        class 885th_DC15BR       { model = "885th_Rifles_Model";  weapon = "DC15BR"; };       
        class 885th_Stun_rifle   { model = "885th_Rifles_Model";  weapon = "Stun_rifle"; };
        class 885th_DC15C        { model = "885th_Rifles_Model";  weapon = "DC15C"; };
        class 885th_DC19         { model = "885th_Rifles_Model";  weapon = "DC19"; };
        class 885th_DC19FS       { model = "885th_Rifles_Model";  weapon = "DC19FS"; };
        class 885th_E5C          { model = "885th_Rifles_Model";  weapon = "E5C"; };
        class 885th_DX36C        { model = "885th_Rifles_Model";  weapon = "DX36C"; };
        class 885TH_DX36C_HE     { model = "885th_Rifles_Model";  weapon = "DX36C_HE"; };
        class 885th_DC15AMKII_F { model = "885th_Rifles_Model";  weapon = "DC15AMKII_F"; };
        class 885th_DC15AMKII_GL { model = "885th_Rifles_Model";  weapon = "DC15AMKII_GL"; };
        class 885th_DX36C_F      { model = "885th_Rifles_Model";  weapon = "DX36C_F"; };
        class 885th_DC15C_F      { model = "885th_Rifles_Model";  weapon = "DC15C_F"; };
        class 885th_DC15C_GL     { model = "885th_Rifles_Model";  weapon = "DC15C_GL"; };
        class 885th_WestarM5_GL   { model = "885th_Rifles_Model";  weapon = "WestarM5_GL"; };
        class 885th_WestarM5_Base { model = "885th_Rifles_Model";  weapon = "WestarM5_Base"; };
        class 885th_SPAK15            { model = "885th_Rifles_Model"; weapon = "SPAK15"; };
        class 885th_Command_DC15AUGL  { model = "885th_Rifles_Model"; weapon = "Command_DC15AUGL"; };
        // LMG / AR

        class 885th_DC15LMKII_F  { model = "885th_LMG_Model";       weapon = "DC15LMKII_F"; };
        class 885th_Z6           { model = "885th_LMG_Model";       weapon = "Z6"; };
        class 885th_Z6Para       { model = "885th_LMG_Model";       weapon = "Z6Para"; };
        class 885th_M41          { model = "885th_LMG_Model";       weapon = "M41"; };
        class 885th_DW32S        { model = "885th_LMG_Model";       weapon = "DW32S"; };
        class 885th_DC15HR       { model = "885th_LMG_Model";    weapon = "DC15HR"; };
        class 885th_DLT15LE       { model = "885th_LMG_Model";    weapon = "DLT15LE"; };
        class 885th_DC15L_F      { model = "885th_LMG_Model";    weapon = "DC15L_F"; };
        class 885th_T15L_F       { model = "885th_LMG_Model";    weapon = "T15L_F"; };
        class 885th_EPL2        { model = "885th_LMG_Model";    weapon = "EPL2"; };
        class 885th_MPL      { model = "885th_LMG_Model";    weapon = "MPL"; };
        class 885th_T15      { model = "885th_LMG_Model";    weapon = "T15"; };
        class 885th_Z8_Experimental_F      { model = "885th_LMG_Model";    weapon = "Z8_Experimental_F"; };

        // Marksman / Sniper
        class 885th_DC15LE       { model = "885th_Marksman_Model";  weapon = "DC15LE"; };
        class 885th_DC15LEMKII   { model = "885th_Marksman_Model";  weapon = "DC15LEMKII"; };
        class 885th_DC15LEMKII_HE{ model = "885th_Marksman_Model";  weapon = "DC15LEMKII_HE"; };
        class 885th_DLT15        { model = "885th_Marksman_Model";  weapon = "DLT15"; };
        class 885th_T15LIR       { model = "885th_Marksman_Model";  weapon = "T15LIR"; };
        class 885th_DX23_F       { model = "885th_Marksman_Model";  weapon = "DX23_F"; };
        class 885th_E5S          { model = "885th_Marksman_Model";    weapon = "E5S"; };
        class 885th_773       { model = "885th_Marksman_Model";    weapon = "773"; };
        class 885th_773MK2       { model = "885th_Marksman_Model";    weapon = "773MK2"; };
        class 885th_774          { model = "885th_Marksman_Model";    weapon = "774"; };
        class 885th_DC15X_F      { model = "885th_Marksman_Model";    weapon = "DC15X_F"; };
        class 885th_Valken38x_F    { model = "885th_Marksman_Model";    weapon = "Valken38x_F"; };
        class 885th_Valken38A_F    { model = "885th_Marksman_Model";    weapon = "Valken38A_F"; };
        class 885th_Galaar90     { model = "885th_Marksman_Model";       weapon = "Galaar90"; };
        class 885th_DC15XS      { model = "885th_Marksman_Model";       weapon = "DC15XS"; };
        class 885th_Valken38XMKII     { model = "885th_Marksman_Model"; weapon = "Valken38XMKII"; };

        // Special Weapons
        class 885th_DC17M             { model = "885th_Special_Model"; weapon = "DC17M"; };
        
        class 885th_DC15CMK2          { model = "885th_Special_Model"; weapon = "DC15CMK2"; };
        
        class 885th_Burn              { model = "885th_Special_Model"; weapon = "Burn"; };

    };
};
