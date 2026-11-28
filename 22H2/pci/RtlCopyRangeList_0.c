/*
 * XREFs of RtlCopyRangeList_0 @ 0x1C001177B
 * Callers:
 *     ArbBootAllocation @ 0x1C0045140 (ArbBootAllocation.c)
 *     ArbTestAllocation @ 0x1C0050C60 (ArbTestAllocation.c)
 *     ArbQueryConflict @ 0x1C006CF90 (ArbQueryConflict.c)
 *     ArbRetestAllocation @ 0x1C006D350 (ArbRetestAllocation.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
NTSTATUS __stdcall RtlCopyRangeList_0(PRTL_RANGE_LIST CopyRangeList, PRTL_RANGE_LIST RangeList)
{
  return RtlCopyRangeList(CopyRangeList, RangeList);
}
