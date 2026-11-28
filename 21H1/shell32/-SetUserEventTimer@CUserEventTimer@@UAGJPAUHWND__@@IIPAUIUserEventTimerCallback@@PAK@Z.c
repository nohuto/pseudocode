/*
 * XREFs of ?SetUserEventTimer@CUserEventTimer@@UAGJPAUHWND__@@IIPAUIUserEventTimerCallback@@PAK@Z @ 0x69B9F480
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetTimerDetailsIndex@CUserEventTimer@@AAEHPAUHWND__@@K@Z @ 0x69B9F601 (-_GetTimerDetailsIndex@CUserEventTimer@@AAEHPAUHWND__@@K@Z.c)
 *     ?_ResetUserEventTimer@CUserEventTimer@@AAEJPAUHWND__@@IIH@Z @ 0x69B9F792 (-_ResetUserEventTimer@CUserEventTimer@@AAEJPAUHWND__@@IIH@Z.c)
 *     ?_SetUserEventTimer@CUserEventTimer@@AAEJPAUHWND__@@IIPAUIUserEventTimerCallback@@PAK@Z @ 0x69B9F7C6 (-_SetUserEventTimer@CUserEventTimer@@AAEJPAUHWND__@@IIPAUIUserEventTimerCallback@@PAK@Z.c)
 */

int __stdcall CUserEventTimer::SetUserEventTimer(
        CUserEventTimer *this,
        HWND a2,
        unsigned int a3,
        unsigned int a4,
        IUnknown *punk,
        unsigned int *a6)
{
  int TimerDetailsIndex; // eax
  HWND v8; // ecx

  if ( !*((_DWORD *)this + 4) )
    return -2147467259;
  if ( !*((_DWORD *)this + 2) )
    return -2147024882;
  if ( !a2 && !punk )
    return -2147024809;
  if ( !a6 || !a4 )
    return -2147024809;
  if ( !a2 )
    return CUserEventTimer::_SetUserEventTimer(this, 0, a3, a4, punk, a6);
  TimerDetailsIndex = CUserEventTimer::_GetTimerDetailsIndex(this, a2, *a6);
  if ( TimerDetailsIndex < 0 )
    return CUserEventTimer::_SetUserEventTimer(this, a2, a3, a4, punk, a6);
  else
    return CUserEventTimer::_ResetUserEventTimer(this, v8, (unsigned int)v8, a4, TimerDetailsIndex);
}
