/*
 * XREFs of ?GetSelectedCount@CDefView@@UAGJPAI@Z @ 0x69A3FB00
 * Callers:
 *     <none>
 * Callees:
 *     ?IListControl_GetItemCount@@YGIPAUIListControl@@W4tagLC_ITEM_SET_TYPE@@@Z @ 0x69949437 (-IListControl_GetItemCount@@YGIPAUIListControl@@W4tagLC_ITEM_SET_TYPE@@@Z.c)
 */

int __stdcall CDefView::GetSelectedCount(CDefView *this, unsigned int *a2)
{
  *a2 = IListControl_GetItemCount(*((_DWORD *)this + 192), 1);
  return 0;
}
