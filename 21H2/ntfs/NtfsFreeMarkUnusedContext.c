/*
 * XREFs of NtfsFreeMarkUnusedContext @ 0x1C001EBCC
 * Callers:
 *     NtfsSendUnusedClustersHint @ 0x1C000FB20 (NtfsSendUnusedClustersHint.c)
 *     NtfsMarkUnusedContextPreTrimWorkItemProcessing @ 0x1C001D980 (NtfsMarkUnusedContextPreTrimWorkItemProcessing.c)
 *     NtfsMarkUnusedContextPostTrimProcessing @ 0x1C001E148 (NtfsMarkUnusedContextPostTrimProcessing.c)
 *     NtfsFreeRecentlyDeallocated @ 0x1C0111318 (NtfsFreeRecentlyDeallocated.c)
 * Callees:
 *     ExFreeToNPagedLookasideList @ 0x1C001F2D8 (ExFreeToNPagedLookasideList.c)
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
