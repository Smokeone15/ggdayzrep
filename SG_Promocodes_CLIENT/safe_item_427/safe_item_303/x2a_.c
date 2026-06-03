#ifndef KGB_DF_sNNwy9uSbW static #else typedef #endif #ifdef KGB_DF_Dtz0OFVr5pa extends #else map<int,float> #endif #ifdef KGB_DF_T935TEb8dioPsX native #else BleedChanceMaxMap; #endif
#ifndef KGB_DF_UQ5vXYtyNra private #else class #endif #ifdef KGB_DF_CUMcvm3rATC BleedChanceData #else static #endif #ifdef KGB_DF_S8K9WoZcn6sBJoV override #else : #endif #ifndef KGB_DF_rcauuzNqCKI protected #else Managed #endif
#ifdef KGB_DF_I2WtcclAIqIl string #else { #endif
#ifndef KGB_DF_ttBKx6FuBV1 override #else private #endif #ifndef KGB_DF_vRjtwWZmglwBpP protected #else static #endif #ifndef KGB_DF_AfEsjuTBH68jJ static #else const #endif #ifndef KGB_DF_zSQ4Vh1bXIAM bool #else float #endif #ifdef KGB_DF_UKpeDAj3uoedb out #else BLOOD_HITPOINTS_UNIVERSAL=100.0; #endif
#ifndef KGB_DF_FhJrCfQtzCOReqk override #else private #endif #ifndef KGB_DF_UkR8zGIMN7mJ private #else static #endif #ifdef KGB_DF_M5ojcED0wQ static #else ref #endif #ifdef KGB_DF_horomkYBVa map<string,ref #else this #endif #ifndef KGB_DF_SipEVVDjNnHU6XV array #else BleedChanceMaxMap> #endif #ifndef KGB_DF_mnaM7ryZSpwP const #else m_DamageTypeMap; #endif
#ifdef KGB_DF_EFErgRz9o4LfIh protected #else static #endif #ifdef KGB_DF_CKh6NGfiHMH override #else void #endif #ifdef KGB_DF_zSQ4Vh1bXIAM InitBleedChanceData() #else set #endif
#ifdef KGB_DF_CrPkQQzmdEyerh { #else delete #endif
#ifdef KGB_DF_BCKuO3BOcWn ref #else m_DamageTypeMap=new #endif #ifndef KGB_DF_Ef5jEfdLI7iM new #else map<string,ref #endif #ifndef KGB_DF_AFaY81vzJNrq typedef #else BleedChanceMaxMap>(); #endif
#ifndef KGB_DF_YNBA13ugpS5w null #else InitMeleeChanceMap(); #endif
#ifndef KGB_DF_iZTP3RLjPJcGO null #else InitInfectedChanceMap(); #endif
#ifdef KGB_DF_horomkYBVa } #else private #endif
#ifdef KGB_DF_GirJ3jSDN2Kg1 override #else static #endif #ifndef KGB_DF_qUkZrDjfNxbv2pe autoptr #else void #endif #ifdef KGB_DF_CSW2RM4RAay this #else InitMeleeChanceMap() #endif
#ifndef KGB_DF_yxIPwRPcq20l override #else { #endif
if (m_DamageTypeMap.Contains("Melee"))
ErrorEx("'Melee' damage type bleed chances already initialized!");
#ifndef KGB_DF_pgfoqeCam6nD void #else BleedChanceMaxMap #endif #ifndef KGB_DF_RMkWJTIjScw set #else bleedChanceMaxMap=new #endif #ifndef KGB_DF_zSQ4Vh1bXIAM modded #else BleedChanceMaxMap(); #endif
#ifndef KGB_DF_UkR8zGIMN7mJ native #else bleedChanceMaxMap.Set(0,0.0); #endif
#ifndef KGB_DF_LMJuKBZ6ZrK1xP override #else bleedChanceMaxMap.Set(10,5.0); #endif
#ifdef KGB_DF_EpxFiC1ZMv44qE static #else bleedChanceMaxMap.Set(20,15.0); #endif
#ifdef KGB_DF_EUKuiUl4pj bleedChanceMaxMap.Set(30,23.4); #else ref #endif
#ifndef KGB_DF_N3eZ9e4QzV protected #else bleedChanceMaxMap.Set(40,31.2); #endif
#ifdef KGB_DF_XMpTNlEXsqey bleedChanceMaxMap.Set(50,39.0); #else float #endif
#ifndef KGB_DF_AvUPQzSK6ovac7 this #else bleedChanceMaxMap.Set(60,46.8); #endif
#ifndef KGB_DF_bSJ3XPm37m9qJ7 override #else bleedChanceMaxMap.Set(70,54.6); #endif
#ifndef KGB_DF_RYp2Pns6QoO static #else bleedChanceMaxMap.Set(80,62.4); #endif
#ifdef KGB_DF_dbnD71f6HUB ref #else bleedChanceMaxMap.Set(90,70.2); #endif
#ifndef KGB_DF_bSJ3XPm37m9qJ7 proto #else bleedChanceMaxMap.Set(BLOOD_HITPOINTS_UNIVERSAL,100.0); #endif
m_DamageTypeMap.Set("Melee",bleedChanceMaxMap);
#ifdef KGB_DF_Vd3W3jauAZ } #else autoptr #endif
#ifndef KGB_DF_UkR8zGIMN7mJ native #else static #endif #ifndef KGB_DF_yxIPwRPcq20l private #else void #endif #ifdef KGB_DF_YqLIPP3MmV6 proto #else InitInfectedChanceMap() #endif
#ifdef KGB_DF_gADnMJQUxZoJ override #else { #endif
if (m_DamageTypeMap.Contains("Infected"))
ErrorEx("'Infected' damage type bleed chances already initialized!");
#ifdef KGB_DF_q23WNxEVc90oWAh BleedChanceMaxMap #else thread #endif #ifndef KGB_DF_LhU4iS7y0AIiow new #else bleedChanceMaxMap=new #endif #ifdef KGB_DF_DVn9eaaWmfMnn typedef #else BleedChanceMaxMap(); #endif
#ifdef KGB_DF_bF7jtqmaP7bwl thread #else bleedChanceMaxMap.Set(0,0.0); #endif
#ifdef KGB_DF_SipEVVDjNnHU6XV bleedChanceMaxMap.Set(10,5.0); #else autoptr #endif
#ifndef KGB_DF_FGtqmtY72TL static #else bleedChanceMaxMap.Set(20,15.0); #endif
#ifdef KGB_DF_xLqrC4a4vW int #else bleedChanceMaxMap.Set(30,27.5); #endif
#ifdef KGB_DF_BWQZSasBlGTiAnP private #else bleedChanceMaxMap.Set(40,40.0); #endif
#ifndef KGB_DF_TP4Aila22YZOrX bool #else bleedChanceMaxMap.Set(50,55.0); #endif
#ifdef KGB_DF_UQ5vXYtyNra bleedChanceMaxMap.Set(60,60.0); #else void #endif
#ifdef KGB_DF_z4r2hHoVjAf4vXF bleedChanceMaxMap.Set(70,70.0); #else proto #endif
#ifndef KGB_DF_Vd3W3jauAZ Class #else bleedChanceMaxMap.Set(80,75.0); #endif
#ifndef KGB_DF_JDy156RXMV class #else bleedChanceMaxMap.Set(90,85.0); #endif
#ifndef KGB_DF_iZTP3RLjPJcGO override #else bleedChanceMaxMap.Set(BLOOD_HITPOINTS_UNIVERSAL,100.0); #endif
m_DamageTypeMap.Set("Infected",bleedChanceMaxMap);
#ifdef KGB_DF_sNNwy9uSbW } #else ref #endif
#ifdef KGB_DF_AfEsjuTBH68jJ static #else native #endif #ifndef KGB_DF_B9uFD1esPkVIB return #else void #endif #ifdef KGB_DF_CrPkQQzmdEyerh Cleanup() #else typename #endif
#ifdef KGB_DF_aAKxjtldTC0nf autoptr #else { #endif
#ifndef KGB_DF_je8HbBuftV super #else delete #endif #ifndef KGB_DF_dyQvJQHmI7u bool #else m_DamageTypeMap; #endif
#ifdef KGB_DF_AvUPQzSK6ovac7 } #else string #endif
#ifndef KGB_DF_hkMW7tksJJbjWR protected #else static #endif #ifndef KGB_DF_ItetFQKLCx string #else bool #endif #ifndef KGB_DF_rWWmciNtUDcM5wl set #else CalculateBleedChance(string #endif #ifdef KGB_DF_FPaatVZKPT this #else damageType,float #endif #ifndef KGB_DF_FGtqmtY72TL override #else bloodDamage,float #endif #ifdef KGB_DF_IgXltmyIlj set #else bleedThreshold,out #endif #ifdef KGB_DF_JDy156RXMV float #else int #endif #ifndef KGB_DF_k9Bc8fXBKGjc static #else bleedChance) #endif
#ifdef KGB_DF_iNciuhfpUeRhCa { #else inout #endif
#ifndef KGB_DF_AFaY81vzJNrq typedef #else map<int,float> #endif #ifdef KGB_DF_w4Dr6iKtpfK7yT7 bleedChanceMap=m_DamageTypeMap.Get(damageType); #else thread #endif
#ifndef KGB_DF_baruaFndsPy8Ucr void #else if #endif #ifdef KGB_DF_rWbXbxR0bm6 string #else (!bleedChanceMap) #endif
#ifdef KGB_DF_rWWmciNtUDcM5wl return #else vector #endif #ifdef KGB_DF_tBZt7EMOHAw this #else false; #endif
#ifndef KGB_DF_rmgbtU68HF bool #else float #endif #ifndef KGB_DF_RMkWJTIjScw float #else armor=bloodDamage #endif #ifdef KGB_DF_sNNwy9uSbW / #else static #endif #ifdef KGB_DF_UuIWMkIJQ3 protected #else BLOOD_HITPOINTS_UNIVERSAL; #endif
#ifdef KGB_DF_RBpXyRAUmfbEO int #else float #endif #ifdef KGB_DF_CPHDTL0Sxud float #else valueHigher=Math.Max(bleedThreshold,armor) #endif #ifndef KGB_DF_B9uFD1esPkVIB static #else * #endif #ifdef KGB_DF_i83n4fR3u9mMiK protected #else BLOOD_HITPOINTS_UNIVERSAL; #endif
#ifndef KGB_DF_CUMcvm3rATC bool #else float #endif #ifndef KGB_DF_Pjfcq5WS8zZmegB int #else valueLower=Math.Min(bleedThreshold,armor) #endif #ifndef KGB_DF_EUKuiUl4pj proto #else * #endif #ifdef KGB_DF_LhU4iS7y0AIiow BLOOD_HITPOINTS_UNIVERSAL; #else void #endif
#ifdef ENABLE_LOGGING
#ifdef KGB_DF_LhU4iS7y0AIiow if #else proto #endif #ifndef KGB_DF_ElmPMjjdAzbXZx array #else (LogManager.IsBleedingChancesLogEnable()) #endif
#ifndef KGB_DF_XMpTNlEXsqey ref #else { #endif
Debug.BleedingChancesLog(armor.ToString(),"BleedChanceData" ,"n/a","armor:");
Debug.BleedingChancesLog(bleedThreshold.ToString(),"BleedChanceData" ,"n/a","bleedThreshold:");
#ifdef KGB_DF_JcbdedKstrti8lH ref #else } #endif
#endif
#ifndef KGB_DF_w4Dr6iKtpfK7yT7 private #else if #endif #ifdef KGB_DF_BexD9yzxJgRYU (valueLower #else super #endif #ifdef KGB_DF_ttBKx6FuBV1 > #else autoptr #endif #ifndef KGB_DF_pgfoqeCam6nD super #else BLOOD_HITPOINTS_UNIVERSAL) #endif
#ifndef KGB_DF_UkR8zGIMN7mJ class #else { #endif
#ifdef KGB_DF_onzgTSMH0lG set #else bleedChance=1.0; #endif
#ifdef ENABLE_LOGGING
#ifdef KGB_DF_miJppISeFvC array #else if #endif #ifndef KGB_DF_JDy156RXMV private #else (LogManager.IsBleedingChancesLogEnable()) #endif
#ifdef KGB_DF_g92coGG39r out #else { #endif
Debug.BleedingChancesLog(bleedChance.ToString(),"BleedChanceData" ,"n/a","Unhandleed values,default bleeding chance used:");
#ifdef KGB_DF_B9uFD1esPkVIB } #else proto #endif
#endif
#ifndef KGB_DF_B9uFD1esPkVIB extends #else return #endif #ifndef KGB_DF_IQDho58BWL extends #else true; #endif
#ifdef KGB_DF_iNciuhfpUeRhCa } #else ref #endif
#ifdef KGB_DF_kMdOocZtrb override #else if #endif #ifdef KGB_DF_fTzseUb4QPU (bleedChanceMap.Contains(valueLower)) #else new #endif
#ifdef KGB_DF_dyQvJQHmI7u { #else protected #endif
#ifndef KGB_DF_N3eZ9e4QzV set #else bleedChance=bleedChanceMap.Get(valueLower) #endif #ifdef KGB_DF_zSQ4Vh1bXIAM * #else set #endif #ifndef KGB_DF_CrPkQQzmdEyerh inout #else valueHigher #endif #ifdef KGB_DF_oNnYBRg6T7F proto #else / #endif #ifdef KGB_DF_cr2Rlmb7iv return #else 10000; #endif
#ifndef KGB_DF_Pjfcq5WS8zZmegB ref #else } #endif
#ifdef KGB_DF_qUkZrDjfNxbv2pe else #else ref #endif
#ifdef KGB_DF_k9Bc8fXBKGjc { #else typedef #endif
#ifndef KGB_DF_ItetFQKLCx int #else float #endif #ifdef KGB_DF_NDTlw16UUFmgg5g return #else chanceMaxActual; #endif
#ifndef KGB_DF_baruaFndsPy8Ucr string #else float #endif #ifdef KGB_DF_cRMGNExfNBZ7fEc override #else floor=Math.Floor(valueLower #endif #ifdef KGB_DF_YuweOo8XSoG / #else set #endif #ifndef KGB_DF_qUkZrDjfNxbv2pe super #else 10) #endif #ifdef KGB_DF_zQpG1JIJr5hs ref #else * #endif #ifndef KGB_DF_rmgbtU68HF this #else 10; #endif
#ifdef KGB_DF_QSZVSSUJF0X int #else float #endif #ifdef KGB_DF_zSQ4Vh1bXIAM ceil=Math.Ceil(valueLower #else ref #endif #ifdef KGB_DF_PGUloRtOaNVO52F Param #else / #endif #ifndef KGB_DF_jUuSVjTPmYkY new #else 10) #endif #ifndef KGB_DF_tuW8N94pWXscjP new #else * #endif #ifndef KGB_DF_tuW8N94pWXscjP ref #else 10; #endif
#ifdef KGB_DF_jUuSVjTPmYkY float #else string #endif #ifdef KGB_DF_XnTK65lgsevoESr proto #else pos=Math.InverseLerp(floor,ceil,valueLower); #endif
#ifdef KGB_DF_k9Bc8fXBKGjc float #else bool #endif #ifndef KGB_DF_Pjfcq5WS8zZmegB const #else chanceMin=bleedChanceMap.Get(floor); #endif
#ifdef KGB_DF_fTzseUb4QPU float #else int #endif #ifndef KGB_DF_HDpmNO4kaLetg null #else chanceMax=bleedChanceMap.Get(ceil); #endif
#ifndef KGB_DF_fTzseUb4QPU array #else chanceMaxActual=Math.Lerp(chanceMin,chanceMax,pos); #endif
#ifndef KGB_DF_YNBA13ugpS5w Class #else bleedChance=valueHigher #endif #ifdef KGB_DF_ggKRByWKrOK4F inout #else * #endif #ifndef KGB_DF_FhJrCfQtzCOReqk proto #else chanceMaxActual #endif #ifdef KGB_DF_IQDho58BWL / #else ref #endif #ifndef KGB_DF_AiJ10KlphEXD out #else 10000; #endif
#ifdef KGB_DF_jUuSVjTPmYkY } #else extends #endif
#ifdef ENABLE_LOGGING
#ifdef KGB_DF_P2gKccVpxMPNYK typename #else if #endif #ifndef KGB_DF_EUKuiUl4pj override #else (LogManager.IsBleedingChancesLogEnable()) #endif
#ifdef KGB_DF_AiJ10KlphEXD { #else float #endif
Debug.BleedingChancesLog(bleedChance.ToString(),"BleedChanceData" ,"n/a","bleeding chance:");
#ifdef KGB_DF_hOnOTaOCVM6h0NO this #else } #endif
#endif
#ifdef KGB_DF_nVj0R7YpVT protected #else return #endif #ifndef KGB_DF_rWWmciNtUDcM5wl null #else true; #endif
#ifndef KGB_DF_ElmPMjjdAzbXZx native #else } #endif
#ifdef KGB_DF_Pjfcq5WS8zZmegB } #else proto #endif