/*
 * XREFs of WfpFreeAppSidEntry @ 0x1C013845C
 * Callers:
 *     WfpDestroyAppSidTable @ 0x1C013821C (WfpDestroyAppSidTable.c)
 *     WfpSetVpnTriggerSids @ 0x1C013993C (WfpSetVpnTriggerSids.c)
 *     WfpVpnAppTriggerUninit @ 0x1C0139FD0 (WfpVpnAppTriggerUninit.c)
 * Callees:
 *     WfpPoolFree @ 0x1C00498F0 (WfpPoolFree.c)
 *     WfpFreeTriggerTimeEntries @ 0x1C0138564 (WfpFreeTriggerTimeEntries.c)
 */

unsigned __int64 __fastcall WfpFreeAppSidEntry(void **a1)
{
  void **v3; // [rsp+30h] [rbp+8h] BYREF

  v3 = a1;
  WfpFreeTriggerTimeEntries(a1 + 3);
  if ( a1[5] )
    WfpPoolFree(a1 + 5);
  return WfpPoolFree((void **)&v3);
}
