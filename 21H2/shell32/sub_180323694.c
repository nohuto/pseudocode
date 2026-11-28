/*
 * XREFs of sub_180323694 @ 0x180323694
 * Callers:
 *     sub_180323864 @ 0x180323864 (sub_180323864.c)
 *     sub_180485950 @ 0x180485950 (sub_180485950.c)
 *     sub_1804859C0 @ 0x1804859C0 (sub_1804859C0.c)
 * Callees:
 *     sub_180023524 @ 0x180023524 (sub_180023524.c)
 */

_DWORD *__fastcall sub_180323694(_DWORD *a1, __int64 a2, int a3)
{
  *a1 = -2147024875;
  a1[1] = 2;
  a1[2] = a3;
  if ( (a3 & 1) == 0 )
    *a1 = sub_180023524(&stru_1806FF400, 2u);
  return a1;
}
