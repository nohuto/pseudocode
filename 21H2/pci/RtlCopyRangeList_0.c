/*
 * XREFs of RtlCopyRangeList_0 @ 0x1C001176B
 * Callers:
 *     ArbBootAllocation @ 0x1C00474C0 (ArbBootAllocation.c)
 *     ArbTestAllocation @ 0x1C0052FE0 (ArbTestAllocation.c)
 *     ArbQueryConflict @ 0x1C006F180 (ArbQueryConflict.c)
 *     ArbRetestAllocation @ 0x1C006F540 (ArbRetestAllocation.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
NTSTATUS __stdcall RtlCopyRangeList_0(PRTL_RANGE_LIST CopyRangeList, PRTL_RANGE_LIST RangeList)
{
  return RtlCopyRangeList(CopyRangeList, RangeList);
}
