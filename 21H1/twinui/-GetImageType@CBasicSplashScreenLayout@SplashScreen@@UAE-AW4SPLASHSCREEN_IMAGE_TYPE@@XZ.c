/*
 * XREFs of ?GetImageType@CBasicSplashScreenLayout@SplashScreen@@UAE?AW4SPLASHSCREEN_IMAGE_TYPE@@XZ @ 0x103ED020
 * Callers:
 *     <none>
 * Callees:
 *     __ftol2_sse @ 0x10153DB1 (__ftol2_sse.c)
 */

int __thiscall SplashScreen::CBasicSplashScreenLayout::GetImageType(int this)
{
  int v1; // eax

  v1 = MulDiv((int)*(float *)(this + 4), 100, *(_DWORD *)(this + 20));
  return SplashScreen::CBasicSplashScreenLayout::_GetImageTypeByWidth(v1);
}
