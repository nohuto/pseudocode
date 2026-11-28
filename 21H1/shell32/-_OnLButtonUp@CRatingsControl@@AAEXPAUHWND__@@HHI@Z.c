/*
 * XREFs of ?_OnLButtonUp@CRatingsControl@@AAEXPAUHWND__@@HHI@Z @ 0x69BBB081
 * Callers:
 *     ?_EditWindowProc@CRatingsControl@@AAEJPAUHWND__@@IIJ@Z @ 0x69BBAADA (-_EditWindowProc@CRatingsControl@@AAEJPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_GetStarsFromPoint@CRatingsControl@@AAEHHH@Z @ 0x69BBACE7 (-_GetStarsFromPoint@CRatingsControl@@AAEHHH@Z.c)
 *     ?_SetDesiredState@CRatingsControl@@AAEXHH@Z @ 0x69BBB3FE (-_SetDesiredState@CRatingsControl@@AAEXHH@Z.c)
 *     ?_SetStars@CRatingsControl@@AAEJABURatingValue@@@Z @ 0x69BBB509 (-_SetStars@CRatingsControl@@AAEJABURatingValue@@@Z.c)
 *     ?_SetVisibleStars@CRatingsControl@@AAEXABURatingValue@@@Z @ 0x69BBB543 (-_SetVisibleStars@CRatingsControl@@AAEXABURatingValue@@@Z.c)
 */

void __thiscall CRatingsControl::_OnLButtonUp(CRatingsControl *this, HWND hWnd, POINT pt, unsigned int a4)
{
  int v5; // ecx
  unsigned int StarsFromPoint; // eax
  int v7; // ecx
  int v8; // [esp+8h] [ebp-18h] BYREF
  tagRECT Rect; // [esp+Ch] [ebp-14h] BYREF

  GetClientRect(hWnd, &Rect);
  if ( *((_DWORD *)this + 45) )
  {
    ReleaseCapture();
    if ( PtInRect(&Rect, pt) )
    {
      if ( (*((_BYTE *)this + 148) & 2) == 0 )
      {
        if ( (*((_BYTE *)this + 200) & 6) != 0 )
        {
          StarsFromPoint = CRatingsControl::_GetStarsFromPoint(this, pt.x, v5);
          if ( StarsFromPoint > 5 )
            StarsFromPoint = 5;
          v8 = dword_6985E4A0[StarsFromPoint];
          CRatingsControl::_SetVisibleStars(this, (const struct RatingValue *)&v8);
          if ( !CRatingsControl::_SetStars(this, (const struct RatingValue *)&v8) )
          {
            v7 = *((_DWORD *)this + 11);
            *((_DWORD *)this + 42) = *((_DWORD *)this + 41);
            if ( v7 )
              (*(void (__thiscall **)(_DWORD, int, _DWORD))(*(_DWORD *)v7 + 12))(*(_DWORD *)(*(_DWORD *)v7 + 12), v7, 0);
          }
        }
        else
        {
          CRatingsControl::_SetDesiredState(this, 6, 6);
        }
      }
    }
  }
}
