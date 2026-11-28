/*
 * XREFs of ?_ShowImage@CSplashScreenTimer@@AAEJXZ @ 0x103A7B62
 * Callers:
 *     ?ForceShow@CSplashScreenTimer@@UAGJXZ @ 0x103A7880 (-ForceShow@CSplashScreenTimer@@UAGJXZ.c)
 *     ?_ShowTimerFired@CSplashScreenTimer@@AAEJXZ @ 0x103A7B7E (-_ShowTimerFired@CSplashScreenTimer@@AAEJXZ.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __thiscall CSplashScreenTimer::_ShowImage(CSplashScreenTimer *this)
{
  int v1; // ecx
  int result; // eax

  v1 = *((_DWORD *)this + 7);
  result = 0;
  if ( v1 )
    return (*(int (__thiscall **)(_DWORD, int))(*(_DWORD *)v1 + 20))(*(_DWORD *)(*(_DWORD *)v1 + 20), v1);
  return result;
}
