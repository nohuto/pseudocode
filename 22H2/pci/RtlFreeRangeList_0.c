/*
 * XREFs of RtlFreeRangeList_0 @ 0x1C00116A3
 * Callers:
 *     ArbBootAllocation @ 0x1C0045140 (ArbBootAllocation.c)
 *     ArbTestAllocation @ 0x1C0050C60 (ArbTestAllocation.c)
 *     PciMemoryArbiter_CommitAllocation @ 0x1C00541C0 (PciMemoryArbiter_CommitAllocation.c)
 *     ArbCommitAllocation @ 0x1C0056250 (ArbCommitAllocation.c)
 *     PciMemoryArbiter_RollbackAllocation @ 0x1C005C970 (PciMemoryArbiter_RollbackAllocation.c)
 *     PciFpbArbMempAddResource @ 0x1C00620E8 (PciFpbArbMempAddResource.c)
 *     ArbDeleteArbiterInstance @ 0x1C006CC54 (ArbDeleteArbiterInstance.c)
 *     ArbInitializeRangeList @ 0x1C006CD50 (ArbInitializeRangeList.c)
 *     ArbQueryConflict @ 0x1C006CF90 (ArbQueryConflict.c)
 *     ArbRetestAllocation @ 0x1C006D350 (ArbRetestAllocation.c)
 *     ArbRollbackAllocation @ 0x1C006D530 (ArbRollbackAllocation.c)
 *     ArbStartArbiter @ 0x1C006D550 (ArbStartArbiter.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __stdcall RtlFreeRangeList_0(PRTL_RANGE_LIST RangeList)
{
  RtlFreeRangeList(RangeList);
}
