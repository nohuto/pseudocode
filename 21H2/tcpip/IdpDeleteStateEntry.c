/*
 * XREFs of IdpDeleteStateEntry @ 0x1C02546AC
 * Callers:
 *     IdpDeleteAllStateEntries @ 0x1C0254624 (IdpDeleteAllStateEntries.c)
 *     IdpVerifyIdleCallback @ 0x1C02549A0 (IdpVerifyIdleCallback.c)
 * Callees:
 *     WfpRestructureHashtable @ 0x1C00981C4 (WfpRestructureHashtable.c)
 *     WfpHashtableRemove @ 0x1C014C908 (WfpHashtableRemove.c)
 *     WfpStopTimer @ 0x1C014CC28 (WfpStopTimer.c)
 *     IdpDerefStateEntry @ 0x1C025470C (IdpDerefStateEntry.c)
 */

__int64 __fastcall IdpDeleteStateEntry(__int64 a1)
{
  WfpHashtableRemove(&gIdpStateTable, (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)a1);
  WfpRestructureHashtable(&gIdpStateTable);
  *(_DWORD *)(a1 + 248) |= 1u;
  if ( !WfpStopTimer(gIdpTimerManager, a1 + 56) )
    IdpDerefStateEntry(a1);
  return IdpDerefStateEntry(a1);
}
