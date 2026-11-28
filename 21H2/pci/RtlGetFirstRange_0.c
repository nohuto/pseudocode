/*
 * XREFs of RtlGetFirstRange_0 @ 0x1C00116A5
 * Callers:
 *     ArbShareDriverExclusive @ 0x1C0055390 (ArbShareDriverExclusive.c)
 *     ArbOverrideConflict @ 0x1C006F0B0 (ArbOverrideConflict.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
NTSTATUS __stdcall RtlGetFirstRange_0(PRTL_RANGE_LIST RangeList, PRTL_RANGE_LIST_ITERATOR Iterator, PRTL_RANGE *Range)
{
  return RtlGetFirstRange(RangeList, Iterator, Range);
}
