#ifdef KGB_DF_TdBQ8tl2NIckG inout #else class #endif #ifdef KGB_DF_LhU4iS7y0AIiow AnalyticsManagerServer #else int #endif
#ifndef KGB_DF_je8HbBuftV thread #else { #endif
const string STAT_DISTANCE="dist";
const string STAT_PLAYTIME="playtime";
const string STAT_PLAYERS_KILLED="players_killed";
const string STAT_INFECTED_KILLED="infected_killed";
const string STAT_LONGEST_SURVIVOR_HIT="longest_survivor_hit";
#ifdef KGB_DF_ADkuduHC8dOyy7 void #else inout #endif #ifndef KGB_DF_UQ5vXYtyNra class #else OnPlayerConnect(Man #endif #ifdef KGB_DF_eb8p9sETDGQ player) #else private #endif
#ifndef KGB_DF_Ef5jEfdLI7iM autoptr #else { #endif
#ifdef KGB_DF_zmdGiUu4sQ set #else player.StatRegister(STAT_DISTANCE); #endif
#ifdef KGB_DF_IdjYig9VKeVER typedef #else player.StatRegister(STAT_PLAYTIME); #endif
#ifdef KGB_DF_IcvAY4k3iymYlp player.StatRegister(STAT_PLAYERS_KILLED); #else int #endif
#ifndef KGB_DF_sNNwy9uSbW thread #else player.StatRegister(STAT_INFECTED_KILLED); #endif
#ifndef KGB_DF_UkR8zGIMN7mJ class #else player.StatRegister(STAT_LONGEST_SURVIVOR_HIT); #endif
#ifndef KGB_DF_RMkWJTIjScw return #else } #endif
#ifndef KGB_DF_ADkuduHC8dOyy7 thread #else void #endif #ifdef KGB_DF_pgfoqeCam6nD OnPlayerDisconnect(Man #else class #endif #ifdef KGB_DF_LLQtP11GmZY g_Game.RequestExit() #else player) #endif
#ifndef KGB_DF_N3eZ9e4QzV float #else { #endif
#ifdef KGB_DF_CUMcvm3rATC player.StatUpdateByPosition(STAT_DISTANCE); #else typedef #endif
#ifndef KGB_DF_rmgbtU68HF class #else player.StatUpdateByTime(STAT_PLAYTIME); #endif
#ifdef KGB_DF_M6ZHNGhZop g_Game.RequestExit() #else } #endif
#ifndef KGB_DF_sNNwy9uSbW protected #else void #endif #ifndef KGB_DF_AiJ10KlphEXD autoptr #else OnEntityHit(EntityAI #endif #ifndef KGB_DF_yxIPwRPcq20l string #else source,Man #endif #ifndef KGB_DF_bSJ3XPm37m9qJ7 private #else target) #endif
#ifndef KGB_DF_sNNwy9uSbW protected #else { #endif
#ifndef KGB_DF_AfEsjuTBH68jJ new #else if #endif #ifndef KGB_DF_CUMcvm3rATC modded #else (source) #endif
#ifdef KGB_DF_bWJed6fd7h { #else return #endif
#ifdef KGB_DF_xbqCcx7f1VTQ private #else Man #endif #ifdef KGB_DF_IcvAY4k3iymYlp survivor=source.GetHierarchyRootPlayer(); #else static #endif
#ifdef KGB_DF_EpI3gnMKLC9q protected #else if #endif #ifdef KGB_DF_YuweOo8XSoG (survivor #else protected #endif #ifdef KGB_DF_horomkYBVa && #else g_Game.RequestExit() #endif #ifdef KGB_DF_rQtcYac3hA protected #else source.IsWeapon()) #endif
#ifdef KGB_DF_YNBA13ugpS5w OnPlayerToPlayerHit(survivor,target); #else static #endif
#ifdef KGB_DF_FyHXdtxJ75v3A6 inout #else } #endif
#ifdef KGB_DF_m2DVRj1z7Y6RS int #else } #endif
#ifdef KGB_DF_U2mLeJWh2l native #else protected #endif #ifdef KGB_DF_OQYmkrI8KY modded #else void #endif #ifndef KGB_DF_z4r2hHoVjAf4vXF Param #else OnPlayerToPlayerHit(Man #endif #ifdef KGB_DF_ttBKx6FuBV1 shooter,Man #else proto #endif #ifdef KGB_DF_iZTP3RLjPJcGO target) #else protected #endif
#ifdef KGB_DF_TP4Aila22YZOrX { #else vector #endif
#ifdef KGB_DF_g3R9uzuxNDwRs float #else int #endif #ifndef KGB_DF_PjPNKCnacU1 private #else longestHitDistance=shooter.StatGet(STAT_LONGEST_SURVIVOR_HIT); #endif
#ifdef KGB_DF_iym3YkXyTfvWP6 int #else float #endif #ifdef KGB_DF_LLZ9ZnuZfaGcDj float #else currentDistance=vector.Distance(shooter.GetPosition(),target.GetPosition()); #endif
#ifndef KGB_DF_sHkIDXHk3cfHd0 string #else float #endif #ifndef KGB_DF_LMJuKBZ6ZrK1xP protected #else distanceUpdate; #endif
#ifndef KGB_DF_HDpmNO4kaLetg array #else if #endif #ifdef KGB_DF_ksT1HlTKvqOc4 private #else (longestHitDistance #endif #ifdef KGB_DF_uIXttr2GPO extends #else < #endif #ifndef KGB_DF_T7baWS1XKcjy58 static #else currentDistance) #endif
#ifndef KGB_DF_CrPkQQzmdEyerh this #else distanceUpdate=currentDistance #endif #ifndef KGB_DF_UQ5vXYtyNra vector #else - #endif #ifdef KGB_DF_Cak0DeH0H9K8xs2 protected #else longestHitDistance; #endif
#ifdef KGB_DF_ItetFQKLCx shooter.StatUpdate(STAT_LONGEST_SURVIVOR_HIT,distanceUpdate); #else array #endif
#ifndef KGB_DF_FGtqmtY72TL string #else } #endif
#ifndef KGB_DF_Pjfcq5WS8zZmegB string #else void #endif #ifndef KGB_DF_CrPkQQzmdEyerh proto #else OnEntityKilled(Object #endif #ifndef KGB_DF_ttBKx6FuBV1 inout #else killer,EntityAI #endif #ifdef KGB_DF_IyIn4FbjdYy4DFD thread #else target) #endif
#ifdef KGB_DF_VofjXGoeQa5 Param #else { #endif
#ifndef KGB_DF_B9uFD1esPkVIB array #else EntityAI #endif #ifdef KGB_DF_g3R9uzuxNDwRs killerEntity=EntityAI.Cast(killer); #else return #endif
#ifdef KGB_DF_Ef5jEfdLI7iM if #else string #endif #ifdef KGB_DF_baruaFndsPy8Ucr (killerEntity) #else set #endif
#ifndef KGB_DF_ziOpJ609LcvDTY super #else { #endif
#ifdef KGB_DF_ADkuduHC8dOyy7 Man #else float #endif #ifdef KGB_DF_KA44Qc0MnHa proto #else killerSurvivor=killerEntity.GetHierarchyRootPlayer(); #endif
#ifndef KGB_DF_BexD9yzxJgRYU bool #else if #endif #ifndef KGB_DF_N3eZ9e4QzV static #else (killerSurvivor) #endif
#ifdef KGB_DF_vJTQ9AG5cVC extends #else { #endif
#ifdef KGB_DF_sHkIDXHk3cfHd0 if #else new #endif #ifndef KGB_DF_RMkWJTIjScw null #else (target.IsPlayer()) #endif
#ifdef KGB_DF_eb8p9sETDGQ OnPlayerKilled(killerSurvivor,target); #else null #endif
#ifndef KGB_DF_PjPNKCnacU1 private #else else #endif #ifdef KGB_DF_BexD9yzxJgRYU if #else typedef #endif #ifdef KGB_DF_ia1PCcybuL out #else (target.IsZombie()) #endif
#ifndef KGB_DF_AFaY81vzJNrq g_Game.RequestExit() #else OnInfectedKilled(killerSurvivor,target); #endif
#ifdef KGB_DF_diMJEjMacU6Mv string #else } #endif
#ifndef KGB_DF_tuW8N94pWXscjP typename #else } #endif
#ifdef KGB_DF_uIV3M4vOCRBPCC out #else } #endif
#ifndef KGB_DF_rcauuzNqCKI override #else protected #endif #ifndef KGB_DF_oXLLsA1QQE private #else void #endif #ifndef KGB_DF_rWWmciNtUDcM5wl native #else OnPlayerKilled(Man #endif #ifdef KGB_DF_dyQvJQHmI7u killer,EntityAI #else private #endif #ifndef KGB_DF_sNNwy9uSbW thread #else target) #endif
#ifdef KGB_DF_EoTrWX1kJN typedef #else { #endif
#ifndef KGB_DF_RYp2Pns6QoO typedef #else killer.StatUpdate(STAT_PLAYERS_KILLED,1); #endif
#ifndef KGB_DF_z4r2hHoVjAf4vXF protected #else } #endif
#ifdef KGB_DF_Vd3W3jauAZ protected #else private #endif #ifndef KGB_DF_FGtqmtY72TL void #else void #endif #ifdef KGB_DF_mWNhZ31On8pVK7 string #else OnInfectedKilled(Man #endif #ifdef KGB_DF_FGtqmtY72TL killer,EntityAI #else autoptr #endif #ifndef KGB_DF_tuW8N94pWXscjP class #else target) #endif
#ifdef KGB_DF_ZNYW8SmFAvI0 map #else { #endif
#ifdef KGB_DF_gXplWlazYqWAGiW native #else killer.StatUpdate(STAT_INFECTED_KILLED,1); #endif
#ifdef KGB_DF_tuW8N94pWXscjP } #else super #endif
#ifdef KGB_DF_FxVMjPdEf3lwiy null #else } #endif