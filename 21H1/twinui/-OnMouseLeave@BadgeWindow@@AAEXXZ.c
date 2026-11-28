/*
 * XREFs of ?OnMouseLeave@BadgeWindow@@AAEXXZ @ 0x1023B551
 * Callers:
 *     ?Hide@BadgeWindow@@UAGJXZ @ 0x1023B120 (-Hide@BadgeWindow@@UAGJXZ.c)
 *     ?v_WndProc@BadgeWindow@@EAEJPAUHWND__@@IIJ@Z @ 0x1023BEC0 (-v_WndProc@BadgeWindow@@EAEJPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     <none>
 */

void __thiscall BadgeWindow::OnMouseLeave(BadgeWindow *this)
{
  HWND v2; // [esp-Ch] [ebp-24h]
  tagTRACKMOUSEEVENT EventTrack; // [esp+8h] [ebp-10h] BYREF

  if ( *((_BYTE *)this + 85) )
  {
    EventTrack.cbSize = 16;
    memset(&EventTrack.dwFlags, 0, 12);
    EventTrack.hwndTrack = (HWND)*((_DWORD *)this + 4);
    EventTrack.dwFlags = -2147483646;
    TrackMouseEvent(&EventTrack);
    v2 = (HWND)*((_DWORD *)this + 4);
    *((_BYTE *)this + 85) = 0;
    InvalidateRect(v2, 0, 0);
  }
}
