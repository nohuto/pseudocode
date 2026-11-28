/*
 * XREFs of sub_1804191FC @ 0x1804191FC
 * Callers:
 *     sub_180419AB0 @ 0x180419AB0 (sub_180419AB0.c)
 *     sub_18041A1D0 @ 0x18041A1D0 (sub_18041A1D0.c)
 * Callees:
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     sub_1802081C4 @ 0x1802081C4 (sub_1802081C4.c)
 *     sub_1804195E0 @ 0x1804195E0 (sub_1804195E0.c)
 */

__int64 *__fastcall sub_1804191FC(__int64 *a1)
{
  LPVOID v2; // rax
  __int64 v3; // rax

  *a1 = 0LL;
  v2 = sub_180114470(0x48uLL);
  if ( v2 )
  {
    v3 = sub_1804195E0(v2);
    sub_1802081C4(a1, v3);
  }
  return a1;
}
