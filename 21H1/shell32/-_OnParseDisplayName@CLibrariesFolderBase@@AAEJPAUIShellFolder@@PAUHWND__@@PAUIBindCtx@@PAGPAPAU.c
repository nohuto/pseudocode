/*
 * XREFs of ?_OnParseDisplayName@CLibrariesFolderBase@@AAEJPAUIShellFolder@@PAUHWND__@@PAUIBindCtx@@PAGPAPAU_ITEMIDLIST_RELATIVE@@PAK@Z @ 0x69C41AA5
 * Callers:
 *     ?OnParseDisplayName@CLibrariesFolderBase@@UAGJPAUIShellFolder@@PAUHWND__@@PAUIBindCtx@@PAGPAPAU_ITEMIDLIST_RELATIVE@@PAK@Z @ 0x69B4A5B0 (-OnParseDisplayName@CLibrariesFolderBase@@UAGJPAUIShellFolder@@PAUHWND__@@PAUIBindCtx@@PAGPAPAU_.c)
 *     ?ParseDisplayName@CPublishedItemsFolder@@UAGJPAUHWND__@@PAUIBindCtx@@PAGPAKPAPAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x69B4A5E0 (-ParseDisplayName@CPublishedItemsFolder@@UAGJPAUHWND__@@PAUIBindCtx@@PAGPAKPAPAU_ITEMIDLIST_RELA.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?ILIsChild@@YGHPBU_ITEMIDLIST_RELATIVE@@@Z @ 0x69959F62 (-ILIsChild@@YGHPBU_ITEMIDLIST_RELATIVE@@@Z.c)
 */

int __thiscall CLibrariesFolderBase::_OnParseDisplayName(
        CLibrariesFolderBase *this,
        struct IShellFolder *a2,
        HWND a3,
        struct IBindCtx *a4,
        unsigned __int16 *a5,
        struct _ITEMIDLIST_RELATIVE **a6,
        unsigned int *a7)
{
  int v7; // esi
  int v8; // ecx

  if ( a2 )
    v7 = ((int (__thiscall *)(HRESULT (__stdcall *)(IShellFolder *, HWND, IBindCtx *, LPWSTR, ULONG *, LPITEMIDLIST *, ULONG *), struct IShellFolder *, HWND, struct IBindCtx *, unsigned __int16 *, _DWORD, struct _ITEMIDLIST_RELATIVE **, unsigned int *))a2->lpVtbl->ParseDisplayName)(
           a2->lpVtbl->ParseDisplayName,
           a2,
           a3,
           a4,
           a5,
           0,
           a6,
           a7);
  else
    v7 = (*(int (__thiscall **)(CLibrariesFolderBase *, HWND, struct IBindCtx *, unsigned __int16 *, _DWORD, struct _ITEMIDLIST_RELATIVE **, unsigned int *))(*(_DWORD *)this + 52))(
           this,
           a3,
           a4,
           a5,
           0,
           a6,
           a7);
  if ( v7 >= 0
    && a6
    && a7
    && ILIsChild((unsigned __int16 *)*a6)
    && (*(int (__thiscall **)(CLibrariesFolderBase *, _DWORD, int))(*(_DWORD *)this + 84))(this, 0, v8) )
  {
    *a7 &= 0xB7BFFFFD;
  }
  return v7;
}
