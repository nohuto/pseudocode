/*
 * XREFs of ?_GetImageTypeByWidth@CBasicSplashScreenLayout@SplashScreen@@KG?AW4SPLASHSCREEN_IMAGE_TYPE@@H@Z @ 0x103ED264
 * Callers:
 *     ?GetImageType@CBasicSplashScreenLayout@SplashScreen@@UAE?AW4SPLASHSCREEN_IMAGE_TYPE@@XZ @ 0x103ED020 (-GetImageType@CBasicSplashScreenLayout@SplashScreen@@UAE-AW4SPLASHSCREEN_IMAGE_TYPE@@XZ.c)
 * Callees:
 *     <none>
 */

int __fastcall SplashScreen::CBasicSplashScreenLayout::_GetImageTypeByWidth(int a1)
{
  int result; // eax

  result = 0;
  if ( a1 > 499 )
  {
    LOBYTE(result) = a1 > 619;
    ++result;
  }
  return result;
}
