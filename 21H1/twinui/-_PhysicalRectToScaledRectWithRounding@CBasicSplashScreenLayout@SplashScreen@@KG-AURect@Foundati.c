/*
 * XREFs of ?_PhysicalRectToScaledRectWithRounding@CBasicSplashScreenLayout@SplashScreen@@KG?AURect@Foundation@Windows@@IABU345@@Z @ 0x103ED279
 * Callers:
 *     ?GetRelativeImageLocation@CBasicSplashScreenLayout@SplashScreen@@UAE?AURect@Foundation@Windows@@XZ @ 0x103ED120 (-GetRelativeImageLocation@CBasicSplashScreenLayout@SplashScreen@@UAE-AURect@Foundation@Windows@@.c)
 * Callees:
 *     __ftol2_sse @ 0x10153DB1 (__ftol2_sse.c)
 */

float *__fastcall SplashScreen::CBasicSplashScreenLayout::_PhysicalRectToScaledRectWithRounding(
        int a1,
        float *a2,
        float *a3)
{
  float *result; // eax
  int v6; // [esp+Ch] [ebp-4h]

  *a3 = (float)MulDiv((int)*a2, 100, a1);
  a3[1] = (float)MulDiv((int)a2[1], 100, a1);
  a3[2] = (float)MulDiv((int)a2[2], 100, a1);
  v6 = MulDiv((int)a2[3], 100, a1);
  result = a3;
  a3[3] = (float)v6;
  return result;
}
