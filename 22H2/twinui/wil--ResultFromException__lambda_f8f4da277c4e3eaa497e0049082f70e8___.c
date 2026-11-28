/*
 * XREFs of wil::ResultFromException__lambda_f8f4da277c4e3eaa497e0049082f70e8___ @ 0x180307CC0
 * Callers:
 *     ?Initialize@ComponentUIHostedActivationManager@@UEAAJPEBGPEBUtagRECT@@@Z @ 0x18030A250 (-Initialize@ComponentUIHostedActivationManager@@UEAAJPEBGPEBUtagRECT@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x1800B9264 (--2@YAPEAX_K@Z.c)
 *     ??0CSplashScreenDCompVisual@SplashScreen@@QEAA@PEBGPEAUID2D1DeviceContext@@PEAUIDCompositionDevice@@@Z @ 0x18041FCEC (--0CSplashScreenDCompVisual@SplashScreen@@QEAA@PEBGPEAUID2D1DeviceContext@@PEAUIDCompositionDevi.c)
 *     ??1CSplashScreenDCompVisual@SplashScreen@@QEAA@XZ @ 0x180420078 (--1CSplashScreenDCompVisual@SplashScreen@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall wil::ResultFromException__lambda_f8f4da277c4e3eaa497e0049082f70e8___(__int64 *a1)
{
  SplashScreen::CSplashScreenDCompVisual *v2; // rax
  wil *v3; // rcx
  __int64 v4; // rax
  SplashScreen::CSplashScreenDCompVisual *v5; // rbx
  __int64 result; // rax

  try
  {
    v2 = (SplashScreen::CSplashScreenDCompVisual *)operator new(0xA8uLL);
    if ( v2 )
      v3 = (wil *)SplashScreen::CSplashScreenDCompVisual::CSplashScreenDCompVisual(
                    v2,
                    *(const unsigned __int16 **)a1[1],
                    *(struct ID2D1DeviceContext **)(*a1 + 352),
                    *(struct IDCompositionDevice **)a1[2]);
    else
      v3 = 0LL;
    v4 = *a1;
    v5 = *(SplashScreen::CSplashScreenDCompVisual **)(*a1 + 344);
    *(_QWORD *)(v4 + 344) = v3;
    if ( v5 )
    {
      SplashScreen::CSplashScreenDCompVisual::~CSplashScreenDCompVisual(v5);
      operator delete(v5);
    }
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::ResultFromCaughtException(v3);
  }
  return result;
}
