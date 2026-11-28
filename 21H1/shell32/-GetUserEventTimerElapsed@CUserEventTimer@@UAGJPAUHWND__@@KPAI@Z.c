/*
 * XREFs of ?GetUserEventTimerElapsed@CUserEventTimer@@UAGJPAUHWND__@@KPAI@Z @ 0x69B9F2D0
 * Callers:
 *     <none>
 * Callees:
 *     _DPA_GetPtr@8 @ 0x699590A0 (_DPA_GetPtr@8.c)
 *     ?_GetTimerDetailsIndex@CUserEventTimer@@AAEHPAUHWND__@@K@Z @ 0x69B9F601 (-_GetTimerDetailsIndex@CUserEventTimer@@AAEHPAUHWND__@@K@Z.c)
 */

int __stdcall CUserEventTimer::GetUserEventTimerElapsed(HDPA *this, HWND a2, unsigned int a3, unsigned int *a4)
{
  int v4; // ebx
  int v5; // esi
  int TimerDetailsIndex; // eax
  _DWORD *Ptr; // eax
  INT_PTR v9; // [esp-4h] [ebp-10h]

  v4 = -2147467259;
  if ( a4 )
  {
    if ( a2 )
    {
      v5 = 0;
      if ( this[4] )
      {
        if ( this[2] )
        {
          TimerDetailsIndex = CUserEventTimer::_GetTimerDetailsIndex((CUserEventTimer *)this, a2, a3);
          if ( TimerDetailsIndex >= 0 )
          {
            LODWORD(v9) = TimerDetailsIndex;
            Ptr = g_pfn_DPA_GetPtr(this[2], v9);
            v4 = 0;
            v5 = (_DWORD)this[6] * (Ptr[3] / (unsigned int)this[6] - Ptr[4]);
          }
          *a4 = v5;
        }
      }
    }
  }
  return v4;
}
