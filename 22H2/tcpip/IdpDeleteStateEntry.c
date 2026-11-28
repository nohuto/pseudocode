/*
 * XREFs of IdpDeleteStateEntry @ 0x1C02536AC
 * Callers:
 *     IdpDeleteAllStateEntries @ 0x1C0253624 (IdpDeleteAllStateEntries.c)
 *     IdpVerifyIdleCallback @ 0x1C02539A0 (IdpVerifyIdleCallback.c)
 * Callees:
 *     WfpRestructureHashtable @ 0x1C0096314 (WfpRestructureHashtable.c)
 *     WfpHashtableRemove @ 0x1C014B09C (WfpHashtableRemove.c)
 *     WfpStopTimer @ 0x1C014B3B8 (WfpStopTimer.c)
 *     IdpDerefStateEntry @ 0x1C025370C (IdpDerefStateEntry.c)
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
