/*
 * XREFs of RtlFreeRangeList_0 @ 0x1C0011693
 * Callers:
 *     ArbBootAllocation @ 0x1C00474C0 (ArbBootAllocation.c)
 *     ArbTestAllocation @ 0x1C0052FE0 (ArbTestAllocation.c)
 *     PciMemoryArbiter_CommitAllocation @ 0x1C0056690 (PciMemoryArbiter_CommitAllocation.c)
 *     ArbCommitAllocation @ 0x1C0058720 (ArbCommitAllocation.c)
 *     PciMemoryArbiter_RollbackAllocation @ 0x1C005EC30 (PciMemoryArbiter_RollbackAllocation.c)
 *     PciFpbArbMempAddResource @ 0x1C00642D8 (PciFpbArbMempAddResource.c)
 *     ArbDeleteArbiterInstance @ 0x1C006EE44 (ArbDeleteArbiterInstance.c)
 *     ArbInitializeRangeList @ 0x1C006EF40 (ArbInitializeRangeList.c)
 *     ArbQueryConflict @ 0x1C006F180 (ArbQueryConflict.c)
 *     ArbRetestAllocation @ 0x1C006F540 (ArbRetestAllocation.c)
 *     ArbRollbackAllocation @ 0x1C006F720 (ArbRollbackAllocation.c)
 *     ArbStartArbiter @ 0x1C006F740 (ArbStartArbiter.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __stdcall RtlFreeRangeList_0(PRTL_RANGE_LIST RangeList)
{
  RtlFreeRangeList(RangeList);
}
