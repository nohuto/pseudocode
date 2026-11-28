/*
 * XREFs of ?_SetStars@CRatingsControl@@AAEJABURatingValue@@@Z @ 0x69BBB509
 * Callers:
 *     ?_KeyDownSetStars@CRatingsControl@@AAEXH@Z @ 0x69BBAD39 (-_KeyDownSetStars@CRatingsControl@@AAEXH@Z.c)
 *     ?_OnKeyDown@CRatingsControl@@AAEJPAUHWND__@@IIJ@Z @ 0x69BBAE5C (-_OnKeyDown@CRatingsControl@@AAEJPAUHWND__@@IIJ@Z.c)
 *     ?_OnLButtonUp@CRatingsControl@@AAEXPAUHWND__@@HHI@Z @ 0x69BBB081 (-_OnLButtonUp@CRatingsControl@@AAEXPAUHWND__@@HHI@Z.c)
 * Callees:
 *     <none>
 */

int __thiscall CRatingsControl::_SetStars(CRatingsControl *this, const struct RatingValue *a2)
{
  HWND v3; // [esp-Ch] [ebp-Ch]

  *((_DWORD *)this + 44) = 1;
  if ( *(_DWORD *)a2 != *((_DWORD *)this + 41) )
  {
    v3 = (HWND)*((_DWORD *)this + 22);
    *((_DWORD *)this + 41) = *(_DWORD *)a2;
    NotifyWinEvent(0x800Eu, v3, -4, 0);
  }
  return 0;
}
