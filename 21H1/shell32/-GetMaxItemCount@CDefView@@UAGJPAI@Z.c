/*
 * XREFs of ?GetMaxItemCount@CDefView@@UAGJPAI@Z @ 0x698B1F90
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetMaxItemCount@CDefView@@AAEIXZ @ 0x69948FF8 (-_GetMaxItemCount@CDefView@@AAEIXZ.c)
 *     ?_GetVisibleSlotCount@CDefView@@AAEHXZ @ 0x69A4D53D (-_GetVisibleSlotCount@CDefView@@AAEHXZ.c)
 */

BOOL __stdcall CDefView::GetMaxItemCount(CDefView *this, unsigned int *a2)
{
  CDefView *v2; // ecx
  unsigned int VisibleSlotCount; // eax

  v2 = (CDefView *)((char *)this - 156);
  if ( (*((_DWORD *)this + 74) & 0x2000000) != 0 )
    VisibleSlotCount = CDefView::_GetVisibleSlotCount(v2);
  else
    VisibleSlotCount = CDefView::_GetMaxItemCount(v2);
  *a2 = VisibleSlotCount;
  return VisibleSlotCount != -1;
}
