/*
 * XREFs of wil::ResultFromException__lambda_a2a674032daf10fa6dad01116458f48f___ @ 0x1031322A
 * Callers:
 *     ?ResizeSplashScreen@ComponentUIHostedActivationManager@@AAEJUtagRECT@@@Z @ 0x10315732 (-ResizeSplashScreen@ComponentUIHostedActivationManager@@AAEJUtagRECT@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3_catch @ 0x10126AD0 (__EH_prolog3_catch.c)
 *     ?ResultFromCaughtException@wil@@YGJXZ @ 0x1019E6E7 (-ResultFromCaughtException@wil@@YGJXZ.c)
 *     ?SetSize@CSplashScreenDCompVisual@SplashScreen@@QAEXABUSize@Foundation@Windows@@@Z @ 0x103ECFB4 (-SetSize@CSplashScreenDCompVisual@SplashScreen@@QAEXABUSize@Foundation@Windows@@@Z.c)
 */

int __thiscall wil::ResultFromException__lambda_a2a674032daf10fa6dad01116458f48f___(
        const struct Windows::Foundation::Size **this)
{
  SplashScreen::CSplashScreenDCompVisual::SetSize(*((SplashScreen::CSplashScreenDCompVisual **)*this + 50), this[1]);
  return 0;
}
