/*
 * XREFs of WfpVpnResetNrptTrigger @ 0x1C013D0AC
 * Callers:
 *     KfdDispatchDevCtl @ 0x1C007E420 (KfdDispatchDevCtl.c)
 * Callees:
 *     WfpAcquireFastWriteLock @ 0x1C0003410 (WfpAcquireFastWriteLock.c)
 *     WfpReleaseFastWriteLock @ 0x1C0003CC0 (WfpReleaseFastWriteLock.c)
 *     WfpVpnResetNrptTriggerInternal @ 0x1C013D0FC (WfpVpnResetNrptTriggerInternal.c)
 */

__int64 __fastcall WfpVpnResetNrptTrigger(_QWORD *a1)
{
  struct _LOCK_STATE_EX v2; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  *(_WORD *)&v2.OldIrql = 0;
  v2.Flags = 0;
  WfpAcquireFastWriteLock(&vpnTriggerLock, &v2);
  WfpVpnResetNrptTriggerInternal(nrptTriggerContext);
  WfpReleaseFastWriteLock(&vpnTriggerLock, &v2);
  return 0LL;
}
