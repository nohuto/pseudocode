/*
 * XREFs of ?v_WndProc@CBaseBar@@MAEJPAUHWND__@@IIJ@Z @ 0x69CDC590
 * Callers:
 *     ?v_WndProc@CMenuDeskBar@@MAEJPAUHWND__@@IIJ@Z @ 0x69CD28C0 (-v_WndProc@CMenuDeskBar@@MAEJPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_CheckForwardWinEvent@CBaseBar@@IAEHIIJPAJ@Z @ 0x69CDC30B (-_CheckForwardWinEvent@CBaseBar@@IAEHIIJPAJ@Z.c)
 */

int __thiscall CBaseBar::v_WndProc(CBaseBar *this, HWND hWnd, UINT Msg, WPARAM hdc)
{
  HTHEME v5; // eax
  int v7; // eax
  LPARAM v8; // [esp+0h] [ebp-28h]
  tagRECT Rect; // [esp+10h] [ebp-18h] BYREF
  int v10; // [esp+20h] [ebp-8h] BYREF

  v10 = 0;
  if ( Msg <= 0x7B )
  {
    if ( Msg != 123 )
    {
      if ( Msg > 0x15 )
      {
        if ( Msg != 26 )
        {
          if ( Msg <= 0x2A )
            return DefWindowProcW(hWnd, Msg, hdc, v8);
          if ( Msg > 0x2C )
          {
            if ( Msg == 78 )
              return (*(int (__thiscall **)(char *, int, _DWORD, _DWORD))(*((_DWORD *)this - 5) + 40))(
                       (char *)this - 20,
                       78,
                       hdc,
                       HIDWORD(hdc));
            return DefWindowProcW(hWnd, Msg, hdc, v8);
          }
        }
      }
      else if ( Msg != 21 )
      {
        switch ( Msg )
        {
          case 1u:
            (*(void (__thiscall **)(char *))(*((_DWORD *)this - 5) + 48))((char *)this - 20);
            break;
          case 5u:
            (*(void (__thiscall **)(char *))(*((_DWORD *)this - 5) + 44))((char *)this - 20);
            break;
          case 0x14u:
            if ( *((_DWORD *)this + 13)
              || (v5 = OpenThemeData(*((HWND *)this + 1), L"Toolbar"), (*((_DWORD *)this + 13) = v5) != 0) )
            {
              GetClientRect(*((HWND *)this + 1), &Rect);
              DrawThemeBackground(*((HTHEME *)this + 13), (HDC)hdc, 0, 0, &Rect, 0);
              return 1;
            }
            return v10;
          default:
            return DefWindowProcW(hWnd, Msg, hdc, v8);
        }
        return v10;
      }
    }
    goto LABEL_30;
  }
  if ( Msg != 273 )
  {
    if ( Msg != 279 && Msg != 288 && Msg != 785 )
    {
      if ( Msg == 794 )
      {
        if ( *((_DWORD *)this + 13) )
          CloseThemeData(*((HTHEME *)this + 13));
        *((_DWORD *)this + 13) = OpenThemeData(*((HWND *)this + 1), L"Toolbar");
        return v10;
      }
      if ( Msg != 1024 )
        return DefWindowProcW(hWnd, Msg, hdc, v8);
      v7 = *((_DWORD *)this - 5);
      *((_DWORD *)this + 9) = 0;
      (*(void (__thiscall **)(char *))(v7 + 52))((char *)this - 20);
      return v10;
    }
LABEL_30:
    CBaseBar::_CheckForwardWinEvent((CBaseBar *)((char *)this - 20), Msg, hdc, (_DWORD *)HIDWORD(hdc), &v10);
    return v10;
  }
  return (*(int (__thiscall **)(char *, int, _DWORD, _DWORD))(*((_DWORD *)this - 5) + 36))(
           (char *)this - 20,
           273,
           hdc,
           HIDWORD(hdc));
}
