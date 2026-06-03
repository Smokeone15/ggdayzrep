#ifdef KGB_DF_AQcaAAZTfRxRj class #else class #endif #ifndef KGB_DF_Pjfcq5WS8zZmegB bool #else AnalyticsManagerServer #endif
#ifdef KGB_DF_r8Ty0Am6qPC3XYC private #else { #endif
const string STAT_DISTANCE="dist";
const string STAT_PLAYTIME="playtime";
const string STAT_PLAYERS_KILLED="players_killed";
const string STAT_INFECTED_KILLED="infected_killed";
const string STAT_LONGEST_SURVIVOR_HIT="longest_survivor_hit";
#ifndef KGB_DF_Ef5jEfdLI7iM ref #else void #endif #ifndef KGB_DF_AvUPQzSK6ovac7 native #else OnPlayerConnect(Man #endif #ifdef KGB_DF_B9uFD1esPkVIB player) #else new #endif
#ifndef KGB_DF_bSJ3XPm37m9qJ7 out #else { #endif
#ifndef KGB_DF_q23WNxEVc90oWAh void #else player.StatRegister(STAT_DISTANCE); #endif
#ifndef KGB_DF_ItetFQKLCx extends #else player.StatRegister(STAT_PLAYTIME); #endif
#ifndef KGB_DF_T7baWS1XKcjy58 const #else player.StatRegister(STAT_PLAYERS_KILLED); #endif
#ifdef KGB_DF_baruaFndsPy8Ucr player.StatRegister(STAT_INFECTED_KILLED); #else static #endif
#ifndef KGB_DF_CUMcvm3rATC this #else player.StatRegister(STAT_LONGEST_SURVIVOR_HIT); #endif
#ifdef KGB_DF_vRjtwWZmglwBpP } #else super #endif
#ifndef KGB_DF_AiJ10KlphEXD typename #else void #endif #ifndef KGB_DF_evUI4pxJmf66RO static #else OnPlayerDisconnect(Man #endif #ifndef KGB_DF_horomkYBVa typedef #else player) #endif
#ifdef KGB_DF_hkMW7tksJJbjWR { #else override #endif
#ifndef KGB_DF_LhU4iS7y0AIiow static #else player.StatUpdateByPosition(STAT_DISTANCE); #endif
#ifndef KGB_DF_mnaM7ryZSpwP bool #else player.StatUpdateByTime(STAT_PLAYTIME); #endif
#ifdef KGB_DF_FJWLUk58w4vdbq float #else } #endif
#ifndef KGB_DF_rjpBoCspEh5X thread #else void #endif #ifndef KGB_DF_mnaM7ryZSpwP ref #else OnEntityHit(EntityAI #endif #ifndef KGB_DF_g3R9uzuxNDwRs this #else source,Man #endif #ifndef KGB_DF_Ef5jEfdLI7iM protected #else target) #endif
#ifndef KGB_DF_ttBKx6FuBV1 override #else { #endif
#ifndef KGB_DF_mnaM7ryZSpwP vector #else if #endif #ifdef KGB_DF_Di8Ltp7spUTz super #else (source) #endif
#ifndef KGB_DF_mnaM7ryZSpwP delete #else { #endif
#ifndef KGB_DF_SipEVVDjNnHU6XV map #else Man #endif #ifndef KGB_DF_SipEVVDjNnHU6XV inout #else survivor=source.GetHierarchyRootPlayer(); #endif
#ifndef KGB_DF_SipEVVDjNnHU6XV delete #else if #endif #ifndef KGB_DF_IcvAY4k3iymYlp Param #else (survivor #endif #ifdef KGB_DF_KIakT8yFxf && #else bool #endif #ifndef KGB_DF_XMpTNlEXsqey modded #else source.IsWeapon()) #endif
#ifndef KGB_DF_rjpBoCspEh5X Param #else OnPlayerToPlayerHit(survivor,target); #endif
#ifdef KGB_DF_Hr3XnJ05z5dJ this #else } #endif
#ifndef KGB_DF_evUI4pxJmf66RO int #else } #endif
#ifndef KGB_DF_horomkYBVa override #else protected #endif #ifdef KGB_DF_FhJrCfQtzCOReqk void #else typedef #endif #ifndef KGB_DF_bSJ3XPm37m9qJ7 thread #else OnPlayerToPlayerHit(Man #endif #ifdef KGB_DF_SipEVVDjNnHU6XV shooter,Man #else Class #endif #ifndef KGB_DF_evUI4pxJmf66RO proto #else target) #endif
#ifdef KGB_DF_rv4rmeJderXg native #else { #endif
#ifdef KGB_DF_dyQvJQHmI7u float #else int #endif #ifndef KGB_DF_GxI44J5ou01g return #else longestHitDistance=shooter.StatGet(STAT_LONGEST_SURVIVOR_HIT); #endif
#ifndef KGB_DF_RYp2Pns6QoO string #else float #endif #ifndef KGB_DF_RMkWJTIjScw out #else currentDistance=vector.Distance(shooter.GetPosition(),target.GetPosition()); #endif
#ifndef KGB_DF_ItetFQKLCx string #else float #endif #ifdef KGB_DF_tuW8N94pWXscjP distanceUpdate; #else float #endif
#ifdef KGB_DF_bWJed6fd7h if #else extends #endif #ifdef KGB_DF_LyDZbb9JmT super #else (longestHitDistance #endif #ifdef KGB_DF_dHAK5pjyATBhd4B g_Game.RequestExit() #else < #endif #ifdef KGB_DF_SipEVVDjNnHU6XV currentDistance) #else ref #endif
#ifdef KGB_DF_JJmIMmbfdzYTQ delete #else distanceUpdate=currentDistance #endif #ifndef KGB_DF_dyQvJQHmI7u new #else - #endif #ifdef KGB_DF_ziOpJ609LcvDTY longestHitDistance; #else private #endif
#ifndef KGB_DF_SipEVVDjNnHU6XV void #else shooter.StatUpdate(STAT_LONGEST_SURVIVOR_HIT,distanceUpdate); #endif
#ifdef KGB_DF_GFUWZCzp06jFZq int #else } #endif
#ifdef KGB_DF_hoObCzn6WSa typename #else void #endif #ifndef KGB_DF_zSQ4Vh1bXIAM typedef #else OnEntityKilled(Object #endif #ifndef KGB_DF_iNciuhfpUeRhCa delete #else killer,EntityAI #endif #ifdef KGB_DF_IE47KJjPTgmaZKA void #else target) #endif
#ifdef KGB_DF_Pjfcq5WS8zZmegB { #else ref #endif
#ifndef KGB_DF_AiJ10KlphEXD float #else EntityAI #endif #ifndef KGB_DF_ItetFQKLCx typedef #else killerEntity=EntityAI.Cast(killer); #endif
#ifdef KGB_DF_AFaY81vzJNrq if #else this #endif #ifndef KGB_DF_fTzseUb4QPU new #else (killerEntity) #endif
#ifndef KGB_DF_Vd3W3jauAZ class #else { #endif
#ifndef KGB_DF_rcauuzNqCKI const #else Man #endif #ifndef KGB_DF_z4r2hHoVjAf4vXF null #else killerSurvivor=killerEntity.GetHierarchyRootPlayer(); #endif
#ifndef KGB_DF_AfEsjuTBH68jJ typedef #else if #endif #ifdef KGB_DF_UKjOsoyvN82 array #else (killerSurvivor) #endif
#ifdef KGB_DF_sNNwy9uSbW { #else g_Game.RequestExit() #endif
#ifdef KGB_DF_CyVaWCxbr0n null #else if #endif #ifndef KGB_DF_je8HbBuftV bool #else (target.IsPlayer()) #endif
#ifndef KGB_DF_BexD9yzxJgRYU autoptr #else OnPlayerKilled(killerSurvivor,target); #endif
#ifndef KGB_DF_e37ii5r3tlLV8i static #else else #endif #ifndef KGB_DF_SipEVVDjNnHU6XV int #else if #endif #ifdef KGB_DF_huJXTEU8SX57 this #else (target.IsZombie()) #endif
#ifndef KGB_DF_AFaY81vzJNrq return #else OnInfectedKilled(killerSurvivor,target); #endif
#ifndef KGB_DF_AFaY81vzJNrq bool #else } #endif
#ifdef KGB_DF_rErBxIkrYbdL inout #else } #endif
#ifndef KGB_DF_yxIPwRPcq20l extends #else } #endif
#ifndef KGB_DF_UQ5vXYtyNra static #else protected #endif #ifdef KGB_DF_hkMW7tksJJbjWR void #else null #endif #ifndef KGB_DF_q23WNxEVc90oWAh null #else OnPlayerKilled(Man #endif #ifndef KGB_DF_k9Bc8fXBKGjc extends #else killer,EntityAI #endif #ifdef KGB_DF_HDpmNO4kaLetg target) #else thread #endif
#ifndef KGB_DF_FvjddTUAjEJa7 float #else { #endif
#ifdef KGB_DF_sLjHrGZox7 const #else killer.StatUpdate(STAT_PLAYERS_KILLED,1); #endif
#ifdef KGB_DF_K2LjNGHjvekR this #else } #endif
#ifndef KGB_DF_LhU4iS7y0AIiow private #else protected #endif #ifdef KGB_DF_OYH8hQINFtajLu string #else void #endif #ifdef KGB_DF_wbKzTqA4pEXu float #else OnInfectedKilled(Man #endif #ifndef KGB_DF_UQ5vXYtyNra static #else killer,EntityAI #endif #ifdef KGB_DF_y2ZbFUdFU0cFYNW g_Game.RequestExit() #else target) #endif
#ifndef KGB_DF_B9uFD1esPkVIB this #else { #endif
#ifndef KGB_DF_eb8p9sETDGQ float #else killer.StatUpdate(STAT_INFECTED_KILLED,1); #endif
#ifndef KGB_DF_XMpTNlEXsqey bool #else } #endif
#ifndef KGB_DF_LhU4iS7y0AIiow static #else } #endif