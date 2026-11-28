/*
 * XREFs of ?_ScalePoints@CItemPositioning@@AAEXPAUtagPOINT@@U2@1@Z @ 0x69C0B3B4
 * Callers:
 *     ?_DropScalePoints@CItemPositioning@@AAEXPAUtagPOINT@@@Z @ 0x69C099AE (-_DropScalePoints@CItemPositioning@@AAEXPAUtagPOINT@@@Z.c)
 *     ?_ScaleIfNeeded@CItemPositioning@@AAEXPAUtagPOINT@@@Z @ 0x69C0B33D (-_ScaleIfNeeded@CItemPositioning@@AAEXPAUtagPOINT@@@Z.c)
 * Callees:
 *     <none>
 */

void __thiscall CItemPositioning::_ScalePoints(
        CItemPositioning *this,
        struct tagPOINT *a2,
        struct tagPOINT nDenominator,
        struct tagPOINT nNumerator)
{
  unsigned int i; // esi

  for ( i = 0; i < *((_DWORD *)this + 3); ++i )
  {
    a2[i].x = MulDiv(a2[i].x, nNumerator.x, nDenominator.x);
    a2[i].y = MulDiv(a2[i].y, nNumerator.y, nDenominator.y);
  }
}
