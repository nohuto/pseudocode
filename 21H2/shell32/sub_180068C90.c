/*
 * XREFs of sub_180068C90 @ 0x180068C90
 * Callers:
 *     <none>
 * Callees:
 *     sub_180068CC4 @ 0x180068CC4 (sub_180068CC4.c)
 *     sub_1800BE110 @ 0x1800BE110 (sub_1800BE110.c)
 */

__int64 __fastcall sub_180068C90(__int64 a1)
{
  __int64 v1; // rbx

  v1 = a1 - 328;
  sub_180068CC4(a1 - 328);
  sub_1800BE110(v1, 223LL, 0LL);
  return 0LL;
}
