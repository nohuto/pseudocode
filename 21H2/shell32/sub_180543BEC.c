/*
 * XREFs of sub_180543BEC @ 0x180543BEC
 * Callers:
 *     sub_180524AD0 @ 0x180524AD0 (sub_180524AD0.c)
 *     sub_180524E00 @ 0x180524E00 (sub_180524E00.c)
 *     sub_180525860 @ 0x180525860 (sub_180525860.c)
 *     sub_180526FE8 @ 0x180526FE8 (sub_180526FE8.c)
 *     sub_1805271E4 @ 0x1805271E4 (sub_1805271E4.c)
 *     sub_180528334 @ 0x180528334 (sub_180528334.c)
 *     sub_1805297F0 @ 0x1805297F0 (sub_1805297F0.c)
 *     sub_18052AAE8 @ 0x18052AAE8 (sub_18052AAE8.c)
 * Callees:
 *     sub_18004682C @ 0x18004682C (sub_18004682C.c)
 */

int __fastcall sub_180543BEC(__int64 a1)
{
  int result; // eax
  __int64 v2; // rdx

  result = 0;
  if ( a1 )
  {
    v2 = -1LL;
    do
      ++v2;
    while ( *(_WORD *)(a1 + 2 * v2) );
    return sub_18004682C(a1, 2 * v2);
  }
  return result;
}
