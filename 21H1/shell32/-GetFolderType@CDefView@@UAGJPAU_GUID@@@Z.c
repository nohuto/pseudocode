/*
 * XREFs of ?GetFolderType@CDefView@@UAGJPAU_GUID@@@Z @ 0x69A3EDA0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?MessageSFVCB@CBaseShellFolderViewCB@@UAGJIIJ@Z @ 0x698CA7D0 (-MessageSFVCB@CBaseShellFolderViewCB@@UAGJIIJ@Z.c)
 */

int __stdcall CDefView::GetFolderType(CDefView *this, struct _GUID *a2)
{
  IUnknown **v2; // ecx
  int (__stdcall *v3)(IUnknown **, unsigned int, struct _ITEMIDLIST_ABSOLUTE **, struct _GUID *); // esi

  *a2 = *(struct _GUID *)((char *)this + 56);
  v2 = (IUnknown **)*((_DWORD *)this + 81);
  if ( v2 )
  {
    v3 = (int (__stdcall *)(IUnknown **, unsigned int, struct _ITEMIDLIST_ABSOLUTE **, struct _GUID *))(*v2)[3].__vftable;
    if ( v3 == CBaseShellFolderViewCB::MessageSFVCB )
      CBaseShellFolderViewCB::MessageSFVCB(v2, 0x5Eu, 0, a2);
    else
      ((void (__thiscall *)(IUnknown_vtbl *, IUnknown **, int, _DWORD, struct _GUID *))v3)(
        (*v2)[3].__vftable,
        v2,
        94,
        0,
        a2);
  }
  return 0;
}
