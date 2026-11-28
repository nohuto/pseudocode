/*
 * XREFs of WfpFreeAppSidEntry @ 0x1C013A05C
 * Callers:
 *     WfpDestroyAppSidTable @ 0x1C0139E1C (WfpDestroyAppSidTable.c)
 *     WfpSetVpnTriggerSids @ 0x1C013B53C (WfpSetVpnTriggerSids.c)
 *     WfpVpnAppTriggerUninit @ 0x1C013BBD0 (WfpVpnAppTriggerUninit.c)
 * Callees:
 *     WfpPoolFree @ 0x1C0006F9C (WfpPoolFree.c)
 *     WfpFreeTriggerTimeEntries @ 0x1C013A164 (WfpFreeTriggerTimeEntries.c)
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
