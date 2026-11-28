/*
 * XREFs of ?_CenterImageWithRounding@CBasicSplashScreenLayout@SplashScreen@@KG?AURect@Foundation@Windows@@ABUSize@45@ABU345@@Z @ 0x103ED183
 * Callers:
 *     ?GetPhysicalImageLocation@CBasicSplashScreenLayout@SplashScreen@@UAE?AURect@Foundation@Windows@@XZ @ 0x103ED040 (-GetPhysicalImageLocation@CBasicSplashScreenLayout@SplashScreen@@UAE-AURect@Foundation@Windows@@.c)
 * Callees:
 *     __ftol2_sse @ 0x10153DB1 (__ftol2_sse.c)
 */

float *__fastcall SplashScreen::CBasicSplashScreenLayout::_CenterImageWithRounding(float *a1, float *a2, float *a3)
{
  double v3; // st7
  double v4; // st6
  double v5; // st5
  double v6; // st4
  double v7; // st7
  double v8; // st6
  double v9; // st4
  double v10; // st5
  double v11; // st2
  double v12; // st4
  double v13; // st6
  double v14; // st7
  double v15; // st5
  float v17; // [esp+0h] [ebp-10h]
  float v18; // [esp+0h] [ebp-10h]
  float v19; // [esp+4h] [ebp-Ch]
  float v20; // [esp+8h] [ebp-8h]
  float v21; // [esp+Ch] [ebp-4h]

  v19 = a2[3];
  v17 = a1[1];
  v3 = a2[2];
  v4 = v3;
  v5 = *a1;
  v6 = v5;
  *a3 = *a2;
  a3[1] = a2[1];
  a3[2] = a2[2];
  a3[3] = a2[3];
  if ( v5 > v3 )
  {
    v10 = 0.0;
    v11 = v3;
    v7 = 5.0;
    a3[2] = v11;
    v12 = (v6 - v4) * 0.5;
    v8 = 0.5;
    v20 = v12;
    v21 = (float)(5 * (int)(v20 / 5.0 + 0.5));
  }
  else
  {
    v7 = 5.0;
    v8 = 0.5;
    v9 = v5;
    v10 = 0.0;
    a3[2] = v9;
    v21 = 0.0;
  }
  *a3 = v21;
  if ( v17 > (double)v19 )
  {
    v18 = (v17 - v19) * v8;
    v15 = v18 / v7;
    v14 = v19;
    v13 = (double)(5 * (int)(v8 + v15));
  }
  else
  {
    v13 = v10;
    v14 = v17;
  }
  a3[1] = v13;
  a3[3] = v14;
  return a3;
}
