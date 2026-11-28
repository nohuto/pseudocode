/*
 * XREFs of ?Stat@CSFStorage@@UAGJPAUtagSTATSTG@@K@Z @ 0x69C43700
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _DisplayNameOfW@20 @ 0x69914040 (_DisplayNameOfW@20.c)
 *     _SHBindToFolderIDListParentEx@24 @ 0x6993AF60 (_SHBindToFolderIDListParentEx@24.c)
 *     _SHGetIDListFromObject@8 @ 0x6993B9C0 (_SHGetIDListFromObject@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 */

HRESULT __stdcall CSFStorage::Stat(IUnknown *this, struct tagSTATSTG *ppwsz, char a3)
{
  HRESULT v3; // edi
  size_t v5; // [esp-4h] [ebp-228h]
  LPCITEMIDLIST ppidlLast; // [esp+Ch] [ebp-218h] BYREF
  LPITEMIDLIST ppidl; // [esp+10h] [ebp-214h] BYREF
  void *ppv; // [esp+14h] [ebp-210h] BYREF
  WCHAR psz[260]; // [esp+18h] [ebp-20Ch] BYREF

  LODWORD(v5) = 72;
  memset(ppwsz, 0, v5);
  v3 = SHGetIDListFromObject(this - 1, &ppidl);
  if ( v3 >= 0 )
  {
    v3 = SHBindToFolderIDListParentEx(0, ppidl, 0, &_GUID_000214e6_0000_0000_c000_000000000046, &ppv, &ppidlLast);
    if ( v3 >= 0 )
    {
      v3 = DisplayNameOfW(
             (CControlPanelCategoryFolder *)ppv,
             (const struct _ITEMID_CHILD *)ppidlLast,
             (enum CPVIEW)32769,
             psz,
             0x104u);
      if ( v3 >= 0 )
      {
        ppwsz->grfMode = 0;
        if ( (a3 & 1) == 0 )
          v3 = SHStrDupW(psz, &ppwsz->pwcsName);
      }
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
    }
    CoTaskMemFree(ppidl);
  }
  return v3;
}
