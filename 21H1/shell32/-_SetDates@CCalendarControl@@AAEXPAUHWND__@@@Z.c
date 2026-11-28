/*
 * XREFs of ?_SetDates@CCalendarControl@@AAEXPAUHWND__@@@Z @ 0x69A22E45
 * Callers:
 *     ?v_Cancel@CCalendarControl@@EAEXXZ @ 0x69A23330 (-v_Cancel@CCalendarControl@@EAEXXZ.c)
 *     ?v_CreateActiveWindow@CCalendarControl@@EAEPAUHWND__@@PAU2@PBUtagRECT@@@Z @ 0x69A23390 (-v_CreateActiveWindow@CCalendarControl@@EAEPAUHWND__@@PAU2@PBUtagRECT@@@Z.c)
 *     ?v_SetValue@CCalendarControl@@EAEJPAUIUnknown@@@Z @ 0x69A238B0 (-v_SetValue@CCalendarControl@@EAEJPAUIUnknown@@@Z.c)
 * Callees:
 *     <none>
 */

void __thiscall CCalendarControl::_SetDates(CCalendarControl *this, HWND hWnd)
{
  WPARAM v3; // [esp-8h] [ebp-Ch]
  WPARAM v4; // [esp-8h] [ebp-Ch]
  LPARAM _0; // [esp+0h] [ebp-4h]

  if ( hWnd && *((_DWORD *)this + 51) )
  {
    if ( *((_DWORD *)this + 18) < 2u )
    {
      HIDWORD(v4) = (char *)this + 212;
      LODWORD(v4) = 0;
      SendMessageW(hWnd, 0x1002u, v4, _0);
    }
    else
    {
      if ( !*((_DWORD *)this + 52) )
      {
        *((_DWORD *)this + 52) = 1;
        *((_DWORD *)this + 57) = *((_DWORD *)this + 53);
        *((_DWORD *)this + 58) = *((_DWORD *)this + 54);
        *((_DWORD *)this + 59) = *((_DWORD *)this + 55);
        *((_DWORD *)this + 60) = *((_DWORD *)this + 56);
      }
      HIDWORD(v3) = (char *)this + 212;
      LODWORD(v3) = 0;
      SendMessageW(hWnd, 0x1006u, v3, _0);
    }
    *((_DWORD *)this + 12) = 0;
  }
}
