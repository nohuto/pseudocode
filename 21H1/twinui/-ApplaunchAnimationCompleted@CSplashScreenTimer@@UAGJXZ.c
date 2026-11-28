/*
 * XREFs of ?ApplaunchAnimationCompleted@CSplashScreenTimer@@UAGJXZ @ 0x103A76E0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Dismiss@CSplashScreenTimer@@AAEJXZ @ 0x103A7A45 (-_Dismiss@CSplashScreenTimer@@AAEJXZ.c)
 */

int __stdcall CSplashScreenTimer::ApplaunchAnimationCompleted(CSplashScreenTimer *this)
{
  CSplashScreenTimer *v1; // ecx
  int result; // eax

  *((_BYTE *)this + 32) = 1;
  v1 = (CSplashScreenTimer *)((char *)this - 8);
  result = 0;
  if ( *((_BYTE *)this + 32) )
  {
    if ( *((_BYTE *)v1 + 41) )
      return CSplashScreenTimer::_Dismiss(v1);
  }
  return result;
}
