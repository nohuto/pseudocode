/*
 * XREFs of WPP_SF_qq @ 0x1C0043498
 * Callers:
 *     NtfsSendUnusedClustersHint @ 0x1C000FB20 (NtfsSendUnusedClustersHint.c)
 *     NtfsRestoreScbSnapshots @ 0x1C0011078 (NtfsRestoreScbSnapshots.c)
 *     NtfsMarkUnusedContextPreTrimWorkItemProcessing @ 0x1C001D980 (NtfsMarkUnusedContextPreTrimWorkItemProcessing.c)
 *     NtfsWakeupDeallocatedClustersWaiters @ 0x1C001FDF8 (NtfsWakeupDeallocatedClustersWaiters.c)
 *     NtfsFlushCompletionRoutine @ 0x1C0027AA0 (NtfsFlushCompletionRoutine.c)
 *     NtfsFlushVolumeFlushSingleFcb @ 0x1C002ABE0 (NtfsFlushVolumeFlushSingleFcb.c)
 *     NtfsWaitForDeallocatedClustersToDrainAfterPrepare @ 0x1C00D0F08 (NtfsWaitForDeallocatedClustersToDrainAfterPrepare.c)
 *     NtfsPrepareToWaitForDeallocatedClustersToDrain @ 0x1C00D1034 (NtfsPrepareToWaitForDeallocatedClustersToDrain.c)
 *     NtfsDeleteAllocationInternal @ 0x1C00D8D24 (NtfsDeleteAllocationInternal.c)
 *     NtfsAllocateAttribute @ 0x1C00DC0CC (NtfsAllocateAttribute.c)
 *     NtfsCheckpointVolume @ 0x1C00F7100 (NtfsCheckpointVolume.c)
 *     NtfsFreeRecentlyDeallocated @ 0x1C0111318 (NtfsFreeRecentlyDeallocated.c)
 *     NtfsGetDeallocatedClusters @ 0x1C0114EC8 (NtfsGetDeallocatedClusters.c)
 *     NtfsFlushVolume @ 0x1C0166958 (NtfsFlushVolume.c)
 *     NtfsIsBootSectorNtfs @ 0x1C01A157C (NtfsIsBootSectorNtfs.c)
 *     NtfsGrowMftsAttributeListAllocation @ 0x1C01AE290 (NtfsGrowMftsAttributeListAllocation.c)
 *     NtfsWriteZerosToPages @ 0x1C01FB4F0 (NtfsWriteZerosToPages.c)
 *     NtfsZeroDaxRangeInternal @ 0x1C01FC270 (NtfsZeroDaxRangeInternal.c)
 *     NtfsQueryDaxExtentsInternal @ 0x1C020D868 (NtfsQueryDaxExtentsInternal.c)
 *     NtfsRepairCopies @ 0x1C022364C (NtfsRepairCopies.c)
 *     NtfsRepairCopiesInternal @ 0x1C0223F94 (NtfsRepairCopiesInternal.c)
 *     NtfsScrubData @ 0x1C0225234 (NtfsScrubData.c)
 *     NtfsScrubDataInternal @ 0x1C02264F0 (NtfsScrubDataInternal.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00369A0 (_guard_dispatch_icall_nop.c)
 */

__int64 WPP_SF_qq(__int64 a1, unsigned __int16 a2, __int64 a3, ...)
{
  __int64 v4; // [rsp+78h] [rbp+20h] BYREF
  va_list va; // [rsp+78h] [rbp+20h]
  va_list va1; // [rsp+80h] [rbp+28h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v4 = va_arg(va1, _QWORD);
  return ((__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD, __int64 *, __int64, char *, __int64, _QWORD))pfnWppTraceMessage)(
           a1,
           43LL,
           a3,
           a2,
           (__int64 *)va,
           8LL,
           va1,
           8LL,
           0LL);
}
