/*
 * XREFs of ?KillUserEventTimer@CUserEventTimer@@UAGJPAUHWND__@@K@Z @ 0x69B9F3B0
 * Callers:
 *     <none>
 * Callees:
 *     _DPA_DeletePtr@8 @ 0x69958190 (_DPA_DeletePtr@8.c)
 *     _DPA_GetPtr@8 @ 0x699590A0 (_DPA_GetPtr@8.c)
 *     ?DeleteCB@@YGHPAUUSEREVENTINFO@@PAX@Z @ 0x69B9F280 (-DeleteCB@@YGHPAUUSEREVENTINFO@@PAX@Z.c)
 *     ?_GetTimerDetailsIndex@CUserEventTimer@@AAEHPAUHWND__@@K@Z @ 0x69B9F601 (-_GetTimerDetailsIndex@CUserEventTimer@@AAEHPAUHWND__@@K@Z.c)
 *     ?_KillIntervalTimer@CUserEventTimer@@AAEXXZ @ 0x69B9F646 (-_KillIntervalTimer@CUserEventTimer@@AAEXXZ.c)
 */

int __stdcall CUserEventTimer::KillUserEventTimer(CUserEventTimer *this, HWND a2, unsigned int a3)
{
  int TimerDetailsIndex; // eax
  int v4; // edi
  _DWORD *Ptr; // eax
  int v6; // ecx
  int *v7; // eax
  int v8; // eax
  void *v10; // [esp-8h] [ebp-10h]

  if ( !*((_DWORD *)this + 4) || !*((_DWORD *)this + 2) )
    return -2147467259;
  TimerDetailsIndex = CUserEventTimer::_GetTimerDetailsIndex(this, a2, a3);
  v4 = TimerDetailsIndex;
  if ( TimerDetailsIndex < 0 )
  {
    v6 = -2147467259;
  }
  else
  {
    Ptr = g_pfn_DPA_GetPtr(*((HDPA *)this + 2), (unsigned int)TimerDetailsIndex);
    DeleteCB(Ptr, v10);
    g_pfn_DPA_DeletePtr(*((HDPA *)this + 2), v4);
    CUserEventTimer::_KillIntervalTimer(this);
    v6 = 0;
  }
  v7 = (int *)*((_DWORD *)this + 2);
  if ( v7 )
    v8 = *v7;
  else
    v8 = 0;
  if ( !v8 )
    *((_DWORD *)this + 5) = 0;
  return v6;
}
