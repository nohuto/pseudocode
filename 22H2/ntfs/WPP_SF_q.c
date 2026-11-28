/*
 * XREFs of WPP_SF_q @ 0x1C0043660
 * Callers:
 *     NtfsCommonRead @ 0x1C0006A20 (NtfsCommonRead.c)
 *     NtfsMarkUnusedContextPreTrimProcessing @ 0x1C000B8F0 (NtfsMarkUnusedContextPreTrimProcessing.c)
 *     NtfsUnloadNtfsMcbRange @ 0x1C0011500 (NtfsUnloadNtfsMcbRange.c)
 *     NtfsRemoveNtfsMcbEntry @ 0x1C0011EBC (NtfsRemoveNtfsMcbEntry.c)
 *     NtfsMarkUnusedContextPostTrimProcessing @ 0x1C0012524 (NtfsMarkUnusedContextPostTrimProcessing.c)
 *     NtfsCommonWrite @ 0x1C001B570 (NtfsCommonWrite.c)
 *     NtfsMarkUnusedContextPreTrimWorkItemProcessing @ 0x1C0021A50 (NtfsMarkUnusedContextPreTrimWorkItemProcessing.c)
 *     NtfsSendUnusedClustersHint @ 0x1C0022DC8 (NtfsSendUnusedClustersHint.c)
 *     NtfsAsyncSendUnusedClustersHintCompletionRoutine @ 0x1C0029760 (NtfsAsyncSendUnusedClustersHintCompletionRoutine.c)
 *     NtfsAreClustersDangling @ 0x1C003126C (NtfsAreClustersDangling.c)
 *     NtfsPostHotFix @ 0x1C0046D38 (NtfsPostHotFix.c)
 *     NtfsCheckpointForVolumeSnapshot @ 0x1C004A8E8 (NtfsCheckpointForVolumeSnapshot.c)
 *     NtfsDefragFileInternal @ 0x1C00CD284 (NtfsDefragFileInternal.c)
 *     NtfsPrepareToWaitForDeallocatedClustersToDrain @ 0x1C00CEEB4 (NtfsPrepareToWaitForDeallocatedClustersToDrain.c)
 *     NtfsCheckpointVolume @ 0x1C00E7C80 (NtfsCheckpointVolume.c)
 *     NtfsDeallocateClusters @ 0x1C01145C4 (NtfsDeallocateClusters.c)
 *     NtfsFreeRecentlyDeallocated @ 0x1C014E800 (NtfsFreeRecentlyDeallocated.c)
 *     NtfsPerformDismountOnVcb @ 0x1C01664D0 (NtfsPerformDismountOnVcb.c)
 *     NtfsUpdateVcbFromGptAttributes @ 0x1C0187AF0 (NtfsUpdateVcbFromGptAttributes.c)
 *     NtfsZeroDataInCache @ 0x1C01F7D4C (NtfsZeroDataInCache.c)
 *     NtfsWaitForDeallocatedClustersToDrain @ 0x1C02053AC (NtfsWaitForDeallocatedClustersToDrain.c)
 *     NtfsEncryptDecryptOnline @ 0x1C0205FD0 (NtfsEncryptDecryptOnline.c)
 *     NtfsChangeVolumeSize @ 0x1C02104A4 (NtfsChangeVolumeSize.c)
 *     NtfsAddToMatchingDeallocatedClusters @ 0x1C0251FA8 (NtfsAddToMatchingDeallocatedClusters.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0034570 (_guard_dispatch_icall_nop.c)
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
