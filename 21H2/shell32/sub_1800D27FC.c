/*
 * XREFs of sub_1800D27FC @ 0x1800D27FC
 * Callers:
 *     sub_1800D1F68 @ 0x1800D1F68 (sub_1800D1F68.c)
 *     sub_1800D2334 @ 0x1800D2334 (sub_1800D2334.c)
 *     sub_1802D4DA0 @ 0x1802D4DA0 (sub_1802D4DA0.c)
 *     sub_1804CF434 @ 0x1804CF434 (sub_1804CF434.c)
 *     sub_1805972C4 @ 0x1805972C4 (sub_1805972C4.c)
 *     sub_18059792C @ 0x18059792C (sub_18059792C.c)
 * Callees:
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 */

LPBC *__fastcall sub_1800D27FC(LPBC *ppbc)
{
  *ppbc = 0LL;
  sub_180018090((__int64 *)ppbc);
  CreateBindCtx(0, ppbc);
  return ppbc;
}
