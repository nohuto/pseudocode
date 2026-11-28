/*
 * XREFs of ?_OnCollectionCreated@CDefView@@AAEJXZ @ 0x6994B2CA
 * Callers:
 *     ?_StopCollection@CDefView@@AAEXXZ @ 0x698FFC94 (-_StopCollection@CDefView@@AAEXXZ.c)
 *     ?WndProc@CDefView@@AAEJPAUHWND__@@IIJ@Z @ 0x6993087E (-WndProc@CDefView@@AAEJPAUHWND__@@IIJ@Z.c)
 *     ?_OnItemCountDone@CDefView@@AAEXXZ @ 0x6994B3DC (-_OnItemCountDone@CDefView@@AAEXXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?MessageSFVCB@CBaseShellFolderViewCB@@UAGJIIJ@Z @ 0x698CA7D0 (-MessageSFVCB@CBaseShellFolderViewCB@@UAGJIIJ@Z.c)
 *     ?InvalidateTryHarder@CListViewHost@@UAGJXZ @ 0x69927560 (-InvalidateTryHarder@CListViewHost@@UAGJXZ.c)
 *     ?_FillDone@CDefView@@AAEXXZ @ 0x699484D3 (-_FillDone@CDefView@@AAEXXZ.c)
 *     ?_CreateNewCollection@CDefView@@AAEJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@@Z @ 0x699485AB (-_CreateNewCollection@CDefView@@AAEJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@@Z.c)
 *     ?IListControl_GetItemCount@@YGIPAUIListControl@@W4tagLC_ITEM_SET_TYPE@@@Z @ 0x69949437 (-IListControl_GetItemCount@@YGIPAUIListControl@@W4tagLC_ITEM_SET_TYPE@@@Z.c)
 *     ?_OnContentsChanged@CDefView@@AAEXW4CONTENTS_CHANGED_FLAGS@@@Z @ 0x6994A1B5 (-_OnContentsChanged@CDefView@@AAEXW4CONTENTS_CHANGED_FLAGS@@@Z.c)
 *     ?_SetUpMenus@CDefView@@AAEXI@Z @ 0x6994A9AB (-_SetUpMenus@CDefView@@AAEXI@Z.c)
 *     ?GIT_UnregisterProgress@@YGJKABU_GUID@@K@Z @ 0x6994AF40 (-GIT_UnregisterProgress@@YGJKABU_GUID@@K@Z.c)
 *     ?_SetBusyState@CDefView@@AAEJH@Z @ 0x6994B0F7 (-_SetBusyState@CDefView@@AAEJH@Z.c)
 *     ?InvalidateEmptyText@CListViewHost@@UAGJXZ @ 0x6996C8C0 (-InvalidateEmptyText@CListViewHost@@UAGJXZ.c)
 */

int __thiscall CDefView::_OnCollectionCreated(CDefView *this)
{
  int v2; // ecx
  bool v3; // zf
  unsigned int v4; // esi
  CListViewHost *v5; // ecx
  int (*v6)(CListViewHost *__hidden); // esi
  CListViewHost *v7; // ecx
  void *(__stdcall *v8)(CListViewHost *); // esi
  IUnknown **v9; // ecx
  int (__stdcall *v10)(IUnknown **, unsigned int, struct _ITEMIDLIST_ABSOLUTE **, struct _GUID *); // esi
  const struct _GUID *v12; // [esp+0h] [ebp-Ch]
  unsigned int v13; // [esp+4h] [ebp-8h]

  v2 = *((_DWORD *)this + 195);
  *((_DWORD *)this + 203) = 0;
  if ( !IListControl_GetItemCount(v2, 0) )
    CDefView::_OnContentsChanged((IUnknown *)this, 0);
  CDefView::_SetBusyState(this, 0);
  GIT_UnregisterProgress((int)TOID_FolderEnumeration, *((_DWORD *)this + 116), v12, v13);
  v3 = (*((_DWORD *)this + 113) & 0x20000) == 0;
  *((_DWORD *)this + 116) = 0;
  if ( v3 )
  {
    v4 = *((_DWORD *)this + 92);
    *((_DWORD *)this + 128) = 0;
    CDefView::_SetUpMenus(this, v4);
    v5 = (CListViewHost *)*((_DWORD *)this + 195);
    *((_DWORD *)this + 92) = v4;
    *((_DWORD *)this + 158) = 0;
    if ( v5 )
    {
      v6 = *(int (**)(CListViewHost *__hidden))(*(_DWORD *)v5 + 160);
      if ( v6 == CListViewHost::InvalidateEmptyText )
        CListViewHost::InvalidateEmptyText(v5);
      else
        ((void (__thiscall *)(_DWORD, CListViewHost *))v6)(*(_DWORD *)(*(_DWORD *)v5 + 160), v5);
      v7 = (CListViewHost *)*((_DWORD *)this + 195);
      v8 = *(void *(__stdcall **)(CListViewHost *))(*(_DWORD *)v7 + 164);
      if ( v8 == CListViewHost::InvalidateTryHarder )
        CListViewHost::InvalidateTryHarder(v7);
      else
        ((void (__thiscall *)(_DWORD, CListViewHost *))v8)(*(_DWORD *)(*(_DWORD *)v7 + 164), v7);
    }
    CDefView::_FillDone(this);
    v9 = (IUnknown **)*((_DWORD *)this + 122);
    if ( v9 )
    {
      v10 = (int (__stdcall *)(IUnknown **, unsigned int, struct _ITEMIDLIST_ABSOLUTE **, struct _GUID *))(*v9)[3].__vftable;
      if ( v10 == CBaseShellFolderViewCB::MessageSFVCB )
        CBaseShellFolderViewCB::MessageSFVCB(v9, 0x30u, 0, 0);
      else
        ((void (__thiscall *)(int (__stdcall *)(IUnknown **, unsigned int, struct _ITEMIDLIST_ABSOLUTE **, struct _GUID *), IUnknown **, int, _DWORD, _DWORD))v10)(
          v10,
          v9,
          48,
          0,
          0);
    }
    if ( *((_DWORD *)this + 210) )
    {
      *((_DWORD *)this + 210) = 0;
      CDefView::_CreateNewCollection((int)this, 17, 0, 6);
    }
  }
  return 0;
}
