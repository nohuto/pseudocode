/*
 * XREFs of ?_ClearVisibleItemCache@CListViewHost@@AAEXXZ @ 0x69949770
 * Callers:
 *     ?_UpdateCachedItems@CListViewHost@@AAEJHH@Z @ 0x699495D4 (-_UpdateCachedItems@CListViewHost@@AAEJHH@Z.c)
 *     ?SetItemCollection@CListViewHost@@UAGJPAUIItemCollection@@@Z @ 0x6994B420 (-SetItemCollection@CListViewHost@@UAGJPAUIItemCollection@@@Z.c)
 *     ?Destroy@CListViewHost@@UAGJXZ @ 0x69978620 (-Destroy@CListViewHost@@UAGJXZ.c)
 *     ?OnCollectionChanged@CListViewHost@@UAGJIW4COLLECTION_CHANGE_STATE@@@Z @ 0x6999B9E0 (-OnCollectionChanged@CListViewHost@@UAGJIW4COLLECTION_CHANGE_STATE@@@Z.c)
 *     ?OnItemsAdded@CListViewHost@@UAGJIIIW4CHANGE_INDEX_TYPE@@@Z @ 0x6999BB00 (-OnItemsAdded@CListViewHost@@UAGJIIIW4CHANGE_INDEX_TYPE@@@Z.c)
 *     ?OnItemsDeleted@CListViewHost@@UAGJIIIW4CHANGE_INDEX_TYPE@@@Z @ 0x6999BCE0 (-OnItemsDeleted@CListViewHost@@UAGJIIIW4CHANGE_INDEX_TYPE@@@Z.c)
 *     ?_OnDelayedGroupCollectionChanged@CListViewHost@@AAEXXZ @ 0x69C0587B (-_OnDelayedGroupCollectionChanged@CListViewHost@@AAEXXZ.c)
 * Callees:
 *     _DSA_DestroyCallback@12 @ 0x699497C0 (_DSA_DestroyCallback@12.c)
 *     ?s_ClearViewItemEntry@CListViewHost@@CGHPAUVIEW_ITEM_ENTRY@@PAX@Z @ 0x699498A0 (-s_ClearViewItemEntry@CListViewHost@@CGHPAUVIEW_ITEM_ENTRY@@PAX@Z.c)
 */

void __thiscall CListViewHost::_ClearVisibleItemCache(CListViewHost *this)
{
  if ( this != (CListViewHost *)-656 )
  {
    *((_DWORD *)this + 166) = -1;
    CListViewHost::s_ClearViewItemEntry((char *)this + 656, 0);
  }
  *((_DWORD *)this + 21) = 0;
  if ( *((_DWORD *)this + 20) )
  {
    DSA_DestroyCallback(*((HDSA *)this + 20), CListViewHost::s_ClearViewItemEntry, 0);
    *((_DWORD *)this + 20) = 0;
  }
  *((_DWORD *)this + 23) = -1;
  *((_DWORD *)this + 24) = -1;
}
