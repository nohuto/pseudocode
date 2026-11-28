/*
 * XREFs of ?GetDropPoint@CDefView@@UAGJPAUtagPOINT@@@Z @ 0x69A3EC00
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetDropPoint@CDefView@@AAEHPAUtagPOINT@@@Z @ 0x69A4C3B7 (-_GetDropPoint@CDefView@@AAEHPAUtagPOINT@@@Z.c)
 */

BOOL __stdcall CDefView::GetDropPoint(CDefView *this, struct tagPOINT *a2)
{
  return CDefView::_GetDropPoint((CDefView *)((char *)this - 12), a2) == 0;
}
