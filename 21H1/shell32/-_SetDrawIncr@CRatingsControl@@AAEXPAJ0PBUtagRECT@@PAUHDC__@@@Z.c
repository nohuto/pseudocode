/*
 * XREFs of ?_SetDrawIncr@CRatingsControl@@AAEXPAJ0PBUtagRECT@@PAUHDC__@@@Z @ 0x69BBB4AD
 * Callers:
 *     ?_DrawEditStars@CRatingsControl@@AAEXPAUHDC__@@ABURatingValue@@PBUtagRECT@@H@Z @ 0x69BBA8D1 (-_DrawEditStars@CRatingsControl@@AAEXPAUHDC__@@ABURatingValue@@PBUtagRECT@@H@Z.c)
 *     ?_DrawRestStars@CRatingsControl@@AAEXPAUHDC__@@ABURatingValue@@PBUtagRECT@@H@Z @ 0x69BBA9C9 (-_DrawRestStars@CRatingsControl@@AAEXPAUHDC__@@ABURatingValue@@PBUtagRECT@@H@Z.c)
 * Callees:
 *     <none>
 */

void __thiscall CRatingsControl::_SetDrawIncr(
        CRatingsControl *this,
        int *a2,
        int *a3,
        const struct tagRECT *a4,
        HDC hdc)
{
  DWORD Layout; // eax
  int v7; // ecx

  *a2 = a4->left;
  *a3 = **((_DWORD **)this + 20);
  Layout = GetLayout(hdc);
  if ( Layout != -1 && (*((_DWORD *)this + 37) & 0x200) != 0 && (Layout & 1) == 0 )
  {
    v7 = **((_DWORD **)this + 20);
    *a2 = a4->left + 4 * v7;
    *a3 = -v7;
  }
}
