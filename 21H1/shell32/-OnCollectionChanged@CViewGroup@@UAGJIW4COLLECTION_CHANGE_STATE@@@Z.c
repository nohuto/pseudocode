/*
 * XREFs of ?OnCollectionChanged@CViewGroup@@UAGJIW4COLLECTION_CHANGE_STATE@@@Z @ 0x6999BA80
 * Callers:
 *     ?OnItemChanged@CViewGroup@@UAGJW4ITEM_CHANGED_TYPE@@PAUIItem@@PAUIPropertyKeyStore@@@Z @ 0x69C02E00 (-OnItemChanged@CViewGroup@@UAGJW4ITEM_CHANGED_TYPE@@PAUIItem@@PAUIPropertyKeyStore@@@Z.c)
 *     ?OnItemMoved@CViewGroup@@UAGJPAUIItem@@0@Z @ 0x69C02F30 (-OnItemMoved@CViewGroup@@UAGJPAUIItem@@0@Z.c)
 * Callees:
 *     ?OnGroupCollectionChanged@CListViewHost@@QAEJXZ @ 0x69C02D40 (-OnGroupCollectionChanged@CListViewHost@@QAEJXZ.c)
 */

int __stdcall CViewGroup::OnCollectionChanged(int a1, int a2, int a3)
{
  *(_DWORD *)(a1 + 24) = a2;
  CListViewHost::OnGroupCollectionChanged(*(CListViewHost **)(a1 + 12));
  return 0;
}
