/*
 * XREFs of WPP_SF_ @ 0x1C0045214
 * Callers:
 *     NtfsMarkUnusedContextPreTrimProcessing @ 0x1C000F1D0 (NtfsMarkUnusedContextPreTrimProcessing.c)
 *     NtfsMarkUnusedContextPostTrimProcessing @ 0x1C001E148 (NtfsMarkUnusedContextPostTrimProcessing.c)
 *     NtfsDiskFlushContextWorkItemProcessing @ 0x1C001EFD0 (NtfsDiskFlushContextWorkItemProcessing.c)
 *     NtfsFspDispatch @ 0x1C0026F50 (NtfsFspDispatch.c)
 *     NtfsPagingFileIo @ 0x1C0033320 (NtfsPagingFileIo.c)
 *     NtfsPagingFileIoWithNoAllocation @ 0x1C0047C34 (NtfsPagingFileIoWithNoAllocation.c)
 *     NtfsFindPrefixHashEntry @ 0x1C0109320 (NtfsFindPrefixHashEntry.c)
 *     NtfsFreeRecentlyDeallocated @ 0x1C0111318 (NtfsFreeRecentlyDeallocated.c)
 *     NtfsWriteZerosToPages @ 0x1C01FB4F0 (NtfsWriteZerosToPages.c)
 *     NtfsPerformHotFix @ 0x1C020C460 (NtfsPerformHotFix.c)
 *     NtfsQueryDaxExtentsInternal @ 0x1C020D868 (NtfsQueryDaxExtentsInternal.c)
 *     NtfsRepairCopiesInternal @ 0x1C0223F94 (NtfsRepairCopiesInternal.c)
 *     NtfsScrubData @ 0x1C0225234 (NtfsScrubData.c)
 *     NtfsFsdShutdown @ 0x1C0254F10 (NtfsFsdShutdown.c)
 *     NtfsAddToMatchingDeallocatedClusters @ 0x1C0256DE8 (NtfsAddToMatchingDeallocatedClusters.c)
 *     DriverEntry @ 0x1C0297A80 (DriverEntry.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00369A0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_(__int64 a1, unsigned __int16 a2, __int64 a3)
{
  return ((__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD, _QWORD))pfnWppTraceMessage)(a1, 43LL, a3, a2, 0LL);
}
