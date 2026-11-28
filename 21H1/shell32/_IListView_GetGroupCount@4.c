/*
 * XREFs of _IListView_GetGroupCount@4 @ 0x69CBFCAE
 * Callers:
 *     ?OnGetCountDone@CListViewHost@@UAGJIW4COUNT_TYPE@@J@Z @ 0x6999BAA0 (-OnGetCountDone@CListViewHost@@UAGJIW4COUNT_TYPE@@J@Z.c)
 *     ?OnItemsAdded@CListViewHost@@UAGJIIIW4CHANGE_INDEX_TYPE@@@Z @ 0x6999BB00 (-OnItemsAdded@CListViewHost@@UAGJIIIW4CHANGE_INDEX_TYPE@@@Z.c)
 *     ?OnItemsDeleted@CListViewHost@@UAGJIIIW4CHANGE_INDEX_TYPE@@@Z @ 0x6999BCE0 (-OnItemsDeleted@CListViewHost@@UAGJIIIW4CHANGE_INDEX_TYPE@@@Z.c)
 *     ?CollapseAllGroups@CListViewHost@@UAGJXZ @ 0x69C016C0 (-CollapseAllGroups@CListViewHost@@UAGJXZ.c)
 *     ?ExpandAllGroups@CListViewHost@@UAGJXZ @ 0x69C01990 (-ExpandAllGroups@CListViewHost@@UAGJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

unsigned int __thiscall IListView_GetGroupCount(void *this)
{
  unsigned int v2; // [esp+0h] [ebp-4h] BYREF

  v2 = (unsigned int)this;
  if ( this
    && (*(int (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)this + 444))(
         *(_DWORD *)(*(_DWORD *)this + 444),
         this,
         &v2) >= 0 )
  {
    return v2;
  }
  else
  {
    return 0;
  }
}
