/*
 * XREFs of ?Update@CLibrariesFolderBase@@UAGJPAUIBindCtx@@PBU_ITEMID_CHILD@@PAPAU3@@Z @ 0x69C40C10
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _DisplayNameOfW@20 @ 0x69914040 (_DisplayNameOfW@20.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __stdcall CLibrariesFolderBase::Update(
        CLibrariesFolderBase *this,
        struct IBindCtx *a2,
        const struct _ITEMID_CHILD *pidl,
        struct _ITEMID_CHILD **a4)
{
  HRESULT v4; // edi
  CControlPanelCategoryFolder *v6; // [esp+14h] [ebp-210h] BYREF
  WCHAR pszBuf[260]; // [esp+18h] [ebp-20Ch] BYREF

  v4 = (*(int (__thiscall **)(char *, GUID *, CControlPanelCategoryFolder **))(*((_DWORD *)this - 1) + 44))(
         (char *)this - 4,
         &_GUID_000214e6_0000_0000_c000_000000000046,
         &v6);
  if ( v4 >= 0 )
  {
    v4 = DisplayNameOfW(v6, pidl, (enum CPVIEW)32769, pszBuf, 0x104u);
    if ( v4 >= 0 )
      v4 = IShellFolder_ParseDisplayName(v6, 0, a2, pszBuf, 0, a4, 0);
    (*(void (__thiscall **)(_DWORD, CControlPanelCategoryFolder *))(*(_DWORD *)v6 + 8))(
      *(_DWORD *)(*(_DWORD *)v6 + 8),
      v6);
  }
  return v4;
}
