/*
 * XREFs of ?_SetVisibleStars@CRatingsControl@@AAEXABURatingValue@@@Z @ 0x69BBB543
 * Callers:
 *     ?SetValue@CRatingsControl@@UAGJPAUIUnknown@@@Z @ 0x69BBA350 (-SetValue@CRatingsControl@@UAGJPAUIUnknown@@@Z.c)
 *     ?_KeyDownSetStars@CRatingsControl@@AAEXH@Z @ 0x69BBAD39 (-_KeyDownSetStars@CRatingsControl@@AAEXH@Z.c)
 *     ?_OnKeyDown@CRatingsControl@@AAEJPAUHWND__@@IIJ@Z @ 0x69BBAE5C (-_OnKeyDown@CRatingsControl@@AAEJPAUHWND__@@IIJ@Z.c)
 *     ?_OnLButtonUp@CRatingsControl@@AAEXPAUHWND__@@HHI@Z @ 0x69BBB081 (-_OnLButtonUp@CRatingsControl@@AAEXPAUHWND__@@HHI@Z.c)
 *     ?_OnMouseLeave@CRatingsControl@@AAEXPAUHWND__@@@Z @ 0x69BBB155 (-_OnMouseLeave@CRatingsControl@@AAEXPAUHWND__@@@Z.c)
 *     ?_OnMouseMove@CRatingsControl@@AAEXPAUHWND__@@HHI@Z @ 0x69BBB17C (-_OnMouseMove@CRatingsControl@@AAEXPAUHWND__@@HHI@Z.c)
 * Callees:
 *     <none>
 */

void __thiscall CRatingsControl::_SetVisibleStars(HWND *this, HWND *a2)
{
  HWND v3; // eax

  v3 = *a2;
  if ( *a2 != this[43] && this[22] )
  {
    InvalidateRect(this[22], 0, 1);
    v3 = *a2;
  }
  this[43] = v3;
}
