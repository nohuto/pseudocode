/*
 * XREFs of ArbDeleteOwnerRanges @ 0x1C0056720
 * Callers:
 *     <none>
 * Callees:
 *     RtlDeleteOwnersRanges_0 @ 0x1C0011769 (RtlDeleteOwnersRanges_0.c)
 */

NTSTATUS __fastcall ArbDeleteOwnerRanges(__int64 a1, void *a2)
{
  return RtlDeleteOwnersRanges_0(*(PRTL_RANGE_LIST *)(a1 + 48), a2);
}
