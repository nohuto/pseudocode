/*
 * XREFs of ?SetImageSize@CBasicSplashScreenLayout@SplashScreen@@UAEXABUSize@Foundation@Windows@@@Z @ 0x100D2AA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __thiscall SplashScreen::CBasicSplashScreenLayout::SetImageSize(
        SplashScreen::CBasicSplashScreenLayout *this,
        const struct Windows::Foundation::Size *a2)
{
  *((_DWORD *)this + 3) = *(_DWORD *)a2;
  *((_DWORD *)this + 4) = *((_DWORD *)a2 + 1);
}
