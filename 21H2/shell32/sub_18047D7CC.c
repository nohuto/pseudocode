/*
 * XREFs of sub_18047D7CC @ 0x18047D7CC
 * Callers:
 *     sub_18047DAF0 @ 0x18047DAF0 (sub_18047DAF0.c)
 * Callees:
 *     sub_180034C18 @ 0x180034C18 (sub_180034C18.c)
 */

__int64 __fastcall sub_18047D7CC(__int64 a1)
{
  *(_QWORD *)a1 = &off_1805EC328;
  sub_180034C18((__int64 *)(a1 + 16));
  return sub_18002BDEC((void **)(a1 + 24));
}
