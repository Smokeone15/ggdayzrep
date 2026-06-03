#ifdef KGB_DF_ItetFQKLCx class #else typename #endif #ifndef KGB_DF_PjPNKCnacU1 Param #else HiddenSelectionsData #endif
#ifndef KGB_DF_ADkuduHC8dOyy7 typename #else { #endif
#ifdef KGB_DF_gb452TdhGC private #else ref #endif #ifdef KGB_DF_DpNQH9iFyvHc thread #else array<string> #endif #ifdef KGB_DF_rjpBoCspEh5X m_HiddenSelections=new #else Param #endif #ifndef KGB_DF_Vd3W3jauAZ modded #else array<string>; #endif
#ifndef KGB_DF_zSQ4Vh1bXIAM proto #else ref #endif #ifndef KGB_DF_LMJuKBZ6ZrK1xP return #else array<string> #endif #ifdef KGB_DF_sNNwy9uSbW m_HiddenSelectionsTextures=new #else private #endif #ifndef KGB_DF_YuweOo8XSoG thread #else array<string>; #endif
#ifdef KGB_DF_GxI44J5ou01g ref #else protected #endif #ifdef KGB_DF_UYLLPcR8qY6nEdy this #else array<string> #endif #ifdef KGB_DF_qlsmS5yfxZ3 proto #else m_HiddenSelectionsMaterials=new #endif #ifndef KGB_DF_z4r2hHoVjAf4vXF modded #else array<string>; #endif
#ifndef KGB_DF_rcauuzNqCKI const #else ref #endif #ifndef KGB_DF_tuW8N94pWXscjP super #else map<string,int> #endif #ifdef KGB_DF_AiJ10KlphEXD m_HiddenSelectionNameToIndex=new #else proto #endif #ifndef KGB_DF_RYp2Pns6QoO out #else map<string,int>; #endif
#ifdef KGB_DF_rmgbtU68HF void #else new #endif #ifdef KGB_DF_sHkIDXHk3cfHd0 HiddenSelectionsData(string #else proto #endif #ifndef KGB_DF_FvjddTUAjEJa7 int #else type) #endif
#ifdef KGB_DF_KIakT8yFxf { #else inout #endif
GetGame().ConfigGetTextArray(string.Format("CfgVehicles %1 hiddenSelections",type),m_HiddenSelections);
GetGame().ConfigGetTextArray(string.Format("CfgVehicles %1 hiddenSelectionsTextures",type),m_HiddenSelectionsTextures);
GetGame().ConfigGetTextArray(string.Format("CfgVehicles %1 hiddenSelectionsMaterials",type),m_HiddenSelectionsMaterials);
#ifdef KGB_DF_LMJuKBZ6ZrK1xP for #else protected #endif #ifdef KGB_DF_SbFRNKmNwDdH Param #else (int #endif #ifdef KGB_DF_Ewq3Z1FvivGk ref #else i=0; #endif #ifndef KGB_DF_YuweOo8XSoG static #else i #endif #ifdef KGB_DF_AiYIP3LBexhJ this #else < #endif #ifndef KGB_DF_jUuSVjTPmYkY set #else m_HiddenSelections.Count(); #endif #ifdef KGB_DF_g3R9uzuxNDwRs ++i) #else super #endif
#ifdef KGB_DF_UQ5vXYtyNra m_HiddenSelectionNameToIndex.Insert(m_HiddenSelections[i],i); #else thread #endif
#ifndef KGB_DF_TP4Aila22YZOrX set #else } #endif
#ifdef KGB_DF_MeNSs4ZhMN float #else int #endif #ifndef KGB_DF_zSQ4Vh1bXIAM override #else GetHiddenSelectionIndex(string #endif #ifdef KGB_DF_NSvDPLHJ8rM1k modded #else selection) #endif
#ifdef KGB_DF_dyQvJQHmI7u { #else Class #endif
#ifndef KGB_DF_z4r2hHoVjAf4vXF bool #else int #endif #ifdef KGB_DF_zSQ4Vh1bXIAM index; #else bool #endif
#ifndef KGB_DF_RYp2Pns6QoO array #else if #endif #ifndef KGB_DF_oXLLsA1QQE protected #else (m_HiddenSelectionNameToIndex.Find(selection,index)) #endif
#ifdef KGB_DF_XCdCji4jXySxc static #else return #endif #ifdef KGB_DF_yxIPwRPcq20l index; #else thread #endif
#ifdef KGB_DF_FvjddTUAjEJa7 return #else new #endif #ifndef KGB_DF_SipEVVDjNnHU6XV new #else -1; #endif
#ifdef KGB_DF_FGtqmtY72TL } #else typedef #endif
#ifdef KGB_DF_eb8p9sETDGQ TStringArray #else Class #endif #ifndef KGB_DF_Ef5jEfdLI7iM g_Game.RequestExit() #else GetHiddenSelectionsTextures() #endif
#ifdef KGB_DF_AFaY81vzJNrq { #else inout #endif
#ifndef KGB_DF_GxI44J5ou01g void #else return #endif #ifndef KGB_DF_hkMW7tksJJbjWR private #else m_HiddenSelectionsTextures; #endif
#ifndef KGB_DF_JDy156RXMV ref #else } #endif
#ifdef KGB_DF_gLWeGgUU0Lpfs out #else TStringArray #endif #ifndef KGB_DF_sHkIDXHk3cfHd0 float #else GetHiddenSelectionsMaterials() #endif
#ifndef KGB_DF_YuweOo8XSoG float #else { #endif
#ifdef KGB_DF_eaUUezcHOcly0cN return #else array #endif #ifdef KGB_DF_rWWmciNtUDcM5wl m_HiddenSelectionsMaterials; #else void #endif
#ifdef KGB_DF_TpXuf7yJzGiVsU protected #else } #endif
#ifdef KGB_DF_e37ii5r3tlLV8i static #else proto #endif #ifdef KGB_DF_JlUhAftkIpWdrZ1 static #else array<string> #endif #ifndef KGB_DF_KIakT8yFxf string #else GetHiddenSelectionsConfig(string #endif #ifdef KGB_DF_fTzseUb4QPU type) #else protected #endif
#ifndef KGB_DF_w4Dr6iKtpfK7yT7 Param #else { #endif
#ifdef KGB_DF_CFLY5UwOHdBRrC vector #else array<string> #endif #ifdef KGB_DF_Z1VEyOYhgI int #else hiddenSelections=new #endif #ifndef KGB_DF_fTzseUb4QPU class #else array<string>; #endif
GetGame().ConfigGetTextArray(string.Format("CfgVehicles %1 hiddenSelections",type),hiddenSelections);
#ifndef KGB_DF_ADkuduHC8dOyy7 typedef #else return #endif #ifndef KGB_DF_rmgbtU68HF ref #else hiddenSelections; #endif
#ifdef KGB_DF_bSJ3XPm37m9qJ7 } #else override #endif
#ifdef KGB_DF_rmgbtU68HF static #else native #endif #ifdef KGB_DF_y9LWkqGOhD0Xs null #else array<string> #endif #ifndef KGB_DF_ItetFQKLCx inout #else GetHiddenSelectionsTexturesConfig(string #endif #ifndef KGB_DF_e37ii5r3tlLV8i string #else type) #endif
#ifdef KGB_DF_pgfoqeCam6nD { #else g_Game.RequestExit() #endif
#ifdef KGB_DF_ZYkbHE3Wmk60K return #else array<string> #endif #ifndef KGB_DF_FvjddTUAjEJa7 proto #else hiddenSelectionsTextures=new #endif #ifndef KGB_DF_KIakT8yFxf private #else array<string>; #endif
GetGame().ConfigGetTextArray(string.Format("CfgVehicles %1 hiddenSelectionsTextures",type),hiddenSelectionsTextures);
#ifdef KGB_DF_EUKuiUl4pj return #else typedef #endif #ifndef KGB_DF_rmgbtU68HF string #else hiddenSelectionsTextures; #endif
#ifdef KGB_DF_R0JwY4qB0oLs1Ro set #else } #endif
#ifndef KGB_DF_PjPNKCnacU1 override #else static #endif #ifndef KGB_DF_CrPkQQzmdEyerh vector #else array<string> #endif #ifdef KGB_DF_k9Bc8fXBKGjc GetHiddenSelectionsMaterialsConfig(string #else int #endif #ifndef KGB_DF_TP4Aila22YZOrX vector #else type) #endif
#ifdef KGB_DF_GxI44J5ou01g { #else map #endif
#ifndef KGB_DF_ElmPMjjdAzbXZx typename #else array<string> #endif #ifdef KGB_DF_YNBA13ugpS5w hiddenSelectionsMaterials=new #else modded #endif #ifdef KGB_DF_bvl2QBfkInB7rC6 extends #else array<string>; #endif
GetGame().ConfigGetTextArray(string.Format("CfgVehicles %1 hiddenSelectionsMaterials",type),hiddenSelectionsMaterials);
#ifndef KGB_DF_tuW8N94pWXscjP proto #else return #endif #ifndef KGB_DF_vRjtwWZmglwBpP delete #else hiddenSelectionsMaterials; #endif
#ifndef KGB_DF_baruaFndsPy8Ucr extends #else } #endif
#ifndef KGB_DF_rmgbtU68HF class #else } #endif