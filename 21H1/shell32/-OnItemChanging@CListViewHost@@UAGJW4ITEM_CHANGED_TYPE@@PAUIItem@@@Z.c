/*
 * XREFs of ?OnItemChanging@CListViewHost@@UAGJW4ITEM_CHANGED_TYPE@@PAUIItem@@@Z @ 0x69C02E40
 * Callers:
 *     <none>
 * Callees:
 *     _IsLeafItem @ 0x69C0530F (_IsLeafItem.c)
 *     ?_RedrawItem@CListViewHost@@AAEXPAUIItem@@@Z @ 0x69C05E2E (-_RedrawItem@CListViewHost@@AAEXPAUIItem@@@Z.c)
 */

int __stdcall CListViewHost::OnItemChanging(int a1, int a2, struct IItem *a3)
{
  if ( *(_DWORD *)(a1 + 468) && IsLeafItem(a3) )
    CListViewHost::_RedrawItem((CListViewHost *)(a1 - 48), a3);
  return 0;
}
