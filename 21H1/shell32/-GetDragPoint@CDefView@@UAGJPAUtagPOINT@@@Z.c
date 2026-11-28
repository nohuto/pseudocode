/*
 * XREFs of ?GetDragPoint@CDefView@@UAGJPAUtagPOINT@@@Z @ 0x69A3EBE0
 * Callers:
 *     ?_SetPoints@CDefView@@AAEXIPBQBU_ITEMID_CHILD@@PAUIDataObject@@@Z @ 0x69A51828 (-_SetPoints@CDefView@@AAEXIPBQBU_ITEMID_CHILD@@PAUIDataObject@@@Z.c)
 * Callees:
 *     ?_GetDragPoint@CDefView@@AAEHPAUtagPOINT@@@Z @ 0x69A4C31B (-_GetDragPoint@CDefView@@AAEHPAUtagPOINT@@@Z.c)
 */

BOOL __stdcall CDefView::GetDragPoint(CDefView *this, struct tagPOINT *a2)
{
  return CDefView::_GetDragPoint((CDefView *)((char *)this - 12), a2) == 0;
}
