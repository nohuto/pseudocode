/*
 * XREFs of RtlGetNextRange_0 @ 0x1C00116C7
 * Callers:
 *     ArbShareDriverExclusive @ 0x1C0052EC0 (ArbShareDriverExclusive.c)
 *     ArbOverrideConflict @ 0x1C006CEC0 (ArbOverrideConflict.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
NTSTATUS __stdcall RtlGetNextRange_0(PRTL_RANGE_LIST_ITERATOR Iterator, PRTL_RANGE *Range, BOOLEAN MoveForwards)
{
  return RtlGetNextRange(Iterator, Range, MoveForwards);
}
