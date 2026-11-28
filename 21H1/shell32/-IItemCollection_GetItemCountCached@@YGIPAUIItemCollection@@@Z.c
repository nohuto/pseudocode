/*
 * XREFs of ?IItemCollection_GetItemCountCached@@YGIPAUIItemCollection@@@Z @ 0x69976BE9
 * Callers:
 *     ?GetItemPosition@CListViewHost@@UAGJHPAUtagPOINT@@@Z @ 0x6992DDF0 (-GetItemPosition@CListViewHost@@UAGJHPAUtagPOINT@@@Z.c)
 *     ?_GetItem@CListViewHost@@AAEJIPAPAUIItem@@@Z @ 0x6992E097 (-_GetItem@CListViewHost@@AAEJIPAPAUIItem@@@Z.c)
 *     ?ItemToListViewIndex@CListViewHost@@QAEHPAUIItem@@@Z @ 0x6992E5E0 (-ItemToListViewIndex@CListViewHost@@QAEHPAUIItem@@@Z.c)
 *     ?_UpdateListViewItemCount@CListViewHost@@AAEXIW4UPDATEITEMS_FLAGS@@@Z @ 0x69949F31 (-_UpdateListViewItemCount@CListViewHost@@AAEXIW4UPDATEITEMS_FLAGS@@@Z.c)
 *     ?SelectAndPositionItems@CDefView@@UAGJIPBQBU_ITEMID_CHILD@@PAUtagPOINT@@K@Z @ 0x69976AF0 (-SelectAndPositionItems@CDefView@@UAGJIPBQBU_ITEMID_CHILD@@PAUtagPOINT@@K@Z.c)
 *     ?FindItemAndIndex@CListViewHost@@UAGJPAUIItem@@PAUtagLCITEM@@@Z @ 0x699776B0 (-FindItemAndIndex@CListViewHost@@UAGJPAUIItem@@PAUtagLCITEM@@@Z.c)
 *     ?OnGetCountDone@CListViewHost@@UAGJIW4COUNT_TYPE@@J@Z @ 0x6999BAA0 (-OnGetCountDone@CListViewHost@@UAGJIW4COUNT_TYPE@@J@Z.c)
 *     ?OnItemsAdded@CListViewHost@@UAGJIIIW4CHANGE_INDEX_TYPE@@@Z @ 0x6999BB00 (-OnItemsAdded@CListViewHost@@UAGJIIIW4CHANGE_INDEX_TYPE@@@Z.c)
 *     ?OnItemsDeleted@CListViewHost@@UAGJIIIW4CHANGE_INDEX_TYPE@@@Z @ 0x6999BCE0 (-OnItemsDeleted@CListViewHost@@UAGJIIIW4CHANGE_INDEX_TYPE@@@Z.c)
 *     ?GetItemGroup@CListViewHost@@UAGJHHPAH@Z @ 0x69C01F00 (-GetItemGroup@CListViewHost@@UAGJHHPAH@Z.c)
 *     ?GetItemInGroup@CListViewHost@@UAGJHHPAH@Z @ 0x69C01FE0 (-GetItemInGroup@CListViewHost@@UAGJHHPAH@Z.c)
 *     ?_AddGroupsToListView@CListViewHost@@AAEJI@Z @ 0x69C03EBB (-_AddGroupsToListView@CListViewHost@@AAEJI@Z.c)
 *     ?_UpdateGroupUI@CListViewHost@@AAEXHH@Z @ 0x69C063B5 (-_UpdateGroupUI@CListViewHost@@AAEXHH@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall IItemCollection_GetItemCountCached(void *this)
{
  int result; // eax
  _BYTE v2[4]; // [esp+0h] [ebp-10h] BYREF
  _BYTE v3[4]; // [esp+4h] [ebp-Ch] BYREF
  int v4; // [esp+8h] [ebp-8h] BYREF

  result = 0;
  v4 = 0;
  if ( this )
  {
    (*(void (__thiscall **)(_DWORD, void *, _DWORD, int, int *, _BYTE *, _BYTE *))(*(_DWORD *)this + 16))(
      *(_DWORD *)(*(_DWORD *)this + 16),
      this,
      0,
      1,
      &v4,
      v2,
      v3);
    return v4;
  }
  return result;
}
