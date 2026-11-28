/*
 * XREFs of ?OnItemsAdded@CViewGroup@@UAGJIIIW4CHANGE_INDEX_TYPE@@@Z @ 0x6999BCC0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnGroupCollectionChanged@CListViewHost@@QAEJXZ @ 0x69C02D40 (-OnGroupCollectionChanged@CListViewHost@@QAEJXZ.c)
 */

int __stdcall CViewGroup::OnItemsAdded(int a1, int a2, int a3, int a4, int a5)
{
  *(_DWORD *)(a1 + 24) = a2;
  CListViewHost::OnGroupCollectionChanged(*(CListViewHost **)(a1 + 12));
  return 0;
}
