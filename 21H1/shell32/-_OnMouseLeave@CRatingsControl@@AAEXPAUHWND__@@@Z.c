/*
 * XREFs of ?_OnMouseLeave@CRatingsControl@@AAEXPAUHWND__@@@Z @ 0x69BBB155
 * Callers:
 *     ?_EditWindowProc@CRatingsControl@@AAEJPAUHWND__@@IIJ@Z @ 0x69BBAADA (-_EditWindowProc@CRatingsControl@@AAEJPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     ?_SetDesiredState@CRatingsControl@@AAEXHH@Z @ 0x69BBB3FE (-_SetDesiredState@CRatingsControl@@AAEXHH@Z.c)
 *     ?_SetVisibleStars@CRatingsControl@@AAEXABURatingValue@@@Z @ 0x69BBB543 (-_SetVisibleStars@CRatingsControl@@AAEXABURatingValue@@@Z.c)
 */

void __thiscall CRatingsControl::_OnMouseLeave(CRatingsControl *this, HWND a2)
{
  *((_DWORD *)this + 46) = 0;
  CRatingsControl::_SetVisibleStars(this, (CRatingsControl *)((char *)this + 164));
  CRatingsControl::_SetDesiredState(this, 0, 2);
}
