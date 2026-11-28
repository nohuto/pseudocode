/*
 * XREFs of ??$Make@VCSplashScreenTimer@@$$V@Details@WRL@Microsoft@@YG?AV?$ComPtr@VCSplashScreenTimer@@@12@XZ @ 0x103A72FD
 * Callers:
 *     ?CreateSplashScreenTimer@@YGJPAPAUISplashScreenTimer@@@Z @ 0x103A783C (-CreateSplashScreenTimer@@YGJPAPAUISplashScreenTimer@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??0CSplashScreenTimer@@QAE@XZ @ 0x103A74BB (--0CSplashScreenTimer@@QAE@XZ.c)
 *     ?Attach@?$ComPtr@VCSplashScreenTimer@@@WRL@Microsoft@@QAEXPAVCSplashScreenTimer@@@Z @ 0x103A773A (-Attach@-$ComPtr@VCSplashScreenTimer@@@WRL@Microsoft@@QAEXPAVCSplashScreenTimer@@@Z.c)
 */

_DWORD *__thiscall Microsoft::WRL::Details::Make<CSplashScreenTimer,>(_DWORD *this)
{
  CSplashScreenTimer *v2; // eax
  CSplashScreenTimer *v3; // eax

  *this = 0;
  v2 = (CSplashScreenTimer *)operator new(0x44u);
  if ( v2 )
  {
    v3 = CSplashScreenTimer::CSplashScreenTimer(v2);
    Microsoft::WRL::ComPtr<CSplashScreenTimer>::Attach(v3);
  }
  return this;
}
