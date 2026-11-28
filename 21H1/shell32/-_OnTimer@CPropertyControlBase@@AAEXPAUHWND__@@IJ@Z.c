/*
 * XREFs of ?_OnTimer@CPropertyControlBase@@AAEXPAUHWND__@@IJ@Z @ 0x69BE840E
 * Callers:
 *     ?v_BaseWindowProc@CPropertyControlBase@@MAEJPAUHWND__@@IIJ@Z @ 0x69BE8730 (-v_BaseWindowProc@CPropertyControlBase@@MAEJPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_NeedToTrackMouse@CPropertyControlBase@@AAEHPAUHWND__@@@Z @ 0x69BE7F24 (-_NeedToTrackMouse@CPropertyControlBase@@AAEHPAUHWND__@@@Z.c)
 */

void __thiscall CPropertyControlBase::_OnTimer(CPropertyControlBase *this, HWND hWnd, unsigned int a3, int a4)
{
  UINT_PTR v5; // [esp-4h] [ebp-20h]
  tagTRACKMOUSEEVENT EventTrack; // [esp+8h] [ebp-14h] BYREF

  if ( a3 == 1 )
  {
    if ( CPropertyControlBase::_NeedToTrackMouse(this, hWnd) )
    {
      EventTrack.dwHoverTime = 0;
      EventTrack.cbSize = 16;
      EventTrack.dwFlags = 2;
      EventTrack.hwndTrack = hWnd;
      *((_DWORD *)this + 35) = TrackMouseEvent(&EventTrack);
    }
    LODWORD(v5) = *((_DWORD *)this + 43);
    KillTimer(hWnd, v5);
    *((_DWORD *)this + 43) = 0;
  }
}
