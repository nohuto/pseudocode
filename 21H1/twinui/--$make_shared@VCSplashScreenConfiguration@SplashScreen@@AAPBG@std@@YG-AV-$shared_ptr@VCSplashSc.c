/*
 * XREFs of ??$make_shared@VCSplashScreenConfiguration@SplashScreen@@AAPBG@std@@YG?AV?$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@0@AAPBG@Z @ 0x103A5F54
 * Callers:
 *     _lambda_26e700a598e723c02d99199ebd409cff_::operator() @ 0x103A64C3 (_lambda_26e700a598e723c02d99199ebd409cff_--operator().c)
 *     ??0CSplashScreenDCompVisual@SplashScreen@@QAE@PBGPAUID2D1DeviceContext@@PAUIDCompositionDevice@@@Z @ 0x103EC761 (--0CSplashScreenDCompVisual@SplashScreen@@QAE@PBGPAUID2D1DeviceContext@@PAUIDCompositionDevice@@.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??2@YAPAXI@Z @ 0x10126D53 (--2@YAPAXI@Z.c)
 *     ??$?0AAPBG@?$_Ref_count_obj@VCSplashScreenConfiguration@SplashScreen@@@std@@QAE@AAPBG@Z @ 0x103A5AA3 (--$-0AAPBG@-$_Ref_count_obj@VCSplashScreenConfiguration@SplashScreen@@@std@@QAE@AAPBG@Z.c)
 */

_DWORD *__fastcall std::make_shared<SplashScreen::CSplashScreenConfiguration,unsigned short const * &>(
        _DWORD *a1,
        const unsigned __int16 **a2)
{
  _DWORD *v4; // esi
  _DWORD *v5; // eax

  v4 = 0;
  v5 = operator new(0x50u);
  if ( v5 )
    v4 = std::_Ref_count_obj<SplashScreen::CSplashScreenConfiguration>::_Ref_count_obj<SplashScreen::CSplashScreenConfiguration>(
           v5,
           a2);
  a1[1] = v4;
  *a1 = v4 + 3;
  return a1;
}
