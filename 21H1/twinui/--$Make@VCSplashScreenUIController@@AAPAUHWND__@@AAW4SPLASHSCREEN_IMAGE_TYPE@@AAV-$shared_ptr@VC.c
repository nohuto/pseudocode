/*
 * XREFs of ??$Make@VCSplashScreenUIController@@AAPAUHWND__@@AAW4SPLASHSCREEN_IMAGE_TYPE@@AAV?$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@std@@@Details@WRL@Microsoft@@YG?AV?$ComPtr@VCSplashScreenUIController@@@12@AAPAUHWND__@@AAW4SPLASHSCREEN_IMAGE_TYPE@@AAV?$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@std@@@Z @ 0x103A5D26
 * Callers:
 *     ?_CreateSplashScreenUIController@@YGJPAUHWND__@@AAV?$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@std@@W4SPLASHSCREEN_IMAGE_TYPE@@_NPAPAUISplashScreenUI@@@Z @ 0x103A6D42 (-_CreateSplashScreenUIController@@YGJPAUHWND__@@AAV-$shared_ptr@VCSplashScreenConfiguration@Spla.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?Attach@?$ComPtr@VCAppCrusherPopup@@@WRL@Microsoft@@QAEXPAVCAppCrusherPopup@@@Z @ 0x101330CC (-Attach@-$ComPtr@VCAppCrusherPopup@@@WRL@Microsoft@@QAEXPAVCAppCrusherPopup@@@Z.c)
 *     ??0CSplashScreenUIController@@QAE@PAUHWND__@@W4SPLASHSCREEN_IMAGE_TYPE@@AAV?$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@std@@@Z @ 0x103A616E (--0CSplashScreenUIController@@QAE@PAUHWND__@@W4SPLASHSCREEN_IMAGE_TYPE@@AAV-$shared_ptr@VCSplash.c)
 */

_DWORD *__fastcall Microsoft::WRL::Details::Make<CSplashScreenUIController,HWND__ * &,enum SPLASHSCREEN_IMAGE_TYPE &,std::shared_ptr<SplashScreen::CSplashScreenConfiguration> &>(
        _DWORD *a1,
        _DWORD *a2,
        _DWORD *a3,
        int a4)
{
  int v6; // eax

  *a1 = 0;
  if ( operator new(0x54u) )
  {
    v6 = CSplashScreenUIController::CSplashScreenUIController(*a2, *a3, a4);
    Microsoft::WRL::ComPtr<CAppCrusherPopup>::Attach(a1, v6);
  }
  return a1;
}
