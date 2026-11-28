/*
 * XREFs of ?s_ClearViewItemEntry@CListViewHost@@CGHPAUVIEW_ITEM_ENTRY@@PAX@Z @ 0x699498A0
 * Callers:
 *     ?_UpdateCachedItems@CListViewHost@@AAEJHH@Z @ 0x699495D4 (-_UpdateCachedItems@CListViewHost@@AAEJHH@Z.c)
 *     ?_ClearVisibleItemCache@CListViewHost@@AAEXXZ @ 0x69949770 (-_ClearVisibleItemCache@CListViewHost@@AAEXXZ.c)
 *     _DSA_DestroyCallback@12 @ 0x699497C0 (_DSA_DestroyCallback@12.c)
 *     ?_PruneVirtualizedItems@CListViewHost@@AAEXXZ @ 0x699658BF (-_PruneVirtualizedItems@CListViewHost@@AAEXXZ.c)
 *     ?OnItemsAdded@CListViewHost@@UAGJIIIW4CHANGE_INDEX_TYPE@@@Z @ 0x6999BB00 (-OnItemsAdded@CListViewHost@@UAGJIIIW4CHANGE_INDEX_TYPE@@@Z.c)
 *     ?OnItemsDeleted@CListViewHost@@UAGJIIIW4CHANGE_INDEX_TYPE@@@Z @ 0x6999BCE0 (-OnItemsDeleted@CListViewHost@@UAGJIIIW4CHANGE_INDEX_TYPE@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CListViewHost::s_ClearViewItemEntry(_DWORD *p, void *pData)
{
  if ( p )
  {
    if ( *p )
    {
      (*(void (__thiscall **)(_DWORD, _DWORD, _DWORD))(*(_DWORD *)*p + 52))(*(_DWORD *)(*(_DWORD *)*p + 52), *p, p[1]);
      (*(void (__thiscall **)(_DWORD, _DWORD))(*(_DWORD *)*p + 8))(*(_DWORD *)(*(_DWORD *)*p + 8), *p);
    }
    *p = 0;
    p[1] = 0;
  }
  return 1;
}
