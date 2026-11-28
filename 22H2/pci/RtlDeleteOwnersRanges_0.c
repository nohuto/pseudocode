/*
 * XREFs of RtlDeleteOwnersRanges_0 @ 0x1C0011769
 * Callers:
 *     PciMemoryArbiter_DeleteOwnerRanges @ 0x1C00559B0 (PciMemoryArbiter_DeleteOwnerRanges.c)
 *     ArbDeleteOwnerRanges @ 0x1C0056720 (ArbDeleteOwnerRanges.c)
 *     ArbQueryConflict @ 0x1C006CF90 (ArbQueryConflict.c)
 *     ArbRetestAllocation @ 0x1C006D350 (ArbRetestAllocation.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
NTSTATUS __stdcall RtlDeleteOwnersRanges_0(PRTL_RANGE_LIST RangeList, PVOID Owner)
{
  return RtlDeleteOwnersRanges(RangeList, Owner);
}
