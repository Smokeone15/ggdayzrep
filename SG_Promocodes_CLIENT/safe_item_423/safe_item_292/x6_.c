#ifdef GAME_TEMPLATE
[EditorAttribute("box","GameLib/Scripted","Script model","-0.25 -0.25 -0.25","0.25 0.25 0.25","255 0 0 255","0 0 0 0",true,true,true)]
#ifdef KGB_DF_HDpmNO4kaLetg class #else static #endif #ifndef KGB_DF_ziOpJ609LcvDTY proto #else ScriptModelClass #endif
#ifndef KGB_DF_TP4Aila22YZOrX null #else { #endif
#ifndef KGB_DF_YNBA13ugpS5w proto #else } #endif
#ifdef KGB_DF_z4r2hHoVjAf4vXF ScriptModelClass #else typename #endif #ifndef KGB_DF_Ef5jEfdLI7iM native #else ScriptModelSource; #endif
#ifndef KGB_DF_w4Dr6iKtpfK7yT7 thread #else class #endif #ifdef KGB_DF_tuW8N94pWXscjP ScriptModel: #else void #endif #ifdef KGB_DF_ZzSrp1u3k0u6qe out #else GenericEntity #endif
#ifdef KGB_DF_ZIrWsf1b5oWFg8 ref #else { #endif
[Attribute("","resourceNamePicker","Model","xob")]
#ifndef KGB_DF_horomkYBVa float #else string #endif #ifndef KGB_DF_T7baWS1XKcjy58 set #else Model; #endif
[Attribute("1","combobox","Physics","",{ ParamEnum("None","2"),ParamEnum("Static","1"),ParamEnum("Dynamic","0") })]
#ifdef KGB_DF_jUuSVjTPmYkY int #else string #endif #ifdef KGB_DF_eb8p9sETDGQ Type; #else vector #endif
#ifdef KGB_DF_dyQvJQHmI7u void #else class #endif #ifdef KGB_DF_je8HbBuftV ScriptModel(IEntitySource #else string #endif #ifdef KGB_DF_zSQ4Vh1bXIAM src,IEntity #else out #endif #ifdef KGB_DF_eOTO350sk3wa7HF int #else parent) #endif
#ifndef KGB_DF_LMJuKBZ6ZrK1xP proto #else { #endif
if (Model=="")
#ifdef KGB_DF_AIlvgofjwbz Class #else return; #endif
#ifdef KGB_DF_DNWx1JYmomFIo protected #else SetFlags(EntityFlags.ACTIVE #endif #ifndef KGB_DF_Pjfcq5WS8zZmegB autoptr #else | #endif #ifdef KGB_DF_iZTP3RLjPJcGO EntityFlags.SOLID #else Class #endif #ifdef KGB_DF_YuweOo8XSoG | #else override #endif #ifndef KGB_DF_ziOpJ609LcvDTY protected #else EntityFlags.VISIBLE,false); #endif
#ifndef KGB_DF_N3eZ9e4QzV array #else vobject #endif #ifdef KGB_DF_rcauuzNqCKI vobj=GetObject(Model); #else static #endif
SetObject(vobj,"");
#ifdef KGB_DF_z4r2hHoVjAf4vXF ReleaseObject(vobj,false); #else native #endif
#ifndef KGB_DF_BexD9yzxJgRYU float #else if #endif #ifdef KGB_DF_je8HbBuftV (Type==1) #else modded #endif
#ifdef KGB_DF_ziOpJ609LcvDTY { #else autoptr #endif
#ifndef KGB_DF_hkMW7tksJJbjWR int #else dBodyCreateStatic(this,0xffffffff); #endif
#ifdef KGB_DF_RmnVpoKxAl5 proto #else } #endif
#ifndef KGB_DF_baruaFndsPy8Ucr Class #else else #endif #ifndef KGB_DF_hkMW7tksJJbjWR inout #else if #endif #ifndef KGB_DF_rWWmciNtUDcM5wl extends #else (Type==0) #endif
#ifdef KGB_DF_bWJed6fd7h { #else delete #endif
#ifdef KGB_DF_CUMcvm3rATC if(!dBodyCreateDynamic(this,1.0,0xffffffff)) #else float #endif
#ifndef KGB_DF_ADkuduHC8dOyy7 inout #else { #endif
#ifdef KGB_DF_eaUUezcHOcly0cN vector #else ref #endif #ifndef KGB_DF_IcvAY4k3iymYlp set #else mins,maxs; #endif
#ifdef KGB_DF_CrPkQQzmdEyerh GetBounds(mins,maxs); #else proto #endif
#ifdef KGB_DF_BexD9yzxJgRYU vector #else modded #endif #ifdef KGB_DF_FhJrCfQtzCOReqk center=(mins #else thread #endif #ifndef KGB_DF_SipEVVDjNnHU6XV new #else + #endif #ifndef KGB_DF_IQDho58BWL string #else maxs) #endif #ifdef KGB_DF_BexD9yzxJgRYU * #else bool #endif #ifdef KGB_DF_hwGIEOqdvk6u map #else 0.5; #endif
#ifndef KGB_DF_je8HbBuftV string #else vector #endif #ifndef KGB_DF_q23WNxEVc90oWAh int #else size=maxs #endif #ifndef KGB_DF_iZTP3RLjPJcGO delete #else - #endif #ifndef KGB_DF_fTzseUb4QPU const #else mins; #endif
PhysicsGeomDef geoms[]={PhysicsGeomDef("",dGeomCreateBox(size),"material/default",0xffffffff)};
#ifndef KGB_DF_rmgbtU68HF override #else dBodyCreateDynamicEx(this,center,1,geoms); #endif
#ifndef KGB_DF_IQDho58BWL map #else } #endif
#ifdef KGB_DF_Umurb30LvFP8 native #else if(dBodyIsSet(this)) #endif
#ifndef KGB_DF_pgfoqeCam6nD map #else { #endif
#ifndef KGB_DF_bWJed6fd7h string #else dBodySetMass(this,1.0); #endif
#ifdef KGB_DF_DcqieqLYo4 ref #else dBodyActive(this,ActiveState.ACTIVE); #endif
#ifdef KGB_DF_ZnMLxvcr1m177W void #else dBodyDynamic(this,true); #endif
#ifdef KGB_DF_PjPNKCnacU1 } #else set #endif
#ifdef KGB_DF_DOdk7HF0REMt bool #else } #endif
#ifndef KGB_DF_fTzseUb4QPU Param #else } #endif
#ifndef KGB_DF_rjpBoCspEh5X void #else void #endif #ifndef KGB_DF_fTzseUb4QPU typename #else ~ScriptModel() #endif
#ifndef KGB_DF_LMJuKBZ6ZrK1xP native #else { #endif
#ifdef KGB_DF_AFaY81vzJNrq if(dBodyIsSet(this)) #else vector #endif
#ifdef KGB_DF_pMVdiQSkxIWnJF float #else dBodyDestroy(this); #endif
#ifndef KGB_DF_EUKuiUl4pj Param #else } #endif
#ifndef KGB_DF_CrPkQQzmdEyerh set #else } #endif
#endif