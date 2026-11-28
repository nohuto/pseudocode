/*
 * XREFs of ?_PruneVirtualizedItems@CListViewHost@@AAEXXZ @ 0x699658BF
 * Callers:
 *     ?OnItemsAdded@CListViewHost@@UAGJIIIW4CHANGE_INDEX_TYPE@@@Z @ 0x6999BB00 (-OnItemsAdded@CListViewHost@@UAGJIIIW4CHANGE_INDEX_TYPE@@@Z.c)
 *     ?OnItemsDeleted@CListViewHost@@UAGJIIIW4CHANGE_INDEX_TYPE@@@Z @ 0x6999BCE0 (-OnItemsDeleted@CListViewHost@@UAGJIIIW4CHANGE_INDEX_TYPE@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?s_ClearViewItemEntry@CListViewHost@@CGHPAUVIEW_ITEM_ENTRY@@PAX@Z @ 0x699498A0 (-s_ClearViewItemEntry@CListViewHost@@CGHPAUVIEW_ITEM_ENTRY@@PAX@Z.c)
 *     _DSA_GetItemPtr@8 @ 0x69956680 (_DSA_GetItemPtr@8.c)
 */

void __thiscall CListViewHost::_PruneVirtualizedItems(CListViewHost *this)
{
  CListViewHost *v1; // eax
  _DWORD *v2; // ebx
  unsigned int v3; // edi
  _DWORD *p; // [esp+Ch] [ebp-4h]

  v1 = this;
  v2 = (_DWORD *)*((_DWORD *)this + 20);
  if ( v2 )
    v2 = (_DWORD *)*v2;
  v3 = 0;
  if ( v2 )
  {
    do
    {
      p = g_pfn_DSA_GetItemPtr(*((HDSA *)v1 + 20), v3);
      if ( *p )
      {
        if ( (*(int (__thiscall **)(_DWORD, _DWORD))(*(_DWORD *)*p + 28))(*(_DWORD *)(*(_DWORD *)*p + 28), *p) )
          CListViewHost::s_ClearViewItemEntry(p, 0);
      }
      v1 = this;
      ++v3;
    }
    while ( v3 < (unsigned int)v2 );
  }
}
