/*
 * XREFs of ?_DisableGroupView@CListViewHost@@AAEXXZ @ 0x6996C634
 * Callers:
 *     ?OnCollectionChanged@CListViewHost@@UAGJIW4COLLECTION_CHANGE_STATE@@@Z @ 0x6999B9E0 (-OnCollectionChanged@CListViewHost@@UAGJIW4COLLECTION_CHANGE_STATE@@@Z.c)
 *     ?OnItemsAdded@CListViewHost@@UAGJIIIW4CHANGE_INDEX_TYPE@@@Z @ 0x6999BB00 (-OnItemsAdded@CListViewHost@@UAGJIIIW4CHANGE_INDEX_TYPE@@@Z.c)
 *     ?OnItemsDeleted@CListViewHost@@UAGJIIIW4CHANGE_INDEX_TYPE@@@Z @ 0x6999BCE0 (-OnItemsDeleted@CListViewHost@@UAGJIIIW4CHANGE_INDEX_TYPE@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _DSA_DestroyCallback@12 @ 0x699497C0 (_DSA_DestroyCallback@12.c)
 */

void __thiscall CListViewHost::_DisableGroupView(CListViewHost *this)
{
  if ( (*((_DWORD *)this + 123) & 0x200) != 0 )
  {
    (*(void (__thiscall **)(_DWORD, _DWORD, _DWORD))(**((_DWORD **)this + 128) + 384))(
      *(_DWORD *)(**((_DWORD **)this + 128) + 384),
      *((_DWORD *)this + 128),
      0);
    (*(void (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)this + 128) + 436))(
      *(_DWORD *)(**((_DWORD **)this + 128) + 436),
      *((_DWORD *)this + 128));
    if ( *((_DWORD *)this + 22) )
    {
      DSA_DestroyCallback(*((HDSA *)this + 22), CListViewHost::s_ClearGroupItemEntry, 0);
      *((_DWORD *)this + 22) = 0;
    }
    *((_DWORD *)this + 123) &= ~0x200u;
  }
}
