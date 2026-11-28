/*
 * XREFs of ?_GetShellItem@CRecycleBinBase@@IAEJPBGPAPAUIShellItem@@@Z @ 0x69C54408
 * Callers:
 *     ?_AddPurgeItem@CRecycleBinBase@@IAEJPBGPAUIFileOperation@@@Z @ 0x69C53E81 (-_AddPurgeItem@CRecycleBinBase@@IAEJPBGPAUIFileOperation@@@Z.c)
 *     ?_MakeRecycleItem@CRecycleBinBase@@IAEJPBGK_K_NPAPAUIShellItem@@@Z @ 0x69C546BF (-_MakeRecycleItem@CRecycleBinBase@@IAEJPBGK_K_NPAPAUIShellItem@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHBindToObject@20 @ 0x6993B580 (_SHBindToObject@20.c)
 *     _SHCreateItemWithParent@20 @ 0x69944330 (_SHCreateItemWithParent@20.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?SHCreateSkipBindCtx@@YGJPAUIUnknown@@PAPAUIBindCtx@@@Z @ 0x69B64F55 (-SHCreateSkipBindCtx@@YGJPAUIUnknown@@PAPAUIBindCtx@@@Z.c)
 *     ?_EnsureIDList@CRecycleBinBase@@IAEJXZ @ 0x69C5423E (-_EnsureIDList@CRecycleBinBase@@IAEJXZ.c)
 */

int __thiscall CRecycleBinBase::_GetShellItem(
        CRecycleBinBase *this,
        const unsigned __int16 *a2,
        struct IShellItem **ppvItem)
{
  int v4; // edi
  int v5; // ecx
  int (__thiscall *v6)(_DWORD, void *, _DWORD, void *, LPWSTR, _DWORD, LPCWSTR *, _DWORD); // esi
  LPWSTR FileNameW; // eax
  void *v9; // [esp+10h] [ebp-10h] BYREF
  LPCWSTR pszPath; // [esp+14h] [ebp-Ch] BYREF
  void *ppv; // [esp+18h] [ebp-8h] BYREF

  pszPath = a2;
  *ppvItem = 0;
  v4 = CRecycleBinBase::_EnsureIDList((const WCHAR **)this);
  if ( v4 >= 0 )
  {
    v4 = SHBindToObject(0, *((LPCITEMIDLIST *)this + 19), 0, &_GUID_000214e6_0000_0000_c000_000000000046, &ppv);
    if ( v4 >= 0 )
    {
      v4 = SHCreateSkipBindCtx(v5, (LPBC *)&v9);
      if ( v4 >= 0 )
      {
        v6 = *(int (__thiscall **)(_DWORD, void *, _DWORD, void *, LPWSTR, _DWORD, LPCWSTR *, _DWORD))(*(_DWORD *)ppv + 12);
        FileNameW = PathFindFileNameW(pszPath);
        v4 = v6(v6, ppv, 0, v9, FileNameW, 0, &pszPath, 0);
        if ( v4 >= 0 )
        {
          v4 = SHCreateItemWithParent(
                 0,
                 (IShellFolder *)ppv,
                 (LPCITEMIDLIST)pszPath,
                 &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                 (void **)ppvItem);
          CoTaskMemFree((LPVOID)pszPath);
        }
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v9 + 8))(*(_DWORD *)(*(_DWORD *)v9 + 8), v9);
      }
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
    }
  }
  return v4;
}
