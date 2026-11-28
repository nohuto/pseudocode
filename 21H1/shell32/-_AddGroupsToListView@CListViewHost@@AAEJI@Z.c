/*
 * XREFs of ?_AddGroupsToListView@CListViewHost@@AAEJI@Z @ 0x69C03EBB
 * Callers:
 *     ?OnCollectionChanged@CListViewHost@@UAGJIW4COLLECTION_CHANGE_STATE@@@Z @ 0x6999B9E0 (-OnCollectionChanged@CListViewHost@@UAGJIW4COLLECTION_CHANGE_STATE@@@Z.c)
 *     ?OnItemsAdded@CListViewHost@@UAGJIIIW4CHANGE_INDEX_TYPE@@@Z @ 0x6999BB00 (-OnItemsAdded@CListViewHost@@UAGJIIIW4CHANGE_INDEX_TYPE@@@Z.c)
 *     ?OnItemsDeleted@CListViewHost@@UAGJIIIW4CHANGE_INDEX_TYPE@@@Z @ 0x6999BCE0 (-OnItemsDeleted@CListViewHost@@UAGJIIIW4CHANGE_INDEX_TYPE@@@Z.c)
 * Callees:
 *     ?_SetRedraw@CListViewHost@@AAEXH@Z @ 0x6992E6B5 (-_SetRedraw@CListViewHost@@AAEXH@Z.c)
 *     ?_UpdateListViewItemCount@CListViewHost@@AAEXIW4UPDATEITEMS_FLAGS@@@Z @ 0x69949F31 (-_UpdateListViewItemCount@CListViewHost@@AAEXIW4UPDATEITEMS_FLAGS@@@Z.c)
 *     ?_StartListViewDoneEvent@CListViewHost@@AAEXXZ @ 0x6994A243 (-_StartListViewDoneEvent@CListViewHost@@AAEXXZ.c)
 *     ?_ClearGroupsFromListView@CListViewHost@@AAEXXZ @ 0x6994B971 (-_ClearGroupsFromListView@CListViewHost@@AAEXXZ.c)
 *     ?IItemCollection_GetItemCountCached@@YGIPAUIItemCollection@@@Z @ 0x69976BE9 (-IItemCollection_GetItemCountCached@@YGIPAUIItemCollection@@@Z.c)
 *     ?_InsertGroup@CListViewHost@@AAEJIH@Z @ 0x69C05252 (-_InsertGroup@CListViewHost@@AAEJIH@Z.c)
 */

int __thiscall CListViewHost::_AddGroupsToListView(void **this, unsigned int a2)
{
  int inserted; // edi
  unsigned int ItemCountCached; // eax
  unsigned int v5; // ebx
  unsigned int v7; // [esp+Ch] [ebp-4h]

  inserted = 0;
  CListViewHost::_SetRedraw((CListViewHost *)this, 0);
  CListViewHost::_ClearGroupsFromListView((CListViewHost *)this);
  CListViewHost::_StartListViewDoneEvent((HWND *)this);
  ItemCountCached = IItemCollection_GetItemCountCached(this[132]);
  v7 = ItemCountCached;
  v5 = 0;
  do
  {
    if ( v5 >= ItemCountCached )
      break;
    inserted = CListViewHost::_InsertGroup((CListViewHost *)this, a2, v5++);
    ItemCountCached = v7;
  }
  while ( inserted >= 0 );
  if ( inserted < 0 )
    CListViewHost::_ClearGroupsFromListView((CListViewHost *)this);
  CListViewHost::_UpdateListViewItemCount((int)this, a2, 3);
  CListViewHost::_SetRedraw((CListViewHost *)this, 1);
  return inserted;
}
