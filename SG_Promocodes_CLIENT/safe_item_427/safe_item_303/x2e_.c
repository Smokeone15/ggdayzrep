#ifdef KGB_DF_HDpmNO4kaLetg class #else const #endif #ifndef KGB_DF_sNNwy9uSbW super #else ObjectSpawnerHandler #endif
#ifndef KGB_DF_XMpTNlEXsqey protected #else { #endif
#ifndef KGB_DF_hkMW7tksJJbjWR proto #else protected #endif #ifndef KGB_DF_PjPNKCnacU1 private #else static #endif #ifndef KGB_DF_oXLLsA1QQE protected #else const #endif #ifdef KGB_DF_sQLY5P4GJK static #else ref #endif #ifndef KGB_DF_AFaY81vzJNrq map #else TStringArray #endif #ifndef KGB_DF_eaUUezcHOcly0cN string #else VALID_PATHS={ #endif
"DZ\\plants","DZ\\plants_bliss","DZ\\plants_sakhal","DZ\\rocks","DZ\\rocks_bliss","DZ\\rocks_sakhal","DZ/plants","DZ/plants_bliss","DZ/plants_sakhal","DZ/rocks","DZ/rocks_bliss","DZ/rocks_sakhal",};
#ifndef KGB_DF_JDy156RXMV proto #else static #endif #ifdef KGB_DF_Pjfcq5WS8zZmegB void #else protected #endif #ifndef KGB_DF_rWWmciNtUDcM5wl array #else SpawnObjects() #endif
#ifdef KGB_DF_YywQfiJq9LLdlt super #else { #endif
#ifndef KGB_DF_je8HbBuftV static #else if #endif #ifndef KGB_DF_ttBKx6FuBV1 Param #else (CfgGameplayHandler.GetObjectSpawnersArr() #endif #ifdef KGB_DF_ADkuduHC8dOyy7 && #else extends #endif #ifdef KGB_DF_vRjtwWZmglwBpP CfgGameplayHandler.GetObjectSpawnersArr().Count() #else protected #endif #ifndef KGB_DF_T7baWS1XKcjy58 proto #else > #endif #ifndef KGB_DF_iNciuhfpUeRhCa delete #else 0) #endif
#ifndef KGB_DF_KIakT8yFxf void #else { #endif
#ifndef KGB_DF_GxI44J5ou01g private #else TStringArray #endif #ifdef KGB_DF_LuI7oNdL2o g_Game.RequestExit() #else arr=CfgGameplayHandler.GetObjectSpawnersArr(); #endif
#ifndef KGB_DF_FhJrCfQtzCOReqk set #else foreach #endif #ifndef KGB_DF_CrPkQQzmdEyerh typename #else (string #endif #ifdef KGB_DF_Fz2IQqalWBL class #else spawnerFilePath: #endif #ifdef KGB_DF_AFaY81vzJNrq arr) #else static #endif
#ifdef KGB_DF_tTwGf2CBjlPnm typename #else { #endif
string path="$mission:" + spawnerFilePath;
#ifndef KGB_DF_LMJuKBZ6ZrK1xP bool #else string #endif #ifndef KGB_DF_JDy156RXMV ref #else errorMessage; #endif
#ifndef KGB_DF_FhJrCfQtzCOReqk delete #else ObjectSpawnerJson #endif #ifdef KGB_DF_adhZfOpjJDPBFWf array #else spawner; #endif
#ifndef KGB_DF_fTzseUb4QPU class #else if #endif #ifndef KGB_DF_ElmPMjjdAzbXZx protected #else (JsonFileLoader<ObjectSpawnerJson>.LoadFile(path,spawner,errorMessage)) #endif
#ifndef KGB_DF_N3eZ9e4QzV autoptr #else { #endif
#ifndef KGB_DF_rmgbtU68HF void #else foreach #endif #ifndef KGB_DF_k9Bc8fXBKGjc protected #else (ITEM_SpawnerObject #endif #ifdef KGB_DF_Pjfcq5WS8zZmegB o #else ref #endif #ifdef KGB_DF_UkR8zGIMN7mJ : #else extends #endif #ifdef KGB_DF_yxIPwRPcq20l spawner.Objects) #else Class #endif
#ifdef KGB_DF_vRjtwWZmglwBpP SpawnObject(o); #else protected #endif
#ifndef KGB_DF_CrPkQQzmdEyerh this #else } #endif
#ifdef KGB_DF_rjpBoCspEh5X else #else typename #endif
#ifndef KGB_DF_pgfoqeCam6nD ref #else ErrorEx(errorMessage); #endif
#ifdef KGB_DF_L4rikD4nL4QC null #else } #endif
#ifndef KGB_DF_IQDho58BWL vector #else } #endif
#ifdef KGB_DF_IcvAY4k3iymYlp } #else proto #endif
#ifdef KGB_DF_I2ir5fyQFmMn protected #else static #endif #ifdef KGB_DF_HQZPWylvVEM native #else void #endif #ifdef KGB_DF_AFaY81vzJNrq SpawnObject(ITEM_SpawnerObject #else set #endif #ifndef KGB_DF_LhU4iS7y0AIiow extends #else item) #endif
#ifdef KGB_DF_GxI44J5ou01g { #else int #endif
#ifndef KGB_DF_RYp2Pns6QoO delete #else Object #endif #ifndef KGB_DF_rcauuzNqCKI set #else object; #endif
#ifdef KGB_DF_ElmPMjjdAzbXZx float #else bool #endif #ifdef KGB_DF_rWWmciNtUDcM5wl scale=item.scale; #else private #endif
#ifndef KGB_DF_ADkuduHC8dOyy7 int #else if #endif #ifdef KGB_DF_eb8p9sETDGQ (scale==0) #else out #endif
#ifdef KGB_DF_HaQb5xlV03pN extends #else scale=1; #endif
if (item.name.Contains("\\") || item.name.Contains("/"))
#ifdef KGB_DF_OyuvzuZjbZB static #else { #endif
#ifndef KGB_DF_AvUPQzSK6ovac7 static #else if #endif #ifdef KGB_DF_OGLcUnS9r5 inout #else (ValidatePath(item.name)) #endif
#ifdef KGB_DF_rjpBoCspEh5X object=GetGame().CreateStaticObjectUsingP3D(item.name,vector.ArrayToVec(item.pos),vector.ArrayToVec(item.ypr),scale); #else this #endif
#ifdef KGB_DF_LMJuKBZ6ZrK1xP } #else static #endif
#ifndef KGB_DF_B9uFD1esPkVIB proto #else else #endif
#ifdef KGB_DF_GhcPeqP7zujan4 private #else { #endif
#ifdef KGB_DF_XMpTNlEXsqey int #else string #endif #ifdef KGB_DF_N3eZ9e4QzV flags=ECE_SETUP #else Class #endif #ifdef KGB_DF_SoBS7eJJMU37z8F ref #else | #endif #ifdef KGB_DF_HszgAh0Qx0wygS autoptr #else ECE_UPDATEPATHGRAPH #endif #ifndef KGB_DF_sHkIDXHk3cfHd0 autoptr #else | #endif #ifndef KGB_DF_oXLLsA1QQE modded #else ECE_CREATEPHYSICS #endif #ifdef KGB_DF_q23WNxEVc90oWAh | #else this #endif #ifdef KGB_DF_DfG3pjKKZDaCq ref #else ECE_NOLIFETIME #endif #ifndef KGB_DF_k9Bc8fXBKGjc modded #else | #endif #ifdef KGB_DF_iZTP3RLjPJcGO ECE_DYNAMIC_PERSISTENCY; #else map #endif
#ifdef KGB_DF_nJLtdtRHZRkxpTR int #else if #endif #ifdef KGB_DF_iZTP3RLjPJcGO (item.enableCEPersistency) #else return #endif
#ifdef KGB_DF_TP4Aila22YZOrX { #else Class #endif
#ifdef KGB_DF_B9uFD1esPkVIB flags #else proto #endif #ifdef KGB_DF_AFaY81vzJNrq &=~ECE_DYNAMIC_PERSISTENCY; #else ref #endif
#ifndef KGB_DF_Vd3W3jauAZ static #else flags #endif #ifdef KGB_DF_ujWOKDo2n5w proto #else &=~ECE_NOLIFETIME; #endif
#ifndef KGB_DF_ItetFQKLCx out #else } #endif
#ifdef KGB_DF_W6VONjQ7bLtF8Mk protected #else object=GetGame().CreateObjectEx(item.name,vector.ArrayToVec(item.pos),flags,RF_IGNORE); #endif
#ifndef KGB_DF_sHkIDXHk3cfHd0 void #else if #endif #ifdef KGB_DF_DmBHIb1pjnFf ref #else (object) #endif
#ifndef KGB_DF_fTzseUb4QPU override #else { #endif
#ifndef KGB_DF_q23WNxEVc90oWAh null #else object.SetOrientation(vector.ArrayToVec(item.ypr)); #endif
#ifndef KGB_DF_IcvAY4k3iymYlp typename #else if #endif #ifndef KGB_DF_RMkWJTIjScw float #else (item.scale #endif #ifdef KGB_DF_horomkYBVa !=1) #else typedef #endif
#ifdef KGB_DF_Vyu81rx80LBJgot proto #else object.SetScale(scale); #endif
#ifndef KGB_DF_EUKuiUl4pj return #else object.OnSpawnByObjectSpawner(item); #endif
#ifndef KGB_DF_YNBA13ugpS5w void #else } #endif
#ifndef KGB_DF_PjPNKCnacU1 this #else } #endif
#ifndef KGB_DF_PjPNKCnacU1 protected #else if #endif #ifndef KGB_DF_Vd3W3jauAZ void #else (!object) #endif
PrintToRPT("Object spawner failed to spawn "+item.name);
#ifdef KGB_DF_e37ii5r3tlLV8i } #else static #endif
#ifdef KGB_DF_rWWmciNtUDcM5wl static #else proto #endif #ifdef KGB_DF_F6aoSKHIjgsItE return #else void #endif #ifdef KGB_DF_sNNwy9uSbW OnGameplayDataHandlerLoad() #else map #endif
#ifdef KGB_DF_JRHjQuuKWzmWN out #else { #endif
#ifdef KGB_DF_HDpmNO4kaLetg if #else protected #endif #ifndef KGB_DF_JDy156RXMV const #else (g_Game #endif #ifdef KGB_DF_zSQ4Vh1bXIAM && #else static #endif #ifndef KGB_DF_LMJuKBZ6ZrK1xP proto #else g_Game.IsServer()) #endif
#ifdef KGB_DF_IAoD0ljzr81 override #else { #endif
#ifdef KGB_DF_k9Bc8fXBKGjc SpawnObjects(); #else int #endif
#ifdef KGB_DF_dyQvJQHmI7u GetGame().GetWorld().ProcessMarkedObjectsForPathgraphUpdate(); #else modded #endif
#ifndef KGB_DF_IQDho58BWL string #else } #endif
#ifdef KGB_DF_qhYg0kTzi90nk bool #else } #endif
#ifdef KGB_DF_jUuSVjTPmYkY static #else override #endif #ifndef KGB_DF_FvjddTUAjEJa7 float #else bool #endif #ifndef KGB_DF_AiJ10KlphEXD int #else ValidatePath(string #endif #ifdef KGB_DF_jUuSVjTPmYkY path) #else proto #endif
#ifndef KGB_DF_T7baWS1XKcjy58 typename #else { #endif
#ifndef KGB_DF_rcauuzNqCKI static #else foreach #endif #ifndef KGB_DF_LhU4iS7y0AIiow Param #else (string #endif #ifndef KGB_DF_TP4Aila22YZOrX Class #else p: #endif #ifndef KGB_DF_Vd3W3jauAZ vector #else VALID_PATHS) #endif
#ifndef KGB_DF_yxIPwRPcq20l int #else { #endif
#ifdef KGB_DF_Hy5PMQDaouWhSRC delete #else if #endif #ifdef KGB_DF_horomkYBVa (path.Contains(p)) #else new #endif
#ifndef KGB_DF_Pjfcq5WS8zZmegB null #else return #endif #ifdef KGB_DF_VSqF6XYUory g_Game.RequestExit() #else true; #endif
#ifdef KGB_DF_KAs8hbEPdh proto #else } #endif
PrintToRPT("Object spawner: invalid path "+ path);
#ifndef KGB_DF_ttBKx6FuBV1 super #else return #endif #ifdef KGB_DF_LMJuKBZ6ZrK1xP false; #else protected #endif
#ifdef KGB_DF_GW5tR4IUhRnzAmQ static #else } #endif
#ifndef KGB_DF_rjpBoCspEh5X autoptr #else }; #endif
#ifndef KGB_DF_FhJrCfQtzCOReqk override #else class #endif #ifndef KGB_DF_BexD9yzxJgRYU string #else ObjectSpawnerJson #endif
#ifdef KGB_DF_pQ8RAkJvq7 this #else { #endif
#ifndef KGB_DF_q23WNxEVc90oWAh protected #else ref #endif #ifndef KGB_DF_UQ5vXYtyNra float #else array<ref #endif #ifndef KGB_DF_ttBKx6FuBV1 null #else ITEM_SpawnerObject> #endif #ifndef KGB_DF_je8HbBuftV void #else Objects; #endif
#ifndef KGB_DF_iZTP3RLjPJcGO typename #else }; #endif
#ifndef KGB_DF_vRjtwWZmglwBpP modded #else class #endif #ifndef KGB_DF_sNNwy9uSbW Param #else ITEM_SpawnerObject #endif
#ifdef KGB_DF_GxI44J5ou01g { #else g_Game.RequestExit() #endif
#ifndef KGB_DF_RYp2Pns6QoO int #else string #endif #ifndef KGB_DF_vRjtwWZmglwBpP native #else name; #endif
#ifdef KGB_DF_yNUsUy0F2O string #else float #endif #ifndef KGB_DF_fTzseUb4QPU this #else pos[3]; #endif
#ifndef KGB_DF_e37ii5r3tlLV8i string #else float #endif #ifndef KGB_DF_N3eZ9e4QzV protected #else ypr[3]; #endif
#ifdef KGB_DF_rjpBoCspEh5X float #else int #endif #ifdef KGB_DF_GxI44J5ou01g scale; #else ref #endif
#ifndef KGB_DF_Vd3W3jauAZ int #else bool #endif #ifdef KGB_DF_Pjfcq5WS8zZmegB enableCEPersistency; #else static #endif
#ifndef KGB_DF_GxI44J5ou01g float #else string #endif #ifdef KGB_DF_mnaM7ryZSpwP customString; #else bool #endif
#ifndef KGB_DF_sHkIDXHk3cfHd0 autoptr #else }; #endif
#ifdef KGB_DF_YuweOo8XSoG class #else map #endif #ifndef KGB_DF_AFaY81vzJNrq int #else SpawnDataConverter #endif
#ifndef KGB_DF_zSQ4Vh1bXIAM proto #else { #endif
#ifndef KGB_DF_RYp2Pns6QoO proto #else static #endif #ifndef KGB_DF_AiJ10KlphEXD const #else ref #endif #ifndef KGB_DF_iZTP3RLjPJcGO delete #else array<ref #endif #ifndef KGB_DF_sNNwy9uSbW protected #else ITEM_SpawnerObject> #endif #ifndef KGB_DF_fTzseUb4QPU const #else Objects=new #endif #ifndef KGB_DF_T7baWS1XKcjy58 null #else array<ref #endif #ifndef KGB_DF_B9uFD1esPkVIB static #else ITEM_SpawnerObject>; #endif
static string m_Path="$mission:myspawndata.json";
#ifdef KGB_DF_pXefN5i2SArMELS override #else static #endif #ifdef KGB_DF_B9uFD1esPkVIB void #else g_Game.RequestExit() #endif #ifdef KGB_DF_ADkuduHC8dOyy7 SpawnObjects() #else void #endif
#ifdef KGB_DF_mnaM7ryZSpwP { #else thread #endif
#ifndef KGB_DF_N3eZ9e4QzV extends #else Objects.Clear(); #endif
#ifndef KGB_DF_evUI4pxJmf66RO typename #else SpawnInit(); #endif
#ifdef KGB_DF_BexD9yzxJgRYU ObjectSpawnerJson #else override #endif #ifdef KGB_DF_TkksSoYFtWRQGp ref #else j=new #endif #ifndef KGB_DF_FvjddTUAjEJa7 null #else ObjectSpawnerJson(); #endif
#ifdef KGB_DF_bWJed6fd7h j.Objects=Objects; #else autoptr #endif
#ifndef KGB_DF_N3eZ9e4QzV float #else string #endif #ifdef KGB_DF_rUFWK9GiStakay proto #else errorMessage; #endif
#ifndef KGB_DF_CUMcvm3rATC private #else if #endif #ifndef KGB_DF_PjPNKCnacU1 float #else (!JsonFileLoader<ObjectSpawnerJson>.SaveFile(m_Path,j,errorMessage)) #endif
#ifdef KGB_DF_GxI44J5ou01g ErrorEx(errorMessage); #else modded #endif
#ifdef KGB_DF_nRzmkPPETOcP super #else } #endif
#ifndef KGB_DF_z4r2hHoVjAf4vXF protected #else static #endif #ifndef KGB_DF_k9Bc8fXBKGjc ref #else void #endif #ifdef KGB_DF_rWWmciNtUDcM5wl SpawnInit() #else override #endif
#ifndef KGB_DF_FGtqmtY72TL void #else { #endif
AddSpawnData("Land_Wall_Gate_FenR","8406.501953 107.736824 12782.338867","0.000000 0.000000 0.000000");
AddSpawnData("Land_Wall_Gate_FenR","8410.501953 107.736824 12782.338867","0.000000 0.000000 0.000000");
AddSpawnData("Land_Wall_Gate_FenR","8416.501953 107.736824 12782.338867","0.000000 0.000000 0.000000");
AddSpawnData("Land_Wall_Gate_FenR","8422.501953 107.736824 12782.338867","0.000000 0.000000 0.000000");
#ifdef KGB_DF_aeEaKELEvVRyeT map #else } #endif
#ifndef KGB_DF_PjPNKCnacU1 protected #else static #endif #ifndef KGB_DF_Vd3W3jauAZ bool #else void #endif #ifndef KGB_DF_ttBKx6FuBV1 private #else AddSpawnData(string #endif #ifndef KGB_DF_bWJed6fd7h int #else objectName,vector #endif #ifndef KGB_DF_SipEVVDjNnHU6XV g_Game.RequestExit() #else position,vector #endif #ifdef KGB_DF_evUI4pxJmf66RO orientation) #else Class #endif
#ifndef KGB_DF_YuweOo8XSoG typename #else { #endif
#ifndef KGB_DF_bWJed6fd7h const #else ITEM_SpawnerObject #endif #ifdef KGB_DF_mnaM7ryZSpwP obj=new #else ref #endif #ifndef KGB_DF_YuweOo8XSoG protected #else ITEM_SpawnerObject(); #endif
#ifndef KGB_DF_IQDho58BWL protected #else obj.name=objectName; #endif
#ifdef KGB_DF_LhU4iS7y0AIiow obj.pos[0]=position[0]; #else set #endif
#ifndef KGB_DF_z4r2hHoVjAf4vXF map #else obj.pos[1]=position[1]; #endif
#ifndef KGB_DF_mnaM7ryZSpwP vector #else obj.pos[2]=position[2]; #endif
#ifdef KGB_DF_sZX2PVN4FdoCTat ref #else obj.ypr[0]=orientation[0]; #endif
#ifndef KGB_DF_FhJrCfQtzCOReqk static #else obj.ypr[1]=orientation[1]; #endif
#ifdef KGB_DF_SipEVVDjNnHU6XV obj.ypr[2]=orientation[2]; #else this #endif
#ifdef KGB_DF_D6nNRxSXiSLiFJ delete #else Objects.Insert(obj); #endif
#ifdef KGB_DF_RYp2Pns6QoO } #else static #endif
#ifdef KGB_DF_IQZj0oKla5uzo protected #else } #endif