/*
 * XREFs of sub_1804932F0 @ 0x1804932F0
 * Callers:
 *     sub_180333820 @ 0x180333820 (sub_180333820.c)
 *     sub_180338B78 @ 0x180338B78 (sub_180338B78.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1804932F0(double *a1, double a2, double a3, __int64 a4, int a5)
{
  __int64 result; // rax
  double v6; // xmm2_8
  double v7; // xmm0_8
  double v8; // xmm1_8
  double v9; // xmm2_8

  result = 2147942487LL;
  if ( a2 >= 0.0 && a3 > a2 )
  {
    if ( a5 )
    {
      a1[8] = a3;
      a1[7] = a2;
      result = 0LL;
      v6 = (a3 - a2) / (double)a5;
      a1[6] = v6;
      v7 = v6 * *a1;
      v8 = v6 * a1[2];
      v9 = v6 * a1[4];
      a1[1] = v7;
      a1[3] = v8;
      a1[5] = v9;
    }
  }
  return result;
}
