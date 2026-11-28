/*
 * XREFs of _SplashScreen::CSplashScreenDCompVisual::CSplashScreenDCompVisual_::_1_::dtor$4 @ 0x18041FDDC
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$shared_ptr@UViewInfoAuto@@@std@@QEAA@XZ @ 0x18014EAD4 (--1-$shared_ptr@UViewInfoAuto@@@std@@QEAA@XZ.c)
 */

void __fastcall SplashScreen::CSplashScreenDCompVisual::CSplashScreenDCompVisual_::_1_::dtor_4(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 128) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 128) &= ~1u;
    std::shared_ptr<ViewInfoAuto>::~shared_ptr<ViewInfoAuto>(a2 + 56);
  }
}
