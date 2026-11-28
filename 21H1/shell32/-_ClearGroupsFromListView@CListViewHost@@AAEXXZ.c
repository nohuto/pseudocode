/*
 * XREFs of ?_ClearGroupsFromListView@CListViewHost@@AAEXXZ @ 0x6994B971
 * Callers:
 *     ?SetItemCollection@CListViewHost@@UAGJPAUIItemCollection@@@Z @ 0x6994B420 (-SetItemCollection@CListViewHost@@UAGJPAUIItemCollection@@@Z.c)
 *     ?OnItemsAdded@CListViewHost@@UAGJIIIW4CHANGE_INDEX_TYPE@@@Z @ 0x6999BB00 (-OnItemsAdded@CListViewHost@@UAGJIIIW4CHANGE_INDEX_TYPE@@@Z.c)
 *     ?OnItemsDeleted@CListViewHost@@UAGJIIIW4CHANGE_INDEX_TYPE@@@Z @ 0x6999BCE0 (-OnItemsDeleted@CListViewHost@@UAGJIIIW4CHANGE_INDEX_TYPE@@@Z.c)
 *     ?_AddGroupsToListView@CListViewHost@@AAEJI@Z @ 0x69C03EBB (-_AddGroupsToListView@CListViewHost@@AAEJI@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _DSA_DestroyCallback@12 @ 0x699497C0 (_DSA_DestroyCallback@12.c)
 */

void __thiscall CListViewHost::_ClearGroupsFromListView(CListViewHost *this)
{
  if ( (*((_DWORD *)this + 123) & 0x200) != 0 )
    (*(void (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)this + 128) + 436))(
      *(_DWORD *)(**((_DWORD **)this + 128) + 436),
      *((_DWORD *)this + 128));
  if ( *((_DWORD *)this + 22) )
  {
    DSA_DestroyCallback(*((HDSA *)this + 22), CListViewHost::s_ClearGroupItemEntry, 0);
    *((_DWORD *)this + 22) = 0;
  }
}
