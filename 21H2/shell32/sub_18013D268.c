/*
 * XREFs of sub_18013D268 @ 0x18013D268
 * Callers:
 *     sub_1804F7220 @ 0x1804F7220 (sub_1804F7220.c)
 * Callees:
 *     sub_18013E73C @ 0x18013E73C (sub_18013E73C.c)
 *     sub_180141EC0 @ 0x180141EC0 (sub_180141EC0.c)
 */

_QWORD *__fastcall sub_18013D268(_QWORD *a1)
{
  sub_18013E73C();
  *a1 = off_1805CF310;
  sub_180141EC0(a1);
  return a1;
}
