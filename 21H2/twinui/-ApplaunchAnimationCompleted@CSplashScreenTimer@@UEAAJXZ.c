/*
 * XREFs of ?ApplaunchAnimationCompleted@CSplashScreenTimer@@UEAAJXZ @ 0x1803CA310
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CSplashScreenTimer::ApplaunchAnimationCompleted(CSplashScreenTimer *this)
{
  *((_BYTE *)this + 96) = 1;
  return CSplashScreenTimer::_TryToDismiss((CSplashScreenTimer *)((char *)this - 16));
}
