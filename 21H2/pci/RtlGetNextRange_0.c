/*
 * XREFs of RtlGetNextRange_0 @ 0x1C00116B7
 * Callers:
 *     ArbShareDriverExclusive @ 0x1C0055390 (ArbShareDriverExclusive.c)
 *     ArbOverrideConflict @ 0x1C006F0B0 (ArbOverrideConflict.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
NTSTATUS __stdcall RtlGetNextRange_0(PRTL_RANGE_LIST_ITERATOR Iterator, PRTL_RANGE *Range, BOOLEAN MoveForwards)
{
  return RtlGetNextRange(Iterator, Range, MoveForwards);
}
