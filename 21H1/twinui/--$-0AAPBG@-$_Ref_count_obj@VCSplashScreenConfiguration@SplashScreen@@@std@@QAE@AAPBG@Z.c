/*
 * XREFs of ??$?0AAPBG@?$_Ref_count_obj@VCSplashScreenConfiguration@SplashScreen@@@std@@QAE@AAPBG@Z @ 0x103A5AA3
 * Callers:
 *     ??$make_shared@VCSplashScreenConfiguration@SplashScreen@@AAPBG@std@@YG?AV?$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@0@AAPBG@Z @ 0x103A5F54 (--$make_shared@VCSplashScreenConfiguration@SplashScreen@@AAPBG@std@@YG-AV-$shared_ptr@VCSplashSc.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??0CSplashScreenConfiguration@SplashScreen@@QAE@PBG@Z @ 0x103ED2FC (--0CSplashScreenConfiguration@SplashScreen@@QAE@PBG@Z.c)
 */

_DWORD *__thiscall std::_Ref_count_obj<SplashScreen::CSplashScreenConfiguration>::_Ref_count_obj<SplashScreen::CSplashScreenConfiguration>(
        _DWORD *this,
        const unsigned __int16 **a2)
{
  this[1] = 1;
  this[2] = 1;
  *this = &std::_Ref_count_obj<SplashScreen::CSplashScreenConfiguration>::`vftable';
  SplashScreen::CSplashScreenConfiguration::CSplashScreenConfiguration(
    (SplashScreen::CSplashScreenConfiguration *)(this + 3),
    *a2);
  return this;
}
