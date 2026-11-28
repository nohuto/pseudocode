/*
 * XREFs of sub_1803AFD38 @ 0x1803AFD38
 * Callers:
 *     sub_1803AFC50 @ 0x1803AFC50 (sub_1803AFC50.c)
 * Callees:
 *     _o_pow @ 0x1801154D8 (_o_pow.c)
 */

__m128 __fastcall sub_1803AFD38(__int64 a1, double a2, double a3, double a4)
{
  __int128 v4; // xmm6
  double v5; // xmm1_8

  if ( a2 >= 0.5 )
  {
    v4 = 0x3FF0000000000000uLL;
    o_pow();
    v5 = 1.0 - (10.0 - 1.0) / 9.0 * 0.5;
  }
  else
  {
    o_pow();
    v4 = 0x3FF0000000000000uLL;
    v5 = (10.0 - 1.0) / 9.0 * 0.5;
  }
  *(double *)&v4 = (*(double *)&v4 - v5) * a3 + v5 * a4;
  return (__m128)v4;
}
