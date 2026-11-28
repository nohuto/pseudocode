/*
 * XREFs of ?_IsChildLibrary@CHomeGroupUserGroupedFolder@@AAE_NPAUIShellFolder@@PBU_ITEMID_CHILD@@@Z @ 0x69C4955C
 * Callers:
 *     ?_AreAllChildrenLibraries@CHomeGroupUserGroupedFolder@@AAE_NPAUIShellFolder@@IPBQBU_ITEMID_CHILD@@@Z @ 0x69C48B58 (-_AreAllChildrenLibraries@CHomeGroupUserGroupedFolder@@AAE_NPAUIShellFolder@@IPBQBU_ITEMID_CHILD.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

char __thiscall CHomeGroupUserGroupedFolder::_IsChildLibrary(
        CHomeGroupUserGroupedFolder *this,
        struct IShellFolder *a2,
        const ITEMIDLIST *pidl)
{
  char v3; // bl
  const WCHAR *ExtensionW; // eax
  STRRET pstr; // [esp+10h] [ebp-318h] BYREF
  WCHAR pszBuf[262]; // [esp+118h] [ebp-210h] BYREF

  v3 = 0;
  if ( ((int (__thiscall *)(HRESULT (__stdcall *)(IShellFolder *, LPCITEMIDLIST, SHGDNF, STRRET *), struct IShellFolder *, const ITEMIDLIST *, int, STRRET *))a2->lpVtbl->GetDisplayNameOf)(
         a2->lpVtbl->GetDisplayNameOf,
         a2,
         pidl,
         0x8000,
         &pstr) >= 0
    && StrRetToBufW(&pstr, pidl, pszBuf, 0x104u) >= 0 )
  {
    ExtensionW = PathFindExtensionW(pszBuf);
    if ( ExtensionW )
      return StrCmpICW(ExtensionW, L".library-ms") == 0;
  }
  return v3;
}
