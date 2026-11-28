/*
 * XREFs of ?_IncludeItem@CFolderItems@@IAEHPAUIShellFolder@@PAU_ITEMID_CHILD@@@Z @ 0x69CCCDF0
 * Callers:
 *     ?_EnsureItem@CFolderItems@@MAEJIPAPAU_ITEMID_CHILD@@@Z @ 0x69CCCAB0 (-_EnsureItem@CFolderItems@@MAEJIPAPAU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?SHGetNameAndFlagsW@@YGJPBU_ITEMIDLIST_ABSOLUTE@@KPAGIPAK@Z @ 0x69913240 (-SHGetNameAndFlagsW@@YGJPBU_ITEMIDLIST_ABSOLUTE@@KPAGIPAK@Z.c)
 *     _DisplayNameOfW@20 @ 0x69914040 (_DisplayNameOfW@20.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

BOOL __thiscall CFolderItems::_IncludeItem(LPCWSTR *this, struct IShellFolder *a2, struct _ITEMID_CHILD *a3)
{
  int v3; // edi
  unsigned int v5; // [esp+0h] [ebp-230h]
  unsigned int *v6; // [esp+4h] [ebp-22Ch]
  LPCITEMIDLIST pidl; // [esp+14h] [ebp-21Ch] BYREF
  void *v9; // [esp+18h] [ebp-218h] BYREF
  LPVOID pv; // [esp+1Ch] [ebp-214h] BYREF
  WCHAR pszFile[262]; // [esp+20h] [ebp-210h] BYREF

  v3 = 1;
  pidl = (LPCITEMIDLIST)a3;
  if ( this[17] )
  {
    pszFile[0] = 0;
    if ( ((int (__thiscall *)(HRESULT (__stdcall *)(IShellFolder *, HWND, UINT, LPCITEMIDLIST *, const IID *const, UINT *, void **), struct IShellFolder *, _DWORD, int, LPCITEMIDLIST *, GUID *, _DWORD, void **))a2->lpVtbl->GetUIObjectOf)(
           a2->lpVtbl->GetUIObjectOf,
           a2,
           0,
           1,
           &pidl,
           &_GUID_000214f9_0000_0000_c000_000000000046,
           0,
           &v9) < 0 )
    {
      DisplayNameOfW(
        (CControlPanelCategoryFolder *)a2,
        (const struct _ITEMID_CHILD *)pidl,
        (enum CPVIEW)32769,
        pszFile,
        0x104u);
    }
    else
    {
      if ( (*(int (__thiscall **)(_DWORD, void *, LPVOID *))(*(_DWORD *)v9 + 16))(
             *(_DWORD *)(*(_DWORD *)v9 + 16),
             v9,
             &pv) >= 0 )
      {
        SHGetNameAndFlagsW((IBindCtx_vtbl *)0x8001, (const ITEMIDLIST *)pv, pszFile, 0x104u, 0, v5, v6);
        CoTaskMemFree(pv);
      }
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v9 + 8))(*(_DWORD *)(*(_DWORD *)v9 + 8), v9);
    }
    if ( pszFile[0] )
      return PathMatchSpecW(pszFile, this[17]);
  }
  return v3;
}
