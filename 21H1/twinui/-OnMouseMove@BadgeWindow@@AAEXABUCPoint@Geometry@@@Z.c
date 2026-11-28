/*
 * XREFs of ?OnMouseMove@BadgeWindow@@AAEXABUCPoint@Geometry@@@Z @ 0x1023B59D
 * Callers:
 *     ?v_WndProc@BadgeWindow@@EAEJPAUHWND__@@IIJ@Z @ 0x1023BEC0 (-v_WndProc@BadgeWindow@@EAEJPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?GetRect@BadgeWindow@@UAG?AUCRect@Geometry@@XZ @ 0x1023B0D0 (-GetRect@BadgeWindow@@UAG-AUCRect@Geometry@@XZ.c)
 *     ?SetRectInternal@BadgeWindow@@AAEJABUCRect@Geometry@@@Z @ 0x1023BBF3 (-SetRectInternal@BadgeWindow@@AAEJABUCRect@Geometry@@@Z.c)
 */

void __thiscall BadgeWindow::OnMouseMove(BadgeWindow *this, const struct Geometry::CPoint *a2)
{
  int v3; // esi
  int v4; // esi
  char v5; // al
  int v6; // eax
  int (__thiscall *v7)(_DWORD, _DWORD, tagTRACKMOUSEEVENT *, tagTRACKMOUSEEVENT *); // ecx
  BOOL v8; // eax
  HWND v9; // [esp-Ch] [ebp-40h]
  tagTRACKMOUSEEVENT v10; // [esp+Ch] [ebp-28h] BYREF
  tagTRACKMOUSEEVENT EventTrack; // [esp+1Ch] [ebp-18h] BYREF

  if ( *((_BYTE *)this + 84) )
  {
    if ( *((_BYTE *)this + 76)
      || ((v3 = abs32(*((_DWORD *)this + 22) - *(_DWORD *)a2), v3 > GetSystemMetrics(68))
       || (v4 = abs32(*((_DWORD *)this + 23) - *((_DWORD *)a2 + 1)), v4 > GetSystemMetrics(69))
        ? (v5 = 1)
        : (v5 = 0),
          (*((_BYTE *)this + 76) = v5) != 0) )
    {
      BadgeWindow::GetRect((int)this, (LPRECT)&v10);
      v6 = *(_DWORD *)a2 - *((_DWORD *)this + 22);
      v10.cbSize += v6;
      v10.hwndTrack = (HWND)((char *)v10.hwndTrack + v6);
      memset(&EventTrack, 0, sizeof(EventTrack));
      v7 = *(int (__thiscall **)(_DWORD, _DWORD, tagTRACKMOUSEEVENT *, tagTRACKMOUSEEVENT *))(**((_DWORD **)this + 5)
                                                                                            + 12);
      if ( v7(v7, *((_DWORD *)this + 5), &v10, &EventTrack) >= 0 )
        v10 = EventTrack;
      BadgeWindow::SetRectInternal(this, (const struct Geometry::CRect *)&v10);
    }
  }
  else if ( !*((_BYTE *)this + 85) )
  {
    EventTrack.cbSize = 16;
    memset(&EventTrack.dwFlags, 0, 12);
    EventTrack.hwndTrack = (HWND)*((_DWORD *)this + 4);
    EventTrack.dwFlags = 2;
    v8 = TrackMouseEvent(&EventTrack);
    v9 = (HWND)*((_DWORD *)this + 4);
    *((_BYTE *)this + 85) = v8;
    InvalidateRect(v9, 0, 0);
  }
}
