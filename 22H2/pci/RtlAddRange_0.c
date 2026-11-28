/*
 * XREFs of RtlAddRange_0 @ 0x1C001167F
 * Callers:
 *     ArbAddMmConfigRangeAsBootReserved @ 0x1C004BD94 (ArbAddMmConfigRangeAsBootReserved.c)
 *     ArbAddInaccessibleAllocationRange @ 0x1C004E274 (ArbAddInaccessibleAllocationRange.c)
 *     ArbAddAllocation @ 0x1C0053820 (ArbAddAllocation.c)
 *     ArbInitializeRangeList @ 0x1C006CD50 (ArbInitializeRangeList.c)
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
