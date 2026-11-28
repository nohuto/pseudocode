/*
 * XREFs of ??0?$_Ref_count_obj@VCBasicSplashScreenLayout@SplashScreen@@@std@@QAE@XZ @ 0x103EC733
 * Callers:
 *     ??0CSplashScreenDCompVisual@SplashScreen@@QAE@PBGPAUID2D1DeviceContext@@PAUIDCompositionDevice@@@Z @ 0x103EC761 (--0CSplashScreenDCompVisual@SplashScreen@@QAE@PBGPAUID2D1DeviceContext@@PAUIDCompositionDevice@@.c)
 * Callees:
 *     <none>
 */

_DWORD *__thiscall std::_Ref_count_obj<SplashScreen::CBasicSplashScreenLayout>::_Ref_count_obj<SplashScreen::CBasicSplashScreenLayout>(
        _DWORD *this)
{
  _DWORD *result; // eax

  *this = &std::_Ref_count_obj<SplashScreen::CBasicSplashScreenLayout>::`vftable';
  this[1] = 1;
  this[2] = 1;
  this[4] = 0;
  this[5] = 0;
  this[6] = 0;
  this[7] = 0;
  result = this;
  this[3] = &SplashScreen::CBasicSplashScreenLayout::`vftable';
  this[8] = 100;
  return result;
}
