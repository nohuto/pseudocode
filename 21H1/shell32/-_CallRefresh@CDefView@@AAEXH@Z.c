/*
 * XREFs of ?_CallRefresh@CDefView@@AAEXH@Z @ 0x6994B271
 * Callers:
 *     ?_FillDone@CDefView@@AAEXXZ @ 0x699484D3 (-_FillDone@CDefView@@AAEXXZ.c)
 *     ?_ReloadSettings@CDefView@@AAEXW4UPDATE_FLAGS@@@Z @ 0x699655B2 (-_ReloadSettings@CDefView@@AAEXW4UPDATE_FLAGS@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?MessageSFVCB@CBaseShellFolderViewCB@@UAGJIIJ@Z @ 0x698CA7D0 (-MessageSFVCB@CBaseShellFolderViewCB@@UAGJIIJ@Z.c)
 */

void __thiscall CDefView::_CallRefresh(CDefView *this, struct _ITEMIDLIST_ABSOLUTE **a2)
{
  IUnknown **v3; // ecx
  int (__stdcall *v4)(IUnknown **, unsigned int, struct _ITEMIDLIST_ABSOLUTE **, struct _GUID *); // edi

  if ( a2 )
    IUnknown_Exec(*((_DWORD *)this + 77), 0, 22, 0, 0, 0);
  v3 = (IUnknown **)*((_DWORD *)this + 122);
  if ( v3 )
  {
    v4 = (int (__stdcall *)(IUnknown **, unsigned int, struct _ITEMIDLIST_ABSOLUTE **, struct _GUID *))(*v3)[3].__vftable;
    if ( v4 == CBaseShellFolderViewCB::MessageSFVCB )
      CBaseShellFolderViewCB::MessageSFVCB(v3, 0x11u, a2, 0);
    else
      ((void (__thiscall *)(int (__stdcall *)(IUnknown **, unsigned int, struct _ITEMIDLIST_ABSOLUTE **, struct _GUID *), IUnknown **, int, struct _ITEMIDLIST_ABSOLUTE **, _DWORD))v4)(
        v4,
        v3,
        17,
        a2,
        0);
  }
}
