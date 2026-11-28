/*
 * XREFs of WfpVpnHandleCalloutNotify @ 0x1C013C458
 * Callers:
 *     WfpVpnCalloutNotifyV4 @ 0x1C013C0F0 (WfpVpnCalloutNotifyV4.c)
 *     WfpVpnCalloutNotifyV6 @ 0x1C013C120 (WfpVpnCalloutNotifyV6.c)
 * Callees:
 *     WfpReleaseFastWriteLock @ 0x1C00A05F0 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1C00A0A80 (WfpAcquireFastWriteLock.c)
 */

__int64 __fastcall WfpVpnHandleCalloutNotify(int a1, _BYTE *a2, _QWORD *a3)
{
  struct _LOCK_STATE_EX v7; // [rsp+30h] [rbp+8h] BYREF

  *(_WORD *)&v7.OldIrql = 0;
  v7.Flags = 0;
  WfpAcquireFastWriteLock(&vpnTriggerLock, &v7);
  if ( a1 )
  {
    *a2 = 0;
    *a3 = 0LL;
  }
  else
  {
    *a2 = 1;
    *a3 = MEMORY[0xFFFFF78000000008];
  }
  WfpReleaseFastWriteLock(&vpnTriggerLock, &v7);
  return 0LL;
}
