/*
 * XREFs of ?_RemoveGroup@CListViewHost@@AAEJH@Z @ 0x69C05E96
 * Callers:
 *     ?OnItemsDeleted@CListViewHost@@UAGJIIIW4CHANGE_INDEX_TYPE@@@Z @ 0x6999BCE0 (-OnItemsDeleted@CListViewHost@@UAGJIIIW4CHANGE_INDEX_TYPE@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _DSA_GetItemPtr@8 @ 0x69956680 (_DSA_GetItemPtr@8.c)
 *     _DSA_DeleteItem@8 @ 0x69959520 (_DSA_DeleteItem@8.c)
 *     ?s_ClearGroupItemEntry@CListViewHost@@CGHPAUGROUP_ITEM_ENTRY@@PAX@Z @ 0x69C06730 (-s_ClearGroupItemEntry@CListViewHost@@CGHPAUGROUP_ITEM_ENTRY@@PAX@Z.c)
 */

int __thiscall CListViewHost::_RemoveGroup(HDSA *this, int i)
{
  PVOID ItemPtr; // eax

  ItemPtr = g_pfn_DSA_GetItemPtr(this[22], i);
  CListViewHost::s_ClearGroupItemEntry(ItemPtr, 0);
  if ( DSA_DeleteItem(this[22], i) )
    return (*(int (__thiscall **)(_DWORD, HDSA, int))(*(_DWORD *)this[128] + 420))(
             *(_DWORD *)(*(_DWORD *)this[128] + 420),
             this[128],
             i);
  else
    return -2147467259;
}
