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
                values[] = {"DC17","DC17A","Stun_pistol","DC-17S_F","DC-17S-Dual","DC-15SA_F","DC21"};
            };
        };

        class 885th_SMG_Model
        {
            label = "885th SMG / PDW";
            author = "Hound";
            options[] = {"weapon"};

            class weapon
            {
                label = "Weapon";
                values[] = {"DCP90","DC15S","DC15SE","Westar35","Galaar90"};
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
                values[] = {"DC15A","DC15C","DC15XS","DC19","DC19FS","T15","E5C","DX36C","DX36C_HE","A180","DC15_Vintage","DC21","Galaar15","E5","FA11","E5S","S5Security","Stun_rifle","DC15HR", "DC15SA_F",""};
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
                values[] = {"DC15BR","DC15LMKII_F","Z6","Z6Para","M41","DW32S"};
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
                values[] = {"DC15LE","DC15LEMKII","DC15LEMKII_HE","DLT15","T15LIR","DX23_F"};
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
                    "Command_DC15AUGL",
                    "773MK2",
                    "DC15CMK2",
                    "Valken38XMKII",
                    "Burn",
                    "SPAK15",
                    "Z8_Experimental_F"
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


        // SMG / PDW
        class 885th_DCP90        { model = "885th_SMG_Model";       weapon = "DCP90"; };
        class 885th_DC15S        { model = "885th_SMG_Model";       weapon = "DC15S"; };
        class 885th_DC15SE       { model = "885th_SMG_Model";       weapon = "DC15SE"; };
        class 885th_Westar35     { model = "885th_SMG_Model";       weapon = "Westar35"; };
        class 885th_Galaar90     { model = "885th_SMG_Model";       weapon = "Galaar90"; };

        // Rifles
        class 885th_DC15A        { model = "885th_Rifles_Model";  weapon = "DC15A"; }; 
        class 885th_DC15_Vintage { model = "885th_Rifles_Model";  weapon = "DC15_Vintage"; };
        class 885th_Galaar15     { model = "885th_Rifles_Model";  weapon = "Galaar15"; };
        class 885th_E5           { model = "885th_Rifles_Model";  weapon = "E5"; };
        class 885th_FA11         { model = "885th_Rifles_Model";  weapon = "FA11"; };
        class 885th_DC15BR       { model = "885th_Rifles_Model";  weapon = "DC15BR"; };       
        class 885th_Stun_rifle   { model = "885th_Rifles_Model";  weapon = "Stun_rifle"; };
        class 885th_DC15C        { model = "885th_Rifles_Model";  weapon = "DC15C"; };
        class 885th_DC15XS       { model = "885th_Rifles_Model";  weapon = "DC15XS"; };
        class 885th_DC19         { model = "885th_Rifles_Model";  weapon = "DC19"; };
        class 885th_DC19FS       { model = "885th_Rifles_Model";  weapon = "DC19FS"; };
        class 885th_T15          { model = "885th_Rifles_Model";  weapon = "T15"; };
        class 885th_E5C          { model = "885th_Rifles_Model";  weapon = "E5C"; };
        class 885th_DX36C        { model = "885th_Rifles_Model";  weapon = "DX36C"; };
        class 885TH_DX36C_HE     { model = "885th_Rifles_Model";  weapon = "DX36C_HE"; };

        // LMG / AR

        class 885th_DC15LMKII_F  { model = "885th_LMG_Model";       weapon = "DC15LMKII_F"; };
        class 885th_Z6           { model = "885th_LMG_Model";       weapon = "Z6"; };
        class 885th_Z6Para       { model = "885th_LMG_Model";       weapon = "Z6Para"; };
        class 885th_M41          { model = "885th_LMG_Model";       weapon = "M41"; };
        class 885th_DW32S        { model = "885th_LMG_Model";       weapon = "DW32S"; };
        class 885th_DC15HR       { model = "885th_LMG_Model";    weapon = "DC15HR"; };

        // Marksman / Sniper
        class 885th_DC15LE       { model = "885th_Marksman_Model";  weapon = "DC15LE"; };
        class 885th_DC15LEMKII   { model = "885th_Marksman_Model";  weapon = "DC15LEMKII"; };
        class 885th_DC15LEMKII_HE{ model = "885th_Marksman_Model";  weapon = "DC15LEMKII_HE"; };
        class 885th_DLT15        { model = "885th_Marksman_Model";  weapon = "DLT15"; };
        class 885th_T15LIR       { model = "885th_Marksman_Model";  weapon = "T15LIR"; };
        class 885th_DX23_F       { model = "885th_Marksman_Model";  weapon = "DX23_F"; };
        class 885th_E5S          { model = "885th_Marksman_Model";    weapon = "E5S"; };

        // Special / Experimental
        class 885th_DC17M             { model = "885th_Special_Model"; weapon = "DC17M"; };
        class 885th_Command_DC15AUGL  { model = "885th_Special_Model"; weapon = "Command_DC15AUGL"; };
        class 885th_773MK2            { model = "885th_Special_Model"; weapon = "773MK2"; };
        class 885th_DC15CMK2          { model = "885th_Special_Model"; weapon = "DC15CMK2"; };
        class 885th_Valken38XMKII     { model = "885th_Special_Model"; weapon = "Valken38XMKII"; };
        class 885th_Burn              { model = "885th_Special_Model"; weapon = "Burn"; };
        class 885th_SPAK15            { model = "885th_Special_Model"; weapon = "SPAK15"; };
        class 885th_Z8_Experimental_F { model = "885th_Special_Model"; weapon = "Z8_Experimental_F"; };
    };
};
