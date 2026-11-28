/*
 * XREFs of ?GetObjectCount@CDefView@@UAGJPAI@Z @ 0x69A3F630
 * Callers:
 *     <none>
 * Callees:
 *     ?IListControl_GetItemCount@@YGIPAUIListControl@@W4tagLC_ITEM_SET_TYPE@@@Z @ 0x69949437 (-IListControl_GetItemCount@@YGIPAUIListControl@@W4tagLC_ITEM_SET_TYPE@@@Z.c)
 */

int __stdcall CDefView::GetObjectCount(CDefView *this, unsigned int *a2)
{
  *a2 = IListControl_GetItemCount(*((_DWORD *)this + 192), 0);
  return 0;
}
