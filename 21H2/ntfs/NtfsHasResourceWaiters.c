/*
 * XREFs of NtfsHasResourceWaiters @ 0x1C0043824
 * Callers:
 *     NtfsConsolidateAllFileRecords @ 0x1C01F03D0 (NtfsConsolidateAllFileRecords.c)
 * Callees:
 *     <none>
 */

char __fastcall NtfsHasResourceWaiters(__int64 a1)
{
  ULONG SharedWaiterCount; // eax

  if ( ExGetExclusiveWaiterCount((PERESOURCE)(*(_QWORD *)(a1 + 104) + 64LL))
    || (SharedWaiterCount = ExGetSharedWaiterCount((PERESOURCE)(*(_QWORD *)(a1 + 104) + 64LL))) != 0 )
  {
    LOBYTE(SharedWaiterCount) = 1;
  }
  return SharedWaiterCount;
}
