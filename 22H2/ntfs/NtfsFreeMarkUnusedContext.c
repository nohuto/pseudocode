/*
 * XREFs of NtfsFreeMarkUnusedContext @ 0x1C0013734
 * Callers:
 *     NtfsMarkUnusedContextPostTrimProcessing @ 0x1C0012524 (NtfsMarkUnusedContextPostTrimProcessing.c)
 *     NtfsMarkUnusedContextPreTrimWorkItemProcessing @ 0x1C0021A50 (NtfsMarkUnusedContextPreTrimWorkItemProcessing.c)
 *     NtfsSendUnusedClustersHint @ 0x1C0022DC8 (NtfsSendUnusedClustersHint.c)
 *     NtfsFreeRecentlyDeallocated @ 0x1C014E800 (NtfsFreeRecentlyDeallocated.c)
 * Callees:
 *     ExFreeToNPagedLookasideList @ 0x1C0013E38 (ExFreeToNPagedLookasideList.c)
 */

void __fastcall NtfsFreeMarkUnusedContext(PVOID Entry)
{
  __int64 v2; // rcx

  v2 = *((_QWORD *)Entry + 3);
  if ( v2 )
  {
    FsRtlUninitializeBaseMcb((PBASE_MCB)(v2 + 16));
    ExFreeToNPagedLookasideList(&NtfsDeallocatedClustersLookasideList, *((PVOID *)Entry + 3));
  }
  ExFreeToNPagedLookasideList(&NtfsDeviceManageDataSetAttributesLookasideList, *((PVOID *)Entry + 4));
  ExFreeToNPagedLookasideList(&NtfsMarkUnusedContextLookasideList, Entry);
}
