/*
 * XREFs of ?_SyncSelectionIndices@CListViewHost@@AAEXXZ @ 0x6992E678
 * Callers:
 *     ?_OnCollectionChanged@CListViewHost@@AAEXXZ @ 0x69955667 (-_OnCollectionChanged@CListViewHost@@AAEXXZ.c)
 *     ?OnItemsAdded@CListViewHost@@UAGJIIIW4CHANGE_INDEX_TYPE@@@Z @ 0x6999BB00 (-OnItemsAdded@CListViewHost@@UAGJIIIW4CHANGE_INDEX_TYPE@@@Z.c)
 *     ?OnItemsDeleted@CListViewHost@@UAGJIIIW4CHANGE_INDEX_TYPE@@@Z @ 0x6999BCE0 (-OnItemsDeleted@CListViewHost@@UAGJIIIW4CHANGE_INDEX_TYPE@@@Z.c)
 * Callees:
 *     ?_SetRedraw@CListViewHost@@AAEXH@Z @ 0x6992E6B5 (-_SetRedraw@CListViewHost@@AAEXH@Z.c)
 *     ?SyncToListView@CSelectionManager@@QAEXPAVCListViewHost@@PAUIListView@@@Z @ 0x6996585C (-SyncToListView@CSelectionManager@@QAEXPAVCListViewHost@@PAUIListView@@@Z.c)
 */

void __thiscall CListViewHost::_SyncSelectionIndices(CSelectionManager **this)
{
  CSelectionManager *v2; // ecx
  struct IListView *v3; // [esp-4h] [ebp-8h]

  CListViewHost::_SetRedraw((CListViewHost *)this, 0);
  v3 = this[128];
  v2 = this[125];
  this[123] = (CSelectionManager *)((unsigned int)this[123] | 0x2000);
  CSelectionManager::SyncToListView(v2, (struct CListViewHost *)this, v3);
  this[123] = (CSelectionManager *)((unsigned int)this[123] & 0xFFFFDFFF);
  CListViewHost::_SetRedraw((CListViewHost *)this, 1);
}
