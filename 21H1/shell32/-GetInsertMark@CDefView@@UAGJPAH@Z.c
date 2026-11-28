/*
 * XREFs of ?GetInsertMark@CDefView@@UAGJPAH@Z @ 0x69A3EFD0
 * Callers:
 *     ?IsBkDropTarget@CDefView@@UAGJPAUIDropTarget@@@Z @ 0x69A41260 (-IsBkDropTarget@CDefView@@UAGJPAUIDropTarget@@@Z.c)
 *     ?_SameViewMoveIcons@CDefView@@AAEXXZ @ 0x69A5116A (-_SameViewMoveIcons@CDefView@@AAEXXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z @ 0x698B4BA5 (--$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z.c)
 *     ?IListControl_GetItemCount@@YGIPAUIListControl@@W4tagLC_ITEM_SET_TYPE@@@Z @ 0x69949437 (-IListControl_GetItemCount@@YGIPAUIListControl@@W4tagLC_ITEM_SET_TYPE@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __stdcall CDefView::GetInsertMark(CDefView *this, int *a2)
{
  unsigned int v2; // eax
  int v3; // ecx
  int v4; // edx
  int v5; // eax
  int v6; // esi
  unsigned int v8; // [esp+Ch] [ebp-Ch] BYREF
  int v9; // [esp+10h] [ebp-8h]

  v2 = 0;
  v3 = 0;
  v8 = 0;
  v4 = *((_DWORD *)this + 191);
  v9 = 0;
  if ( v4 )
  {
    v5 = (*(int (__thiscall **)(_DWORD, int, unsigned int *))(*(_DWORD *)v4 + 76))(
           *(_DWORD *)(*(_DWORD *)v4 + 76),
           v4,
           &v8);
    v3 = v9;
    v6 = v5;
    v2 = v8;
  }
  else
  {
    v6 = -2147467259;
  }
  if ( v6 < 0 )
  {
    *a2 = -1;
  }
  else
  {
    if ( v2 )
      *a2 = v3;
    else
      *a2 = IListControl_GetItemCount(*((_DWORD *)this + 191), 0);
    SafeRelease<IFolderFilter>((int *)&v8);
  }
  return v6;
}
