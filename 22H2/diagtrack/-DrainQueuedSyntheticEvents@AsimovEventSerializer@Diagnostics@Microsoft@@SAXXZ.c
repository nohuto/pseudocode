/*
 * XREFs of ?DrainQueuedSyntheticEvents@AsimovEventSerializer@Diagnostics@Microsoft@@SAXXZ @ 0x18015FDC8
 * Callers:
 *     ?InitializeInProc@LifetimeManager@Diagnostics@Microsoft@@QEAAXAEBUInProcInitConfig@123@@Z @ 0x18017B510 (-InitializeInProc@LifetimeManager@Diagnostics@Microsoft@@QEAAXAEBUInProcInitConfig@123@@Z.c)
 *     ?SetAreInitialSettingsReady@LifetimeManager@Diagnostics@Microsoft@@QEAAX_N@Z @ 0x18017C9F4 (-SetAreInitialSettingsReady@LifetimeManager@Diagnostics@Microsoft@@QEAAX_N@Z.c)
 *     ?SetAllowedToProcessData@InitialConsentManager@Diagnostics@Microsoft@@QEAAXVSetAllowedToProcessDataReason@23@@Z @ 0x1801B1120 (-SetAllowedToProcessData@InitialConsentManager@Diagnostics@Microsoft@@QEAAXVSetAllowedToProcessD.c)
 *     ?LoadSettingsFromHost@AgentETWConsumer@Diagnostics@Microsoft@@QEAAJAEBVJsonBuilder@@@Z @ 0x180231E9C (-LoadSettingsFromHost@AgentETWConsumer@Diagnostics@Microsoft@@QEAAJAEBVJsonBuilder@@@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180083A2C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x1800A76EC (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1800FD4C0 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ??0?$unique_lock@Vmutex@std@@@std@@QEAA@AEAVmutex@1@@Z @ 0x180124C60 (--0-$unique_lock@Vmutex@std@@@std@@QEAA@AEAVmutex@1@@Z.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x18012A09C (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ?_Tidy@?$vector@VAsimovSyntheticEvent@Diagnostics@Microsoft@@V?$allocator@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@AEAAXXZ @ 0x180144CC4 (-_Tidy@-$vector@VAsimovSyntheticEvent@Diagnostics@Microsoft@@V-$allocator@VAsimovSyntheticEvent@.c)
 */

// Hidden C++ exception states: #wind=1
void Microsoft::Diagnostics::AsimovEventSerializer::DrainQueuedSyntheticEvents(void)
{
  Microsoft::Diagnostics::AsimovSyntheticEvent *v0; // rbx
  Microsoft::Diagnostics::AsimovSyntheticEvent *v1; // rdi
  unsigned __int128 v2; // kr00_16
  int *v3; // rax
  int v4; // eax
  __int128 v5; // [rsp+20h] [rbp-30h] BYREF
  __int128 v6; // [rsp+30h] [rbp-20h] BYREF
  __int64 v7; // [rsp+40h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+8h]
  int v9; // [rsp+60h] [rbp+10h] BYREF

  v6 = 0LL;
  v7 = 0LL;
  std::unique_lock<std::mutex>::unique_lock<std::mutex>((__int64)&v5, (std::_Mutex_base *)&unk_1803925C0);
  std::vector<Microsoft::Diagnostics::AsimovSyntheticEvent>::_Tidy((char **)&v6);
  v2 = *(_OWORD *)&xmmword_180392610;
  v1 = (Microsoft::Diagnostics::AsimovSyntheticEvent *)(v2 >> 64);
  v0 = (Microsoft::Diagnostics::AsimovSyntheticEvent *)v2;
  v6 = *(_OWORD *)&xmmword_180392610;
  v7 = qword_180392620;
  *(_OWORD *)&xmmword_180392610 = 0LL;
  qword_180392620 = 0LL;
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)&v5);
  while ( v0 != v1 )
  {
    v5 = 0LL;
    v3 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
           &v9,
           (__int64)&v5);
    v4 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(v0, *v3);
    if ( v4 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        48LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimoveventserializer.cpp",
        (const char *)(unsigned int)v4);
    v0 = (Microsoft::Diagnostics::AsimovSyntheticEvent *)((char *)v0 + 1072);
  }
  std::vector<Microsoft::Diagnostics::AsimovSyntheticEvent>::_Tidy((char **)&v6);
}
