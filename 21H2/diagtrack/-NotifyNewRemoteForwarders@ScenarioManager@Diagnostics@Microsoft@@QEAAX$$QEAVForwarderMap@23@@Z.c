/*
 * XREFs of ?NotifyNewRemoteForwarders@ScenarioManager@Diagnostics@Microsoft@@QEAAX$$QEAVForwarderMap@23@@Z @ 0x1801EB91C
 * Callers:
 *     ?ControlGroupUpdate@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@DU?$char_traits@D@std@@@std@@I@Z @ 0x1801B4454 (-ControlGroupUpdate@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@DU-.c)
 *     ?GetChildProcessToReadyState@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801B57A8 (-GetChildProcessToReadyState@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x1800F3090 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1800FD1C0 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ?SwitchoverNewForwardersToActive@ScenarioManager@Diagnostics@Microsoft@@AEAAX$$QEAVForwarderMap@23@_N@Z @ 0x1801ED5B8 (-SwitchoverNewForwardersToActive@ScenarioManager@Diagnostics@Microsoft@@AEAAX$$QEAVForwarderMap@.c)
 */

void __fastcall Microsoft::Diagnostics::ScenarioManager::NotifyNewRemoteForwarders(__int64 a1, __int64 a2)
{
  _BYTE v4[24]; // [rsp+20h] [rbp-18h] BYREF

  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)v4,
    (struct _Mtx_internal_imp_t *)(a1 + 136));
  Microsoft::Diagnostics::ScenarioManager::SwitchoverNewForwardersToActive(a1, a2, 0LL);
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v4);
}
