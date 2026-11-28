/*
 * XREFs of _IListView_GetItemCount@4 @ 0x6994A216
 * Callers:
 *     ?_OnLVNotify@CListViewHost@@AAEJPAUtagNMLISTVIEW@@@Z @ 0x6992CB1B (-_OnLVNotify@CListViewHost@@AAEJPAUtagNMLISTVIEW@@@Z.c)
 *     ?_FocusOnSomething@CListViewHost@@AAEXXZ @ 0x699491BE (-_FocusOnSomething@CListViewHost@@AAEXXZ.c)
 *     ?_GetItemCount@CListViewHost@@AAEHW4tagLC_ITEM_SET_TYPE@@@Z @ 0x699494AE (-_GetItemCount@CListViewHost@@AAEHW4tagLC_ITEM_SET_TYPE@@@Z.c)
 *     ?OnCacheHint@CListViewHost@@UAGJUtagLVITEMINDEX@@0@Z @ 0x69949550 (-OnCacheHint@CListViewHost@@UAGJUtagLVITEMINDEX@@0@Z.c)
 *     ?_UpdateCachedItems@CListViewHost@@AAEJHH@Z @ 0x699495D4 (-_UpdateCachedItems@CListViewHost@@AAEJHH@Z.c)
 *     ?_UpdateListViewItemCount@CListViewHost@@AAEXIW4UPDATEITEMS_FLAGS@@@Z @ 0x69949F31 (-_UpdateListViewItemCount@CListViewHost@@AAEXIW4UPDATEITEMS_FLAGS@@@Z.c)
 *     ?OnGetCountDone@CListViewHost@@UAGJIW4COUNT_TYPE@@J@Z @ 0x6999BAA0 (-OnGetCountDone@CListViewHost@@UAGJIW4COUNT_TYPE@@J@Z.c)
 *     ?GetInsertMark@CListViewHost@@UAGJPAUtagLCITEM@@@Z @ 0x69C01E10 (-GetInsertMark@CListViewHost@@UAGJPAUtagLCITEM@@@Z.c)
 *     ?HitTestInsertMark@CListViewHost@@UAGJPBUtagPOINT@@PAUtagLCITEM@@@Z @ 0x69C026D0 (-HitTestInsertMark@CListViewHost@@UAGJPBUtagPOINT@@PAUtagLCITEM@@@Z.c)
 *     ?Select@CListViewHost@@UAGJW4tagLC_SELECTION_MODE@@@Z @ 0x69C033C0 (-Select@CListViewHost@@UAGJW4tagLC_SELECTION_MODE@@@Z.c)
 *     ?SetInsertMark@CListViewHost@@UAGJPBUtagLCITEM@@@Z @ 0x69C03670 (-SetInsertMark@CListViewHost@@UAGJPBUtagLCITEM@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

unsigned int __thiscall IListView_GetItemCount(void *this)
{
  unsigned int v2; // [esp+0h] [ebp-4h] BYREF

  v2 = (unsigned int)this;
  if ( this
    && (*(int (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)this + 60))(
         *(_DWORD *)(*(_DWORD *)this + 60),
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
