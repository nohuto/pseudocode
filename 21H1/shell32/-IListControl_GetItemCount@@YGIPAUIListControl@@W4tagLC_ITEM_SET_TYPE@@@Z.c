/*
 * XREFs of ?IListControl_GetItemCount@@YGIPAUIListControl@@W4tagLC_ITEM_SET_TYPE@@@Z @ 0x69949437
 * Callers:
 *     ?_FireTrackEvent@CDefView@@AAEXHH@Z @ 0x69946225 (-_FireTrackEvent@CDefView@@AAEXHH@Z.c)
 *     ?_FillDone@CDefView@@AAEXXZ @ 0x699484D3 (-_FillDone@CDefView@@AAEXXZ.c)
 *     ?_OnCollectionCreated@CDefView@@AAEJXZ @ 0x6994B2CA (-_OnCollectionCreated@CDefView@@AAEJXZ.c)
 *     ?OnPaintDone@CDefView@@UAGJXZ @ 0x6996AF80 (-OnPaintDone@CDefView@@UAGJXZ.c)
 *     ?_OnDelayedSQMViewStateChange@CDefView@@AAEJXZ @ 0x6996C0BC (-_OnDelayedSQMViewStateChange@CDefView@@AAEJXZ.c)
 *     ?GetInsertMark@CDefView@@UAGJPAH@Z @ 0x69A3EFD0 (-GetInsertMark@CDefView@@UAGJPAH@Z.c)
 *     ?GetObjectCount@CDefView@@UAGJPAI@Z @ 0x69A3F630 (-GetObjectCount@CDefView@@UAGJPAI@Z.c)
 *     ?GetSelectedCount@CDefView@@UAGJPAI@Z @ 0x69A3FB00 (-GetSelectedCount@CDefView@@UAGJPAI@Z.c)
 *     ?GetSelection@CDefView@@UAGJHPAPAUIShellItemArray@@@Z @ 0x69A3FBD0 (-GetSelection@CDefView@@UAGJHPAPAUIShellItemArray@@@Z.c)
 *     ?IsBkDropTarget@CDefView@@UAGJPAUIDropTarget@@@Z @ 0x69A41260 (-IsBkDropTarget@CDefView@@UAGJPAUIDropTarget@@@Z.c)
 *     ?IsMoveInSameFolder@CDefView@@UAGJXZ @ 0x69A41820 (-IsMoveInSameFolder@CDefView@@UAGJXZ.c)
 *     ?_ExplorerCommand@CDefView@@AAEJI@Z @ 0x69A4B7C7 (-_ExplorerCommand@CDefView@@AAEJI@Z.c)
 *     ?_FireTryHarderScopeSQM@CDefView@@AAEXPAUITryHarderItem@@@Z @ 0x69A4BC32 (-_FireTryHarderScopeSQM@CDefView@@AAEXPAUITryHarderItem@@@Z.c)
 *     ?_GetSelectedItemsArray@CDefView@@AAEHPAPAHPAH@Z @ 0x69A4D28F (-_GetSelectedItemsArray@CDefView@@AAEHPAPAHPAH@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?GetItemCount@CListViewHost@@UAGJW4tagLC_ITEM_SET_TYPE@@PAI@Z @ 0x69949490 (-GetItemCount@CListViewHost@@UAGJW4tagLC_ITEM_SET_TYPE@@PAI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __fastcall IListControl_GetItemCount(int a1, int a2)
{
  int (__stdcall *v2)(_DWORD, _DWORD, _DWORD); // esi
  int v4; // [esp+0h] [ebp-8h] BYREF

  v4 = 0;
  if ( a1 )
  {
    v2 = *(int (__stdcall **)(_DWORD, _DWORD, _DWORD))(*(_DWORD *)a1 + 116);
    if ( v2 == CListViewHost::GetItemCount )
      CListViewHost::GetItemCount(a1, a2, &v4);
    else
      ((void (__thiscall *)(int (__stdcall *)(_DWORD, _DWORD, _DWORD), int, int, int *))v2)(v2, a1, a2, &v4);
  }
  return v4;
}
