/*
 * XREFs of _lambda_30d1c75c07328152b51f340bfb915090_::operator() @ 0x103136B3
 * Callers:
 *     wil::ResultFromException__lambda_30d1c75c07328152b51f340bfb915090___ @ 0x103131CA (wil--ResultFromException__lambda_30d1c75c07328152b51f340bfb915090___.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??2@YAPAXI@Z @ 0x10126D53 (--2@YAPAXI@Z.c)
 *     ??0CSplashScreenDCompVisual@SplashScreen@@QAE@PBGPAUID2D1DeviceContext@@PAUIDCompositionDevice@@@Z @ 0x103EC761 (--0CSplashScreenDCompVisual@SplashScreen@@QAE@PBGPAUID2D1DeviceContext@@PAUIDCompositionDevice@@.c)
 *     ??1CSplashScreenDCompVisual@SplashScreen@@QAE@XZ @ 0x103EC982 (--1CSplashScreenDCompVisual@SplashScreen@@QAE@XZ.c)
 */

void __thiscall lambda_30d1c75c07328152b51f340bfb915090_::operator()(void *this)
{
  SplashScreen::CSplashScreenDCompVisual *v2; // edx
  const unsigned __int16 *v3; // edi
  const unsigned __int16 **v4; // eax
  SplashScreen::CSplashScreenDCompVisual *v5; // esi

  v2 = (SplashScreen::CSplashScreenDCompVisual *)operator new(0x64u);
  v3 = 0;
  if ( v2 )
    v3 = (const unsigned __int16 *)SplashScreen::CSplashScreenDCompVisual::CSplashScreenDCompVisual(
                                     v2,
                                     **((const unsigned __int16 ***)this + 1),
                                     *(struct ID2D1DeviceContext **)(*(_DWORD *)this + 204),
                                     **((struct IDCompositionDevice ***)this + 2));
  v4 = *(const unsigned __int16 ***)this;
  v5 = *(SplashScreen::CSplashScreenDCompVisual **)(*(_DWORD *)this + 200);
  v4[50] = v3;
  if ( v5 )
  {
    SplashScreen::CSplashScreenDCompVisual::~CSplashScreenDCompVisual(v5);
    operator delete(v5);
  }
}
