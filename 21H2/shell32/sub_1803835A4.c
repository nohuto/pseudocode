/*
 * XREFs of sub_1803835A4 @ 0x1803835A4
 * Callers:
 *     sub_180382EB0 @ 0x180382EB0 (sub_180382EB0.c)
 *     sub_180387B4C @ 0x180387B4C (sub_180387B4C.c)
 * Callees:
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     sub_180386B60 @ 0x180386B60 (sub_180386B60.c)
 */

__int64 __fastcall sub_1803835A4(__int64 a1, _WORD *a2)
{
  sub_180386B60(a1);
  sub_180092E30(a2, 260LL, a1 + 44);
  return 0LL;
}
