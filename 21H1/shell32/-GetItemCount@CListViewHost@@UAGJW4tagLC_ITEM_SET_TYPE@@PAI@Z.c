/*
 * XREFs of ?GetItemCount@CListViewHost@@UAGJW4tagLC_ITEM_SET_TYPE@@PAI@Z @ 0x69949490
 * Callers:
 *     ?IListControl_GetItemCount@@YGIPAUIListControl@@W4tagLC_ITEM_SET_TYPE@@@Z @ 0x69949437 (-IListControl_GetItemCount@@YGIPAUIListControl@@W4tagLC_ITEM_SET_TYPE@@@Z.c)
 * Callees:
 *     ?_GetItemCount@CListViewHost@@AAEHW4tagLC_ITEM_SET_TYPE@@@Z @ 0x699494AE (-_GetItemCount@CListViewHost@@AAEHW4tagLC_ITEM_SET_TYPE@@@Z.c)
 */

int __stdcall CListViewHost::GetItemCount(int a1, int a2, _DWORD *a3)
{
  *a3 = CListViewHost::_GetItemCount(a1 - 36, a2);
  return 0;
}
