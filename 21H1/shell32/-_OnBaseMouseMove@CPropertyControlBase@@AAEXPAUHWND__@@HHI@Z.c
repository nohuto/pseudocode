/*
 * XREFs of ?_OnBaseMouseMove@CPropertyControlBase@@AAEXPAUHWND__@@HHI@Z @ 0x69BE808F
 * Callers:
 *     ?v_BaseWindowProc@CPropertyControlBase@@MAEJPAUHWND__@@IIJ@Z @ 0x69BE8730 (-v_BaseWindowProc@CPropertyControlBase@@MAEJPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_SetDesiredState@CPropertyControlBase@@AAEXHH@Z @ 0x69BE8480 (-_SetDesiredState@CPropertyControlBase@@AAEXHH@Z.c)
 */

void __thiscall CPropertyControlBase::_OnBaseMouseMove(
        CPropertyControlBase *this,
        HWND a2,
        int a3,
        int a4,
        unsigned int a5)
{
  bool v6; // zf
  tagTRACKMOUSEEVENT EventTrack; // [esp+Ch] [ebp-14h] BYREF

  v6 = *((_DWORD *)this + 35) == 0;
  *((_DWORD *)this + 44) = 1;
  if ( v6 )
  {
    EventTrack.dwHoverTime = 0;
    EventTrack.hwndTrack = a2;
    EventTrack.cbSize = 16;
    EventTrack.dwFlags = 2;
    *((_DWORD *)this + 35) = TrackMouseEvent(&EventTrack);
  }
  CPropertyControlBase::_SetDesiredState(this, 2, 2);
}
