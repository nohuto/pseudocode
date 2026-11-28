/*
 * XREFs of WPP_SF_q @ 0x1C0044CF0
 * Callers:
 *     NtfsCommonRead @ 0x1C00078B0 (NtfsCommonRead.c)
 *     NtfsMarkUnusedContextPreTrimProcessing @ 0x1C000F1D0 (NtfsMarkUnusedContextPreTrimProcessing.c)
 *     NtfsSendUnusedClustersHint @ 0x1C000FB20 (NtfsSendUnusedClustersHint.c)
 *     NtfsUnloadNtfsMcbRange @ 0x1C0012684 (NtfsUnloadNtfsMcbRange.c)
 *     NtfsRemoveNtfsMcbEntry @ 0x1C0012E2C (NtfsRemoveNtfsMcbEntry.c)
 *     NtfsCommonWrite @ 0x1C0018200 (NtfsCommonWrite.c)
 *     NtfsMarkUnusedContextPreTrimWorkItemProcessing @ 0x1C001D980 (NtfsMarkUnusedContextPreTrimWorkItemProcessing.c)
 *     NtfsMarkUnusedContextPostTrimProcessing @ 0x1C001E148 (NtfsMarkUnusedContextPostTrimProcessing.c)
 *     NtfsAsyncSendUnusedClustersHintCompletionRoutine @ 0x1C002A1B0 (NtfsAsyncSendUnusedClustersHintCompletionRoutine.c)
 *     NtfsAreClustersDangling @ 0x1C00320E4 (NtfsAreClustersDangling.c)
 *     NtfsPostHotFix @ 0x1C00483E8 (NtfsPostHotFix.c)
 *     NtfsCheckpointForVolumeSnapshot @ 0x1C004BF98 (NtfsCheckpointForVolumeSnapshot.c)
 *     NtfsDefragFileInternal @ 0x1C00CF404 (NtfsDefragFileInternal.c)
 *     NtfsPrepareToWaitForDeallocatedClustersToDrain @ 0x1C00D1034 (NtfsPrepareToWaitForDeallocatedClustersToDrain.c)
 *     NtfsCheckpointVolume @ 0x1C00F7100 (NtfsCheckpointVolume.c)
 *     NtfsFreeRecentlyDeallocated @ 0x1C0111318 (NtfsFreeRecentlyDeallocated.c)
 *     NtfsDeallocateClusters @ 0x1C0113CEC (NtfsDeallocateClusters.c)
 *     NtfsPerformDismountOnVcb @ 0x1C0169FD8 (NtfsPerformDismountOnVcb.c)
 *     NtfsUpdateVcbFromGptAttributes @ 0x1C01A0530 (NtfsUpdateVcbFromGptAttributes.c)
 *     NtfsZeroDataInCache @ 0x1C01FB95C (NtfsZeroDataInCache.c)
 *     NtfsWaitForDeallocatedClustersToDrain @ 0x1C0208F5C (NtfsWaitForDeallocatedClustersToDrain.c)
 *     NtfsEncryptDecryptOnline @ 0x1C0209B80 (NtfsEncryptDecryptOnline.c)
 *     NtfsChangeVolumeSize @ 0x1C021411C (NtfsChangeVolumeSize.c)
 *     NtfsAddToMatchingDeallocatedClusters @ 0x1C0256DE8 (NtfsAddToMatchingDeallocatedClusters.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00369A0 (_guard_dispatch_icall_nop.c)
 */

__int64 WPP_SF_q(__int64 a1, unsigned __int16 a2, __int64 a3, ...)
{
  va_list va; // [rsp+68h] [rbp+20h] BYREF

  va_start(va, a3);
  return ((__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD, __int64 *, __int64, _QWORD))pfnWppTraceMessage)(
           a1,
           43LL,
           a3,
           a2,
           (__int64 *)va,
           8LL,
           0LL);
}
