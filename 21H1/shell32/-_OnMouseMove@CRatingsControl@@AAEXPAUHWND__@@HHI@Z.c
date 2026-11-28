/*
 * XREFs of ?_OnMouseMove@CRatingsControl@@AAEXPAUHWND__@@HHI@Z @ 0x69BBB17C
 * Callers:
 *     ?_EditWindowProc@CRatingsControl@@AAEJPAUHWND__@@IIJ@Z @ 0x69BBAADA (-_EditWindowProc@CRatingsControl@@AAEJPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_GetStarsFromPoint@CRatingsControl@@AAEHHH@Z @ 0x69BBACE7 (-_GetStarsFromPoint@CRatingsControl@@AAEHHH@Z.c)
 *     ?_SetDesiredState@CRatingsControl@@AAEXHH@Z @ 0x69BBB3FE (-_SetDesiredState@CRatingsControl@@AAEXHH@Z.c)
 *     ?_SetVisibleStars@CRatingsControl@@AAEXABURatingValue@@@Z @ 0x69BBB543 (-_SetVisibleStars@CRatingsControl@@AAEXABURatingValue@@@Z.c)
 */

void __thiscall CRatingsControl::_OnMouseMove(CRatingsControl *this, HWND a2, POINT pt, unsigned int a4)
{
  int v5; // ecx
  unsigned int StarsFromPoint; // eax
  const struct RatingValue *v7; // eax
  int v8; // [esp+10h] [ebp-18h] BYREF
  tagTRACKMOUSEEVENT EventTrack; // [esp+14h] [ebp-14h] BYREF

  if ( a2 == GetCapture() )
    ReleaseCapture();
  if ( !*((_DWORD *)this + 46) )
  {
    EventTrack.dwHoverTime = 0;
    EventTrack.cbSize = 16;
    EventTrack.dwFlags = 2;
    EventTrack.hwndTrack = a2;
    *((_DWORD *)this + 46) = TrackMouseEvent(&EventTrack);
  }
  CRatingsControl::_SetDesiredState(this, 2, 2);
  if ( (*((_BYTE *)this + 148) & 2) == 0 )
  {
    GetClientRect(*((HWND *)this + 22), (LPRECT)&EventTrack);
    if ( PtInRect((const RECT *)&EventTrack, pt) )
    {
      StarsFromPoint = CRatingsControl::_GetStarsFromPoint(this, pt.x, v5);
      if ( StarsFromPoint > 5 )
        StarsFromPoint = 5;
      v8 = dword_6985E4A0[StarsFromPoint];
      v7 = (const struct RatingValue *)&v8;
    }
    else
    {
      v7 = (CRatingsControl *)((char *)this + 164);
    }
    CRatingsControl::_SetVisibleStars(this, v7);
  }
}
