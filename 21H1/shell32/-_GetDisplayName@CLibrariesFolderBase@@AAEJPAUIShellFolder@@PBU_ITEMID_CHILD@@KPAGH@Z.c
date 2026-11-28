/*
 * XREFs of ?_GetDisplayName@CLibrariesFolderBase@@AAEJPAUIShellFolder@@PBU_ITEMID_CHILD@@KPAGH@Z @ 0x69C41040
 * Callers:
 *     ?GetDisplayNameOf@CLibrariesFolderBase@@QAGJPBU_ITEMID_CHILD@@KPAU_STRRET@@@Z @ 0x69C40061 (-GetDisplayNameOf@CLibrariesFolderBase@@QAGJPBU_ITEMID_CHILD@@KPAU_STRRET@@@Z.c)
 *     ?OnGetDisplayNameOf@CLibrariesFolderBase@@UAGJPAUIShellFolder@@PBU_ITEMID_CHILD@@KPAGH@Z @ 0x69C40500 (-OnGetDisplayNameOf@CLibrariesFolderBase@@UAGJPAUIShellFolder@@PBU_ITEMID_CHILD@@KPAGH@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _DisplayNameOfW@20 @ 0x69914040 (_DisplayNameOfW@20.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     _SHBindToFolderIDListParentEx@24 @ 0x6993AF60 (_SHBindToFolderIDListParentEx@24.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall CLibrariesFolderBase::_GetDisplayName(
        CLibrariesFolderBase *this,
        struct IShellFolder *a2,
        const ITEMIDLIST *pidl,
        enum CPVIEW a4,
        unsigned __int16 *a5,
        int a6)
{
  enum CPVIEW v6; // ebx
  HRESULT v7; // edi
  const ITEMIDLIST *v8; // eax
  size_t v10; // [esp-8h] [ebp-440h]
  const WCHAR *v11; // [esp+0h] [ebp-438h]
  const unsigned __int16 *v12; // [esp+4h] [ebp-434h]
  LPCITEMIDLIST ppidlLast; // [esp+Ch] [ebp-42Ch] BYREF
  LPCITEMIDLIST v14; // [esp+10h] [ebp-428h]
  CControlPanelCategoryFolder *v15; // [esp+14h] [ebp-424h]
  char *v16; // [esp+18h] [ebp-420h]
  void *ppv; // [esp+1Ch] [ebp-41Ch] BYREF
  WCHAR pszPath[260]; // [esp+20h] [ebp-418h] BYREF
  WCHAR pszBuf[262]; // [esp+228h] [ebp-210h] BYREF

  v16 = (char *)a5;
  pszPath[0] = 0;
  v6 = a4;
  v15 = (CControlPanelCategoryFolder *)a2;
  v14 = pidl;
  if ( (a4 & 0xC000) == 0xC000 )
    v6 = a4 & 0xFFFF7FFF;
  if ( (a4 & 1) != 0 )
  {
    v7 = DisplayNameOfW((CControlPanelCategoryFolder *)a2, (const struct _ITEMID_CHILD *)pidl, v6, pszPath, 0x104u);
  }
  else
  {
    v8 = (const ITEMIDLIST *)(*(int (__thiscall **)(CLibrariesFolderBase *))(*(_DWORD *)this + 40))(this);
    v7 = SHBindToFolderIDListParentEx(0, v8, 0, &_GUID_000214e6_0000_0000_c000_000000000046, &ppv, &ppidlLast);
    if ( v7 < 0 )
      return v7;
    v7 = DisplayNameOfW(
           (CControlPanelCategoryFolder *)ppv,
           (const struct _ITEMID_CHILD *)ppidlLast,
           a4,
           pszPath,
           0x104u);
    if ( v7 >= 0 )
    {
      v7 = DisplayNameOfW(v15, (const struct _ITEMID_CHILD *)v14, (enum CPVIEW)(v6 | 1), pszBuf, 0x104u);
      if ( v7 >= 0 )
      {
        HIDWORD(v10) = pszBuf;
        LODWORD(v10) = 260;
        v7 = PathCchAppend(pszPath, v10, v11);
      }
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
  }
  if ( v7 >= 0 )
  {
    if ( (a4 & 0x4000) != 0 )
      PathRemoveExtensionW(pszPath);
    return StringCchCopyW(a6, v16, pszPath, (unsigned int)v11, v12);
  }
  return v7;
}
