/*
 * XREFs of ?OnSetFocus@CDefView@@UAGJXZ @ 0x69A43940
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?MessageSFVCB@CBaseShellFolderViewCB@@UAGJIIJ@Z @ 0x698CA7D0 (-MessageSFVCB@CBaseShellFolderViewCB@@UAGJIIJ@Z.c)
 */

int __stdcall CDefView::OnSetFocus(CDefView *this)
{
  IUnknown **v1; // ecx
  int (__stdcall *v2)(IUnknown **, unsigned int, struct _ITEMIDLIST_ABSOLUTE **, struct _GUID *); // esi

  v1 = (IUnknown **)*((_DWORD *)this + 78);
  if ( v1 )
  {
    v2 = (int (__stdcall *)(IUnknown **, unsigned int, struct _ITEMIDLIST_ABSOLUTE **, struct _GUID *))(*v1)[3].__vftable;
    if ( v2 == CBaseShellFolderViewCB::MessageSFVCB )
      CBaseShellFolderViewCB::MessageSFVCB(v1, 0x12u, 0, 0);
    else
      ((void (__thiscall *)(int (__stdcall *)(IUnknown **, unsigned int, struct _ITEMIDLIST_ABSOLUTE **, struct _GUID *), IUnknown **, int, _DWORD, _DWORD))v2)(
        v2,
        v1,
        18,
        0,
        0);
  }
  return 0;
}
