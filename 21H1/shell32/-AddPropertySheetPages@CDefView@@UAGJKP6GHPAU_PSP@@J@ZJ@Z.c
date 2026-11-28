/*
 * XREFs of ?AddPropertySheetPages@CDefView@@UAGJKP6GHPAU_PSP@@J@ZJ@Z @ 0x69A3C130
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?MessageSFVCB@CBaseShellFolderViewCB@@UAGJIIJ@Z @ 0x698CA7D0 (-MessageSFVCB@CBaseShellFolderViewCB@@UAGJIIJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __stdcall CDefView::AddPropertySheetPages(
        CDefView *this,
        unsigned int a2,
        int (__stdcall *a3)(struct _PSP *, int),
        int a4)
{
  IUnknown **v4; // ecx
  int (__stdcall *v5)(IUnknown **, unsigned int, struct _ITEMIDLIST_ABSOLUTE **, struct _GUID *); // esi
  struct _GUID v7; // [esp+0h] [ebp-10h] BYREF

  *(_DWORD *)&v7.Data2 = a3;
  v4 = (IUnknown **)*((_DWORD *)this + 122);
  v7.Data1 = a2;
  *(_DWORD *)v7.Data4 = a4;
  if ( v4 )
  {
    v5 = (int (__stdcall *)(IUnknown **, unsigned int, struct _ITEMIDLIST_ABSOLUTE **, struct _GUID *))(*v4)[3].__vftable;
    if ( v5 == CBaseShellFolderViewCB::MessageSFVCB )
      CBaseShellFolderViewCB::MessageSFVCB(v4, 0x2Fu, 0, &v7);
    else
      ((void (__thiscall *)(int (__stdcall *)(IUnknown **, unsigned int, struct _ITEMIDLIST_ABSOLUTE **, struct _GUID *), IUnknown **, int, _DWORD, struct _GUID *))v5)(
        v5,
        v4,
        47,
        0,
        &v7);
  }
  return 0;
}
