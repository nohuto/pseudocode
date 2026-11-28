/*
 * XREFs of ?_GetTimerDetailsIndex@CUserEventTimer@@AAEHPAUHWND__@@K@Z @ 0x69B9F601
 * Callers:
 *     ?GetUserEventTimerElapsed@CUserEventTimer@@UAGJPAUHWND__@@KPAI@Z @ 0x69B9F2D0 (-GetUserEventTimerElapsed@CUserEventTimer@@UAGJPAUHWND__@@KPAI@Z.c)
 *     ?KillUserEventTimer@CUserEventTimer@@UAGJPAUHWND__@@K@Z @ 0x69B9F3B0 (-KillUserEventTimer@CUserEventTimer@@UAGJPAUHWND__@@K@Z.c)
 *     ?SetUserEventTimer@CUserEventTimer@@UAGJPAUHWND__@@IIPAUIUserEventTimerCallback@@PAK@Z @ 0x69B9F480 (-SetUserEventTimer@CUserEventTimer@@UAGJPAUHWND__@@IIPAUIUserEventTimerCallback@@PAK@Z.c)
 *     ?_GetNextInternalTimerID@CUserEventTimer@@AAEKPAUHWND__@@@Z @ 0x69B9F5C9 (-_GetNextInternalTimerID@CUserEventTimer@@AAEKPAUHWND__@@@Z.c)
 * Callees:
 *     _DPA_GetPtr@8 @ 0x699590A0 (_DPA_GetPtr@8.c)
 */

int __thiscall CUserEventTimer::_GetTimerDetailsIndex(CUserEventTimer *this, HWND a2, HWND a3)
{
  int *v4; // esi
  int v5; // esi
  HWND *Ptr; // eax
  INT_PTR v8; // [esp-4h] [ebp-10h]

  v4 = (int *)*((_DWORD *)this + 2);
  if ( v4 && a3 )
  {
    v5 = *v4;
    while ( --v5 >= 0 )
    {
      LODWORD(v8) = v5;
      Ptr = (HWND *)g_pfn_DPA_GetPtr(*((HDPA *)this + 2), v8);
      if ( *Ptr == a2 && Ptr[2] == a3 )
        return v5;
    }
  }
  return -1;
}
