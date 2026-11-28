/*
 * XREFs of RtlAddRange_0 @ 0x1C001166F
 * Callers:
 *     ArbAddMmConfigRangeAsBootReserved @ 0x1C004E114 (ArbAddMmConfigRangeAsBootReserved.c)
 *     ArbAddInaccessibleAllocationRange @ 0x1C00505F4 (ArbAddInaccessibleAllocationRange.c)
 *     ArbAddAllocation @ 0x1C0055CF0 (ArbAddAllocation.c)
 *     ArbInitializeRangeList @ 0x1C006EF40 (ArbInitializeRangeList.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
NTSTATUS __stdcall RtlAddRange_0(
        PRTL_RANGE_LIST RangeList,
        ULONGLONG Start,
        ULONGLONG End,
        UCHAR Attributes,
        ULONG Flags,
        PVOID UserData,
        PVOID Owner)
{
  return RtlAddRange(RangeList, Start, End, Attributes, Flags, UserData, Owner);
}
