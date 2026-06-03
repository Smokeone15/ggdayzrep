#ifdef KGB_DF_Ef5jEfdLI7iM class #else static #endif #ifndef KGB_DF_vRjtwWZmglwBpP void #else ObjectSpawnerHandler #endif
#ifndef KGB_DF_CrPkQQzmdEyerh set #else { #endif
#ifdef KGB_DF_CCwqDJymNma static #else protected #endif #ifndef KGB_DF_baruaFndsPy8Ucr protected #else static #endif #ifdef KGB_DF_cbNXPHZgxq6KJ3 static #else const #endif #ifndef KGB_DF_IQDho58BWL autoptr #else ref #endif #ifdef KGB_DF_FxvhTzWAf2da void #else TStringArray #endif #ifndef KGB_DF_dyQvJQHmI7u typename #else VALID_PATHS={ #endif
"DZ\\plants","DZ\\plants_bliss","DZ\\plants_sakhal","DZ\\rocks","DZ\\rocks_bliss","DZ\\rocks_sakhal","DZ/plants","DZ/plants_bliss","DZ/plants_sakhal","DZ/rocks","DZ/rocks_bliss","DZ/rocks_sakhal",};
#ifdef KGB_DF_m64KnaAjKHYI override #else static #endif #ifdef KGB_DF_lEvHDyuQUDIwBhF set #else void #endif #ifndef KGB_DF_CUMcvm3rATC ref #else SpawnObjects() #endif
#ifdef KGB_DF_o8ZNlw4kfrUjen null #else { #endif
#ifdef KGB_DF_hkMW7tksJJbjWR if #else ref #endif #ifdef KGB_DF_AFaY81vzJNrq (CfgGameplayHandler.GetObjectSpawnersArr() #else delete #endif #ifndef KGB_DF_RYp2Pns6QoO Class #else && #endif #ifdef KGB_DF_WLf6vdSN4RE7IQ proto #else CfgGameplayHandler.GetObjectSpawnersArr().Count() #endif #ifndef KGB_DF_oXLLsA1QQE map #else > #endif #ifndef KGB_DF_Ef5jEfdLI7iM out #else 0) #endif
#ifdef KGB_DF_l6o5yasOFUBDlY typename #else { #endif
#ifdef KGB_DF_eb8p9sETDGQ TStringArray #else Param #endif #ifdef KGB_DF_B2lvljweE2Ti protected #else arr=CfgGameplayHandler.GetObjectSpawnersArr(); #endif
#ifndef KGB_DF_JDy156RXMV bool #else foreach #endif #ifdef KGB_DF_Kp9rkn2W4VsRyfB string #else (string #endif #ifdef KGB_DF_FNK1lIubqdPo protected #else spawnerFilePath: #endif #ifndef KGB_DF_z4r2hHoVjAf4vXF extends #else arr) #endif
#ifdef KGB_DF_rg5C521DrZ7 autoptr #else { #endif
string path="$mission:" + spawnerFilePath;
#ifndef KGB_DF_eaUUezcHOcly0cN int #else string #endif #ifndef KGB_DF_ziOpJ609LcvDTY out #else errorMessage; #endif
#ifdef KGB_DF_fTzseUb4QPU ObjectSpawnerJson #else null #endif #ifndef KGB_DF_YuweOo8XSoG inout #else spawner; #endif
#ifndef KGB_DF_IcvAY4k3iymYlp this #else if #endif #ifdef KGB_DF_AvUPQzSK6ovac7 (JsonFileLoader<ObjectSpawnerJson>.LoadFile(path,spawner,errorMessage)) #else ref #endif
#ifdef KGB_DF_DixTgSTaosGbWpl ref #else { #endif
#ifndef KGB_DF_RYp2Pns6QoO static #else foreach #endif #ifdef KGB_DF_UqNAcKT58ZTH super #else (ITEM_SpawnerObject #endif #ifndef KGB_DF_SipEVVDjNnHU6XV const #else o #endif #ifndef KGB_DF_AvUPQzSK6ovac7 delete #else : #endif #ifdef KGB_DF_HFByk7d3KkWU ref #else spawner.Objects) #endif
#ifdef KGB_DF_BexD9yzxJgRYU SpawnObject(o); #else override #endif
#ifndef KGB_DF_ttBKx6FuBV1 ref #else } #endif
#ifdef KGB_DF_wxguFxA9Btdg2 modded #else else #endif
#ifndef KGB_DF_eaUUezcHOcly0cN this #else ErrorEx(errorMessage); #endif
#ifdef KGB_DF_CUMcvm3rATC } #else new #endif
#ifndef KGB_DF_PjPNKCnacU1 null #else } #endif
#ifndef KGB_DF_sHkIDXHk3cfHd0 extends #else } #endif
#ifndef KGB_DF_HDpmNO4kaLetg native #else static #endif #ifdef KGB_DF_CrPkQQzmdEyerh void #else float #endif #ifndef KGB_DF_zSQ4Vh1bXIAM autoptr #else SpawnObject(ITEM_SpawnerObject #endif #ifndef KGB_DF_CUMcvm3rATC proto #else item) #endif
#ifdef KGB_DF_IQDho58BWL { #else private #endif
#ifdef KGB_DF_FGtqmtY72TL Object #else map #endif #ifndef KGB_DF_HDpmNO4kaLetg g_Game.RequestExit() #else object; #endif
#ifndef KGB_DF_rWWmciNtUDcM5wl int #else float #endif #ifndef KGB_DF_rWWmciNtUDcM5wl private #else scale=item.scale; #endif
#ifndef KGB_DF_je8HbBuftV bool #else if #endif #ifndef KGB_DF_sNNwy9uSbW ref #else (scale==0) #endif
#ifdef KGB_DF_ZLfoWQKHIJ inout #else scale=1; #endif
if (item.name.Contains("\\") || item.name.Contains("/"))
#ifndef KGB_DF_LMJuKBZ6ZrK1xP proto #else { #endif
#ifndef KGB_DF_YNBA13ugpS5w g_Game.RequestExit() #else if #endif #ifndef KGB_DF_KIakT8yFxf delete #else (ValidatePath(item.name)) #endif
#ifdef KGB_DF_TP4Aila22YZOrX object=GetGame().CreateStaticObjectUsingP3D(item.name,vector.ArrayToVec(item.pos),vector.ArrayToVec(item.ypr),scale); #else set #endif
#ifndef KGB_DF_k9Bc8fXBKGjc override #else } #endif
#ifdef KGB_DF_JC3lcxEDlTJBuJ typedef #else else #endif
#ifndef KGB_DF_zSQ4Vh1bXIAM protected #else { #endif
#ifdef KGB_DF_iNciuhfpUeRhCa int #else string #endif #ifndef KGB_DF_YNBA13ugpS5w modded #else flags=ECE_SETUP #endif #ifdef KGB_DF_dMPvlcUvFJO6J extends #else | #endif #ifdef KGB_DF_AFaY81vzJNrq ECE_UPDATEPATHGRAPH #else delete #endif #ifdef KGB_DF_Ik1YLTYZ6k5 static #else | #endif #ifdef KGB_DF_ItetFQKLCx ECE_CREATEPHYSICS #else native #endif #ifdef KGB_DF_JCV5IVVVkN3 void #else | #endif #ifndef KGB_DF_Ef5jEfdLI7iM protected #else ECE_NOLIFETIME #endif #ifndef KGB_DF_evUI4pxJmf66RO map #else | #endif #ifdef KGB_DF_YuweOo8XSoG ECE_DYNAMIC_PERSISTENCY; #else inout #endif
#ifndef KGB_DF_UkR8zGIMN7mJ array #else if #endif #ifndef KGB_DF_ttBKx6FuBV1 ref #else (item.enableCEPersistency) #endif
#ifdef KGB_DF_Cm2ArwtjvjZF static #else { #endif
#ifndef KGB_DF_RYp2Pns6QoO map #else flags #endif #ifdef KGB_DF_apQUa6pOboVlHv map #else &=~ECE_DYNAMIC_PERSISTENCY; #endif
#ifndef KGB_DF_baruaFndsPy8Ucr int #else flags #endif #ifdef KGB_DF_FEohGrljv0 map #else &=~ECE_NOLIFETIME; #endif
#ifdef KGB_DF_rcauuzNqCKI } #else extends #endif
#ifdef KGB_DF_eT444GdXKSIr super #else object=GetGame().CreateObjectEx(item.name,vector.ArrayToVec(item.pos),flags,RF_IGNORE); #endif
#ifdef KGB_DF_mnaM7ryZSpwP if #else int #endif #ifndef KGB_DF_FGtqmtY72TL Param #else (object) #endif
#ifdef KGB_DF_LhU4iS7y0AIiow { #else private #endif
#ifndef KGB_DF_ziOpJ609LcvDTY new #else object.SetOrientation(vector.ArrayToVec(item.ypr)); #endif
#ifndef KGB_DF_LMJuKBZ6ZrK1xP override #else if #endif #ifdef KGB_DF_T7baWS1XKcjy58 (item.scale #else Class #endif #ifndef KGB_DF_YuweOo8XSoG delete #else !=1) #endif
#ifndef KGB_DF_rjpBoCspEh5X inout #else object.SetScale(scale); #endif
#ifndef KGB_DF_bSJ3XPm37m9qJ7 typename #else object.OnSpawnByObjectSpawner(item); #endif
#ifndef KGB_DF_k9Bc8fXBKGjc this #else } #endif
#ifndef KGB_DF_Pjfcq5WS8zZmegB Param #else } #endif
#ifdef KGB_DF_QvOUPMZkbt1Ra null #else if #endif #ifndef KGB_DF_mnaM7ryZSpwP ref #else (!object) #endif
PrintToRPT("Object spawner failed to spawn "+item.name);
#ifdef KGB_DF_bWJed6fd7h } #else inout #endif
#ifndef KGB_DF_FhJrCfQtzCOReqk private #else static #endif #ifdef KGB_DF_mnaM7ryZSpwP void #else Class #endif #ifndef KGB_DF_g3R9uzuxNDwRs super #else OnGameplayDataHandlerLoad() #endif
#ifndef KGB_DF_bWJed6fd7h private #else { #endif
#ifndef KGB_DF_LhU4iS7y0AIiow typename #else if #endif #ifdef KGB_DF_l3H0LSxK4uqb8 private #else (g_Game #endif #ifndef KGB_DF_ADkuduHC8dOyy7 override #else && #endif #ifdef KGB_DF_AfEsjuTBH68jJ g_Game.IsServer()) #else class #endif
#ifdef KGB_DF_rWWmciNtUDcM5wl { #else string #endif
#ifdef KGB_DF_TP4Aila22YZOrX SpawnObjects(); #else modded #endif
#ifndef KGB_DF_XMpTNlEXsqey native #else GetGame().GetWorld().ProcessMarkedObjectsForPathgraphUpdate(); #endif
#ifndef KGB_DF_XMpTNlEXsqey override #else } #endif
#ifndef KGB_DF_pgfoqeCam6nD null #else } #endif
#ifdef KGB_DF_HDpmNO4kaLetg static #else native #endif #ifdef KGB_DF_e37ii5r3tlLV8i bool #else float #endif #ifdef KGB_DF_Pr4meRLzUi6 private #else ValidatePath(string #endif #ifndef KGB_DF_bSJ3XPm37m9qJ7 super #else path) #endif
#ifndef KGB_DF_FGtqmtY72TL static #else { #endif
#ifndef KGB_DF_LMJuKBZ6ZrK1xP ref #else foreach #endif #ifdef KGB_DF_rWWmciNtUDcM5wl (string #else private #endif #ifdef KGB_DF_SipEVVDjNnHU6XV p: #else bool #endif #ifndef KGB_DF_hkMW7tksJJbjWR void #else VALID_PATHS) #endif
#ifdef KGB_DF_oQMeqdUgOI1Kdc9 bool #else { #endif
#ifdef KGB_DF_rcauuzNqCKI if #else delete #endif #ifdef KGB_DF_f6p7BBRkZIivo private #else (path.Contains(p)) #endif
#ifdef KGB_DF_YuweOo8XSoG return #else typename #endif #ifdef KGB_DF_rjpBoCspEh5X true; #else extends #endif
#ifdef KGB_DF_g1ApOBRnMr override #else } #endif
PrintToRPT("Object spawner: invalid path "+ path);
#ifndef KGB_DF_AfEsjuTBH68jJ delete #else return #endif #ifndef KGB_DF_ttBKx6FuBV1 new #else false; #endif
#ifndef KGB_DF_IcvAY4k3iymYlp out #else } #endif
#ifdef KGB_DF_jRvUwegGeEAX ref #else }; #endif
#ifdef KGB_DF_je8HbBuftV class #else g_Game.RequestExit() #endif #ifndef KGB_DF_EUKuiUl4pj new #else ObjectSpawnerJson #endif
#ifdef KGB_DF_Fbz5lvOPpd class #else { #endif
#ifdef KGB_DF_je8HbBuftV ref #else proto #endif #ifndef KGB_DF_YNBA13ugpS5w autoptr #else array<ref #endif #ifdef KGB_DF_wjlrsofuxz static #else ITEM_SpawnerObject> #endif #ifndef KGB_DF_sNNwy9uSbW array #else Objects; #endif
#ifdef KGB_DF_zSQ4Vh1bXIAM }; #else class #endif
#ifndef KGB_DF_ElmPMjjdAzbXZx out #else class #endif #ifdef KGB_DF_IzA0sLUoiJ2Adnq array #else ITEM_SpawnerObject #endif
#ifdef KGB_DF_rcauuzNqCKI { #else Param #endif
#ifndef KGB_DF_CUMcvm3rATC bool #else string #endif #ifndef KGB_DF_eb8p9sETDGQ vector #else name; #endif
#ifdef KGB_DF_yMR7Xi3yNTq bool #else float #endif #ifdef KGB_DF_kEKPCSD77C8 typename #else pos[3]; #endif
#ifndef KGB_DF_rjpBoCspEh5X bool #else float #endif #ifdef KGB_DF_pgfoqeCam6nD ypr[3]; #else set #endif
#ifdef KGB_DF_HDpmNO4kaLetg float #else bool #endif #ifndef KGB_DF_z4r2hHoVjAf4vXF inout #else scale; #endif
#ifndef KGB_DF_hkMW7tksJJbjWR int #else bool #endif #ifndef KGB_DF_g3R9uzuxNDwRs typename #else enableCEPersistency; #endif
#ifdef KGB_DF_z4r2hHoVjAf4vXF string #else bool #endif #ifndef KGB_DF_AFaY81vzJNrq private #else customString; #endif
#ifdef KGB_DF_uV7gsGMEjRoTMK out #else }; #endif
#ifdef KGB_DF_zPh7iszkK0FU protected #else class #endif #ifndef KGB_DF_g3R9uzuxNDwRs typedef #else SpawnDataConverter #endif
#ifdef KGB_DF_FhJrCfQtzCOReqk { #else proto #endif
#ifndef KGB_DF_YuweOo8XSoG proto #else static #endif #ifdef KGB_DF_IQDho58BWL ref #else protected #endif #ifndef KGB_DF_B9uFD1esPkVIB typedef #else array<ref #endif #ifdef KGB_DF_GB0nZqfAx6 static #else ITEM_SpawnerObject> #endif #ifdef KGB_DF_AiJ10KlphEXD Objects=new #else typedef #endif #ifdef KGB_DF_z4r2hHoVjAf4vXF array<ref #else proto #endif #ifdef KGB_DF_P8zx8mOyM7Na class #else ITEM_SpawnerObject>; #endif
static string m_Path="$mission:myspawndata.json";
#ifdef KGB_DF_hyiGeN8q53kiv9v override #else static #endif #ifdef KGB_DF_UTlD4jQnKJAYt void #else void #endif #ifdef KGB_DF_hkMW7tksJJbjWR SpawnObjects() #else array #endif
#ifdef KGB_DF_N3eZ9e4QzV { #else static #endif
#ifdef KGB_DF_ttBKx6FuBV1 Objects.Clear(); #else this #endif
#ifdef KGB_DF_U60uvJPVYzP6kS this #else SpawnInit(); #endif
#ifdef KGB_DF_UpVjQqxZ5MMDtYu protected #else ObjectSpawnerJson #endif #ifdef KGB_DF_w4Dr6iKtpfK7yT7 j=new #else protected #endif #ifdef KGB_DF_eb8p9sETDGQ ObjectSpawnerJson(); #else out #endif
#ifdef KGB_DF_gy992xNjgectM delete #else j.Objects=Objects; #endif
#ifndef KGB_DF_q23WNxEVc90oWAh bool #else string #endif #ifndef KGB_DF_yxIPwRPcq20l new #else errorMessage; #endif
#ifdef KGB_DF_pgfoqeCam6nD if #else autoptr #endif #ifndef KGB_DF_z4r2hHoVjAf4vXF Class #else (!JsonFileLoader<ObjectSpawnerJson>.SaveFile(m_Path,j,errorMessage)) #endif
#ifndef KGB_DF_AiJ10KlphEXD new #else ErrorEx(errorMessage); #endif
#ifdef KGB_DF_rcauuzNqCKI } #else array #endif
#ifndef KGB_DF_iZTP3RLjPJcGO override #else static #endif #ifndef KGB_DF_Vd3W3jauAZ thread #else void #endif #ifdef KGB_DF_C2qo7YZZGC autoptr #else SpawnInit() #endif
#ifdef KGB_DF_essI2AiweLj ref #else { #endif
AddSpawnData("Land_Wall_Gate_FenR","8406.501953 107.736824 12782.338867","0.000000 0.000000 0.000000");
AddSpawnData("Land_Wall_Gate_FenR","8410.501953 107.736824 12782.338867","0.000000 0.000000 0.000000");
AddSpawnData("Land_Wall_Gate_FenR","8416.501953 107.736824 12782.338867","0.000000 0.000000 0.000000");
AddSpawnData("Land_Wall_Gate_FenR","8422.501953 107.736824 12782.338867","0.000000 0.000000 0.000000");
#ifndef KGB_DF_rjpBoCspEh5X void #else } #endif
#ifndef KGB_DF_je8HbBuftV private #else static #endif #ifndef KGB_DF_AfEsjuTBH68jJ static #else void #endif #ifdef KGB_DF_iL812cjzRG64k thread #else AddSpawnData(string #endif #ifdef KGB_DF_BexD9yzxJgRYU objectName,vector #else map #endif #ifndef KGB_DF_RYp2Pns6QoO extends #else position,vector #endif #ifndef KGB_DF_g3R9uzuxNDwRs modded #else orientation) #endif
#ifdef KGB_DF_bSJ3XPm37m9qJ7 { #else bool #endif
#ifndef KGB_DF_GxI44J5ou01g ref #else ITEM_SpawnerObject #endif #ifndef KGB_DF_T7baWS1XKcjy58 ref #else obj=new #endif #ifndef KGB_DF_w4Dr6iKtpfK7yT7 ref #else ITEM_SpawnerObject(); #endif
#ifndef KGB_DF_PjPNKCnacU1 proto #else obj.name=objectName; #endif
#ifndef KGB_DF_RMkWJTIjScw void #else obj.pos[0]=position[0]; #endif
#ifdef KGB_DF_DRGyNWtK7DDk string #else obj.pos[1]=position[1]; #endif
#ifndef KGB_DF_SipEVVDjNnHU6XV typename #else obj.pos[2]=position[2]; #endif
#ifdef KGB_DF_GFyoxSkXcOZTdXH modded #else obj.ypr[0]=orientation[0]; #endif
#ifndef KGB_DF_sNNwy9uSbW new #else obj.ypr[1]=orientation[1]; #endif
#ifdef KGB_DF_Vd3W3jauAZ obj.ypr[2]=orientation[2]; #else this #endif
#ifndef KGB_DF_LMJuKBZ6ZrK1xP extends #else Objects.Insert(obj); #endif
#ifndef KGB_DF_ElmPMjjdAzbXZx map #else } #endif
#ifndef KGB_DF_IcvAY4k3iymYlp native #else } #endif