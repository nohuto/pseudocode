/*
 * XREFs of ?GetPhysicalImageLocation@CBasicSplashScreenLayout@SplashScreen@@UAE?AURect@Foundation@Windows@@XZ @ 0x103ED040
 * Callers:
 *     ?LoadSplashScreenImageWithWindow@@YGJPAUHWND__@@PBGW4SPLASHSCREEN_IMAGE_TYPE@@PAPAUHBITMAP__@@@Z @ 0x103A866A (-LoadSplashScreenImageWithWindow@@YGJPAUHWND__@@PBGW4SPLASHSCREEN_IMAGE_TYPE@@PAPAUHBITMAP__@@@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?_CenterImageWithRounding@CBasicSplashScreenLayout@SplashScreen@@KG?AURect@Foundation@Windows@@ABUSize@45@ABU345@@Z @ 0x103ED183 (-_CenterImageWithRounding@CBasicSplashScreenLayout@SplashScreen@@KG-AURect@Foundation@Windows@@A.c)
 */

float *__thiscall SplashScreen::CBasicSplashScreenLayout::GetPhysicalImageLocation(int *this, float *a2)
{
  int v3; // eax
  int v4; // esi
  double v5; // st6
  double v6; // st5
  int v7; // esi
  float *result; // eax
  int v9; // [esp-8h] [ebp-40h]
  char v10[16]; // [esp+Ch] [ebp-2Ch] BYREF
  float v11; // [esp+1Ch] [ebp-1Ch]
  float v12; // [esp+20h] [ebp-18h]
  float v13; // [esp+24h] [ebp-14h] BYREF
  float v14; // [esp+28h] [ebp-10h]
  float v15; // [esp+2Ch] [ebp-Ch]
  float v16; // [esp+30h] [ebp-8h]

  v3 = (*(int (__thiscall **)(int *))(*this + 24))(this);
  v13 = 0.0;
  v4 = v3;
  v14 = 0.0;
  v12 = (float)MulDiv(300, this[5], 100);
  v9 = this[5];
  v16 = v12;
  v11 = (float)MulDiv(620, v9, 100);
  v15 = v11;
  if ( v4 == 1 )
  {
    v5 = v12;
    v6 = 0.75;
  }
  else
  {
    if ( v4 )
      goto LABEL_6;
    v5 = v12;
    v6 = 0.5;
  }
  v16 = v5 * v6;
  v15 = v11 * v6;
LABEL_6:
  v7 = SplashScreen::CBasicSplashScreenLayout::_CenterImageWithRounding(this + 1, &v13, v10);
  result = a2;
  v13 = *(float *)v7;
  v7 += 4;
  v14 = *(float *)v7;
  v7 += 4;
  v15 = *(float *)v7;
  v16 = *(float *)(v7 + 4);
  *a2 = v13;
  a2[1] = v14;
  a2[2] = v15;
  a2[3] = v16;
  return result;
}
