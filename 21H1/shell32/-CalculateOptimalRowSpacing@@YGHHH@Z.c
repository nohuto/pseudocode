/*
 * XREFs of ?CalculateOptimalRowSpacing@@YGHHH@Z @ 0x6994CA51
 * Callers:
 *     ?CalculateOptimalSpacingForPrimaryMonitor@@YGXPBUtagLVWORKAREAWITHDPI@@UtagSIZE@@PAU2@@Z @ 0x6994C9F9 (-CalculateOptimalSpacingForPrimaryMonitor@@YGXPBUtagLVWORKAREAWITHDPI@@UtagSIZE@@PAU2@@Z.c)
 *     ?FindOptimalRowSpacing@@YGJPBHHHPAJ@Z @ 0x69C01AC2 (-FindOptimalRowSpacing@@YGJPBHHHPAJ@Z.c)
 * Callees:
 *     __ftol2_sse @ 0x699A83C0 (__ftol2_sse.c)
 */

int __fastcall CalculateOptimalRowSpacing(int a1, int a2)
{
  int v4; // edx
  double v5; // st7
  int v6; // eax
  int v8; // ecx
  float v9; // [esp+Ch] [ebp-4h]

  v4 = a1 % a2;
  v9 = (float)a2;
  v5 = v9 * 0.300000011920929;
  v6 = 0;
  if ( v4 > (int)v5 )
  {
    v8 = a1 / a2;
    if ( a1 / a2 <= 0 )
      v8 = 1;
    v6 = (v4 - (int)v5) / v8;
  }
  return a2 + v6;
}
