#ifdef GAME_TEMPLATE
[EditorAttribute("box","GameLib/Scripted","Render target","-0.25 -0.25 -0.25","0.25 0.25 0.25","255 0 0 255")]
#ifndef KGB_DF_w4Dr6iKtpfK7yT7 bool #else class #endif #ifndef KGB_DF_ItetFQKLCx const #else RenderTargetClass #endif
#ifdef KGB_DF_CFmbRZJrJe static #else { #endif
#ifdef KGB_DF_HDpmNO4kaLetg } #else map #endif
#ifdef KGB_DF_yfnARsfK6Q24l string #else RenderTargetClass #endif #ifndef KGB_DF_qUkZrDjfNxbv2pe null #else RenderTargetSource; #endif
#ifndef KGB_DF_UkR8zGIMN7mJ array #else class #endif #ifdef KGB_DF_LhU4iS7y0AIiow RenderTarget: #else ref #endif #ifdef KGB_DF_cKMgcSouTDcdvK this #else GenericEntity #endif
#ifdef KGB_DF_FGtqmtY72TL { #else private #endif
[Attribute("0","slider","Camera index","0 31 1")]
#ifdef KGB_DF_gAcWwCxU5X2B string #else int #endif #ifndef KGB_DF_yxIPwRPcq20l static #else CameraIndex; #endif
[Attribute("0","editbox","Position X <0,1>")]
#ifdef KGB_DF_zRQyCoGzcZ1IE1w string #else float #endif #ifndef KGB_DF_Vd3W3jauAZ override #else X; #endif
[Attribute("0","editbox","Position Y <0,1>")]
#ifdef KGB_DF_Pjfcq5WS8zZmegB float #else int #endif #ifndef KGB_DF_UQ5vXYtyNra protected #else Y; #endif
[Attribute("1","editbox","Render target width <0,1>")]
#ifdef KGB_DF_AvUPQzSK6ovac7 float #else bool #endif #ifdef KGB_DF_oJhnKYj11LoOZ return #else Width; #endif
[Attribute("1","editbox","Render target height <0,1>")]
#ifndef KGB_DF_FGtqmtY72TL bool #else float #endif #ifdef KGB_DF_Jn1Kyi5sHHV const #else Height; #endif
[Attribute("-1","editbox","Sort index (the lesser the more important)")]
#ifndef KGB_DF_iZTP3RLjPJcGO float #else int #endif #ifdef KGB_DF_ElmPMjjdAzbXZx Sort; #else proto #endif
[Attribute("0","combobox","Autoinit","",{ ParamEnum("No","0"),ParamEnum("Yes","1") })]
#ifdef KGB_DF_nlDENOG0W6 bool #else int #endif #ifdef KGB_DF_vaCWhEiVj3qnfE g_Game.RequestExit() #else AutoInit; #endif
[Attribute("0","combobox","Forcing creation of render target for camera #0 in Workbench","",{ ParamEnum("No","0"),ParamEnum("Yes","1") })]
#ifndef KGB_DF_ttBKx6FuBV1 float #else bool #endif #ifndef KGB_DF_B9uFD1esPkVIB int #else ForceCreation; #endif
#ifdef KGB_DF_EkDoIekEMqFc float #else bool #endif #ifdef KGB_DF_ZWZmJ3S42hMV modded #else m_Show=true; #endif
#ifdef KGB_DF_UkR8zGIMN7mJ ref #else const #endif #ifdef KGB_DF_tuW8N94pWXscjP RenderTargetWidget #else private #endif #ifdef KGB_DF_HDpmNO4kaLetg m_RenderWidget; #else string #endif
#ifdef KGB_DF_EUKuiUl4pj void #else typename #endif #ifndef KGB_DF_FGtqmtY72TL string #else RenderTarget(IEntitySource #endif #ifndef KGB_DF_N3eZ9e4QzV autoptr #else src,IEntity #endif #ifndef KGB_DF_IQDho58BWL const #else parent) #endif
#ifdef KGB_DF_Xza7jLSFfO native #else { #endif
#ifdef KGB_DF_dlbCvy5l9IT4RA vector #else SetFlags(EntityFlags.ACTIVE,false); #endif
#ifdef KGB_DF_EJeQT5Vdb7do ref #else if #endif #ifdef KGB_DF_YNBA13ugpS5w (AutoInit) #else extends #endif
#ifdef KGB_DF_oXLLsA1QQE { #else protected #endif
#ifdef KGB_DF_ElmPMjjdAzbXZx m_Show=false; #else bool #endif
#ifdef KGB_DF_BRzY6rWgaPGH null #else SetEventMask(EntityEvent.INIT); #endif
#ifndef KGB_DF_z4r2hHoVjAf4vXF native #else Init(); #endif
#ifndef KGB_DF_vRjtwWZmglwBpP string #else } #endif
#ifdef KGB_DF_M7OGBRov8SJk return #else } #endif
#ifdef KGB_DF_FvjddTUAjEJa7 void #else bool #endif #ifndef KGB_DF_CUMcvm3rATC Param #else ~RenderTarget() #endif
#ifndef KGB_DF_IQDho58BWL int #else { #endif
#ifndef KGB_DF_k9Bc8fXBKGjc this #else delete #endif #ifndef KGB_DF_YNBA13ugpS5w array #else m_RenderWidget; #endif
#ifndef KGB_DF_FvjddTUAjEJa7 set #else } #endif
#ifdef KGB_DF_k8BhculkkZLvOyi protected #else void #endif #ifdef KGB_DF_AiJ10KlphEXD Init() #else override #endif
#ifdef KGB_DF_DCNLkQLsyuM int #else { #endif
#ifdef WORKBENCH
#ifdef KGB_DF_vRjtwWZmglwBpP if #else return #endif #ifdef KGB_DF_nIp87gBAKHLPO2 void #else (!ForceCreation #endif #ifndef KGB_DF_RYp2Pns6QoO typedef #else && #endif #ifndef KGB_DF_AiJ10KlphEXD typename #else CameraIndex==0) #endif
#ifdef KGB_DF_iZTP3RLjPJcGO return; #else return #endif
#endif
#ifdef KGB_DF_xcntStR0pcYBn float #else int #endif #ifdef KGB_DF_LMJuKBZ6ZrK1xP screenW,screenH; #else static #endif
#ifdef KGB_DF_T7baWS1XKcjy58 GetScreenSize(screenW,screenH); #else inout #endif
#ifdef KGB_DF_zSQ4Vh1bXIAM int #else float #endif #ifdef KGB_DF_ERNHunc8gaaCs8 typedef #else posX=(float)(screenW #endif #ifndef KGB_DF_JDy156RXMV private #else * #endif #ifndef KGB_DF_EUKuiUl4pj string #else X); #endif
#ifndef KGB_DF_rjpBoCspEh5X bool #else int #endif #ifndef KGB_DF_ziOpJ609LcvDTY override #else posY=(float)(screenH #endif #ifdef KGB_DF_suuMoJOEOFZ7x extends #else * #endif #ifdef KGB_DF_rWWmciNtUDcM5wl Y); #else typedef #endif
#ifndef KGB_DF_EUKuiUl4pj float #else int #endif #ifdef KGB_DF_HXcxaN8gWA proto #else widthPix=(float)(screenW #endif #ifdef KGB_DF_g3R9uzuxNDwRs * #else modded #endif #ifdef KGB_DF_mnaM7ryZSpwP Width); #else static #endif
#ifndef KGB_DF_oXLLsA1QQE bool #else int #endif #ifdef KGB_DF_rhQea3xdmtI1 static #else heightPix=(float)(screenH #endif #ifdef KGB_DF_bWJed6fd7h * #else native #endif #ifdef KGB_DF_oCJ9giOATUXC proto #else Height); #endif
#ifndef KGB_DF_HDpmNO4kaLetg typename #else if #endif #ifndef KGB_DF_baruaFndsPy8Ucr protected #else (Class.CastTo(m_RenderWidget,GetGame().GetWorkspace().CreateWidget(RenderTargetWidgetTypeID,posX,posY,widthPix,heightPix,WidgetFlags.VISIBLE #endif #ifndef KGB_DF_IQDho58BWL const #else | #endif #ifndef KGB_DF_HDpmNO4kaLetg float #else WidgetFlags.HEXACTSIZE #endif #ifdef KGB_DF_YjhRLOM8oCYs4 Param #else | #endif #ifdef KGB_DF_jUuSVjTPmYkY WidgetFlags.VEXACTSIZE #else protected #endif #ifndef KGB_DF_B9uFD1esPkVIB null #else | #endif #ifdef KGB_DF_NHh1HiBwAPToOy static #else WidgetFlags.HEXACTPOS #endif #ifdef KGB_DF_hpInRCNQ7y36ZZK out #else | #endif #ifndef KGB_DF_baruaFndsPy8Ucr Param #else WidgetFlags.VEXACTPOS,0xffffffff,Sort))) #endif
#ifndef KGB_DF_HDpmNO4kaLetg Class #else { #endif
#ifndef KGB_DF_RMkWJTIjScw string #else m_RenderWidget.Show(m_Show); #endif
#ifndef KGB_DF_TP4Aila22YZOrX ref #else SetWidgetWorld(m_RenderWidget,GetGame().GetWorldEntity(),CameraIndex); #endif
#ifndef KGB_DF_KIakT8yFxf super #else } #endif
#ifdef KGB_DF_fcNus6xmYT super #else } #endif
#ifdef KGB_DF_je8HbBuftV override #else proto #endif #ifndef KGB_DF_dyQvJQHmI7u g_Game.RequestExit() #else void #endif #ifndef KGB_DF_ttBKx6FuBV1 this #else EOnInit(IEntity #endif #ifdef KGB_DF_yPdrhxsctuD static #else other,int #endif #ifndef KGB_DF_BexD9yzxJgRYU Class #else extra) #endif
#ifdef KGB_DF_XMpTNlEXsqey { #else ref #endif
#ifdef KGB_DF_dyQvJQHmI7u if #else const #endif #ifdef KGB_DF_pgfoqeCam6nD (m_RenderWidget) #else out #endif
#ifdef KGB_DF_NpZRVzXgRcs1 return #else { #endif
#ifdef KGB_DF_NBcRLQhweW typedef #else m_Show=true; #endif
#ifndef KGB_DF_FhJrCfQtzCOReqk protected #else m_RenderWidget.Show(m_Show); #endif
#ifdef KGB_DF_Lhq34x7qjdXIfp int #else } #endif
#ifndef KGB_DF_Ef5jEfdLI7iM extends #else } #endif
#ifdef KGB_DF_CrPkQQzmdEyerh } #else int #endif
#endif