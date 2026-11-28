/*
 * XREFs of ?IsBkDropTarget@CDefView@@UAGJPAUIDropTarget@@@Z @ 0x69A41260
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z @ 0x698B4BA5 (--$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z.c)
 *     ?IListControl_GetItemCount@@YGIPAUIListControl@@W4tagLC_ITEM_SET_TYPE@@@Z @ 0x69949437 (-IListControl_GetItemCount@@YGIPAUIListControl@@W4tagLC_ITEM_SET_TYPE@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?GetInsertMark@CDefView@@UAGJPAH@Z @ 0x69A3EFD0 (-GetInsertMark@CDefView@@UAGJPAH@Z.c)
 *     ?_GetDropPoint@CDefView@@AAEHPAUtagPOINT@@@Z @ 0x69A4C3B7 (-_GetDropPoint@CDefView@@AAEHPAUtagPOINT@@@Z.c)
 *     ?_GetInsertPoint@CDefView@@AAEHPAUtagPOINT@@@Z @ 0x69A4C9E4 (-_GetInsertPoint@CDefView@@AAEHPAUtagPOINT@@@Z.c)
 *     ?_IsPositionableView@CDefView@@AAEHXZ @ 0x69A4EDFC (-_IsPositionableView@CDefView@@AAEHXZ.c)
 */

BOOL __stdcall CDefView::IsBkDropTarget(CDefView *this, struct IDropTarget *a2)
{
  BOOL v2; // ebx
  void (__thiscall *v3)(_DWORD, _DWORD, int, struct tagPOINT *, int, struct tagPOINT *); // ecx
  int (__thiscall *v4)(_DWORD, _DWORD, struct tagPOINT *, _DWORD, int *); // ecx
  int v6; // [esp+8h] [ebp-14h] BYREF
  int v7; // [esp+Ch] [ebp-10h] BYREF
  struct tagPOINT v8; // [esp+10h] [ebp-Ch] BYREF

  v2 = 1;
  if ( *((char *)this + 440) < 0 && !IListControl_GetItemCount(*((_DWORD *)this + 192), 1) )
    return 0;
  if ( CDefView::_GetInsertPoint((CDefView *)((char *)this - 12), &v8)
    || CDefView::GetInsertMark((CDefView *)((char *)this + 4), &v7) >= 0
    || !CDefView::_IsPositionableView((CDefView *)((char *)this - 12)) )
  {
    return 0;
  }
  if ( *((_DWORD *)this + 192) )
  {
    if ( CDefView::_GetDropPoint((CDefView *)((char *)this - 12), &v8) )
    {
      v3 = *(void (__thiscall **)(_DWORD, _DWORD, int, struct tagPOINT *, int, struct tagPOINT *))(**((_DWORD **)this + 192)
                                                                                                 + 56);
      v3(v3, *((_DWORD *)this + 192), 2, &v8, 1, &v8);
      v2 = 0;
      v4 = *(int (__thiscall **)(_DWORD, _DWORD, struct tagPOINT *, _DWORD, int *))(**((_DWORD **)this + 192) + 60);
      if ( v4(v4, *((_DWORD *)this + 192), &v8, 0, &v6) >= 0 )
      {
        if ( v6 )
          v2 = *((_DWORD *)this + 66) == 0;
        SafeRelease<IFolderFilter>(&v6);
      }
    }
  }
  return v2;
}
