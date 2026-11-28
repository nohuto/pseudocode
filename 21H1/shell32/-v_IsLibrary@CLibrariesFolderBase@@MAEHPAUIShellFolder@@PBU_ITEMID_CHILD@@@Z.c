/*
 * XREFs of ?v_IsLibrary@CLibrariesFolderBase@@MAEHPAUIShellFolder@@PBU_ITEMID_CHILD@@@Z @ 0x69C41F10
 * Callers:
 *     ?GetIconOf@CPublishedItemsFolder@@UAGJPBU_ITEMID_CHILD@@IPAH@Z @ 0x69B495A0 (-GetIconOf@CPublishedItemsFolder@@UAGJPBU_ITEMID_CHILD@@IPAH@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall CLibrariesFolderBase::v_IsLibrary(
        CLibrariesFolderBase *this,
        struct IShellFolder *a2,
        const ITEMIDLIST *pidl)
{
  int v3; // edi
  int v4; // eax
  const WCHAR *ExtensionW; // eax
  char StackCookie[268]; // [esp+Ch] [ebp-31Ch] BYREF
  WCHAR pszBuf[262]; // [esp+118h] [ebp-210h] BYREF

  v3 = 0;
  if ( a2 )
    v4 = ((int (__thiscall *)(HRESULT (__stdcall *)(IShellFolder *, LPCITEMIDLIST, SHGDNF, STRRET *), struct IShellFolder *, const ITEMIDLIST *, int, char *))a2->lpVtbl->GetDisplayNameOf)(
           a2->lpVtbl->GetDisplayNameOf,
           a2,
           pidl,
           0x8000,
           &StackCookie[4]);
  else
    v4 = (*(int (__thiscall **)(CLibrariesFolderBase *, const ITEMIDLIST *, int, char *))(*(_DWORD *)this + 64))(
           this,
           pidl,
           0x8000,
           &StackCookie[4]);
  if ( v4 >= 0 && StrRetToBufW((STRRET *)&StackCookie[4], pidl, pszBuf, 0x104u) >= 0 )
  {
    ExtensionW = PathFindExtensionW(pszBuf);
    if ( ExtensionW )
    {
      if ( !StrCmpICW(ExtensionW, L".library-ms") )
        return 1;
    }
  }
  return v3;
}
