/*
 * XREFs of RtlDeleteOwnersRanges_0 @ 0x1C0011759
 * Callers:
 *     PciMemoryArbiter_DeleteOwnerRanges @ 0x1C0057E80 (PciMemoryArbiter_DeleteOwnerRanges.c)
 *     ArbDeleteOwnerRanges @ 0x1C0058BF0 (ArbDeleteOwnerRanges.c)
 *     ArbQueryConflict @ 0x1C006F180 (ArbQueryConflict.c)
 *     ArbRetestAllocation @ 0x1C006F540 (ArbRetestAllocation.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
NTSTATUS __stdcall RtlDeleteOwnersRanges_0(PRTL_RANGE_LIST RangeList, PVOID Owner)
{
  return RtlDeleteOwnersRanges(RangeList, Owner);
}
