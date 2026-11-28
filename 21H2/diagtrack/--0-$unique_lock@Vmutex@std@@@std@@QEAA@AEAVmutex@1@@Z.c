/*
 * XREFs of ??0?$unique_lock@Vmutex@std@@@std@@QEAA@AEAVmutex@1@@Z @ 0x180124220
 * Callers:
 *     ?_Wait@_Task_impl_base@details@Concurrency@@QEAA?AW4task_group_status@3@XZ @ 0x18007A8DC (-_Wait@_Task_impl_base@details@Concurrency@@QEAA-AW4task_group_status@3@XZ.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x1800A74FC (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ?_DeregisterCallback@_CancellationTokenState@details@Concurrency@@QEAAXPEAV_CancellationTokenRegistration@23@@Z @ 0x18010C834 (-_DeregisterCallback@_CancellationTokenState@details@Concurrency@@QEAAXPEAV_CancellationTokenReg.c)
 *     ?DrainQueuedSyntheticEvents@AsimovEventSerializer@Diagnostics@Microsoft@@SAXXZ @ 0x18015F4F8 (-DrainQueuedSyntheticEvents@AsimovEventSerializer@Diagnostics@Microsoft@@SAXXZ.c)
 *     ?CaptureState@LifetimeManager@Diagnostics@Microsoft@@SAXXZ @ 0x180174B70 (-CaptureState@LifetimeManager@Diagnostics@Microsoft@@SAXXZ.c)
 *     ?UninitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x18017C60C (-UninitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     _lambda_07b55256ff6831205f8aa45a2331eb80_::operator() @ 0x1801DF3DC (_lambda_07b55256ff6831205f8aa45a2331eb80_--operator().c)
 *     _lambda_dc88cbcb44424780d49cd1d79f7b6741_::operator() @ 0x1801DF450 (_lambda_dc88cbcb44424780d49cd1d79f7b6741_--operator().c)
 *     ??$try_lock_until@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@shared_timed_mutex@std@@QEAA_NAEBV?$time_point@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@chrono@1@@Z @ 0x1801E0658 (--$try_lock_until@Usteady_clock@chrono@std@@V-$duration@_JU-$ratio@$00$0DLJKMKAA@@std@@@23@@shar.c)
 *     ?Api_QueryOfflineUbiTime@UtcManaged@Diagnostics@Microsoft@@CA_KXZ @ 0x1801E0B30 (-Api_QueryOfflineUbiTime@UtcManaged@Diagnostics@Microsoft@@CA_KXZ.c)
 *     ?Api_QueryOnCostedNetworkUbiTime@UtcManaged@Diagnostics@Microsoft@@CA_KXZ @ 0x1801E0B90 (-Api_QueryOnCostedNetworkUbiTime@UtcManaged@Diagnostics@Microsoft@@CA_KXZ.c)
 *     ?Api_QueryOnFreeNetworkUbiTime@UtcManaged@Diagnostics@Microsoft@@CA_KXZ @ 0x1801E0BF0 (-Api_QueryOnFreeNetworkUbiTime@UtcManaged@Diagnostics@Microsoft@@CA_KXZ.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x18002E2D0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 */

__int64 __fastcall std::unique_lock<std::mutex>::unique_lock<std::mutex>(__int64 a1, std::_Mutex_base *a2)
{
  __int64 result; // rax

  *(_QWORD *)a1 = a2;
  *(_BYTE *)(a1 + 8) = 0;
  std::_Mutex_base::lock(a2);
  result = a1;
  *(_BYTE *)(a1 + 8) = 1;
  return result;
}
