/*
 * XREFs of ?_KeyDownSetStars@CRatingsControl@@AAEXH@Z @ 0x69BBAD39
 * Callers:
 *     ?_OnKeyDown@CRatingsControl@@AAEJPAUHWND__@@IIJ@Z @ 0x69BBAE5C (-_OnKeyDown@CRatingsControl@@AAEJPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     ?_SetDesiredState@CRatingsControl@@AAEXHH@Z @ 0x69BBB3FE (-_SetDesiredState@CRatingsControl@@AAEXHH@Z.c)
 *     ?_SetStars@CRatingsControl@@AAEJABURatingValue@@@Z @ 0x69BBB509 (-_SetStars@CRatingsControl@@AAEJABURatingValue@@@Z.c)
 *     ?_SetVisibleStars@CRatingsControl@@AAEXABURatingValue@@@Z @ 0x69BBB543 (-_SetVisibleStars@CRatingsControl@@AAEXABURatingValue@@@Z.c)
 */

void __thiscall CRatingsControl::_KeyDownSetStars(CRatingsControl *this, unsigned int a2)
{
  unsigned int v3; // eax
  int v4; // [esp+4h] [ebp-4h] BYREF

  CRatingsControl::_SetDesiredState(this, 4, 4);
  if ( (*((_BYTE *)this + 148) & 2) == 0 )
  {
    v3 = a2;
    if ( a2 > 5 )
      v3 = 5;
    v4 = dword_6985E4A0[v3];
    CRatingsControl::_SetStars(this, (const struct RatingValue *)&v4);
    CRatingsControl::_SetVisibleStars(this, (const struct RatingValue *)&v4);
  }
}
