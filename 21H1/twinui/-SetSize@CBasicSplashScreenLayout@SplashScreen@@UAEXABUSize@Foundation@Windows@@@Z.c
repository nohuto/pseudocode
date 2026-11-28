/*
 * XREFs of ?SetSize@CBasicSplashScreenLayout@SplashScreen@@UAEXABUSize@Foundation@Windows@@@Z @ 0x100D2AD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __thiscall SplashScreen::CBasicSplashScreenLayout::SetSize(
        SplashScreen::CBasicSplashScreenLayout *this,
        const struct Windows::Foundation::Size *a2)
{
  *((_DWORD *)this + 1) = *(_DWORD *)a2;
  *((_DWORD *)this + 2) = *((_DWORD *)a2 + 1);
}
