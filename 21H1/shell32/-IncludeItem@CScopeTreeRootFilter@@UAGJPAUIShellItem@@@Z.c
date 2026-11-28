/*
 * XREFs of ?IncludeItem@CScopeTreeRootFilter@@UAGJPAUIShellItem@@@Z @ 0x69A55290
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

BOOL __stdcall CScopeTreeRootFilter::IncludeItem(CScopeTreeRootFilter *this, struct IShellItem *a2)
{
  int v2; // edi
  bool v3; // zf
  LPCWSTR pszStr2; // [esp+10h] [ebp-10h] BYREF
  int v6; // [esp+14h] [ebp-Ch] BYREF
  void *v7; // [esp+18h] [ebp-8h] BYREF

  v2 = ((int (__thiscall *)(HRESULT (__stdcall *)(IShellItem *, SFGAOF, SFGAOF *), struct IShellItem *, int, int *))a2->lpVtbl->GetAttributes)(
         a2->lpVtbl->GetAttributes,
         a2,
         541065216,
         &v6);
  if ( v2 < 0 )
    return v2;
  if ( (v6 & 0x20000000) == 0 )
  {
    v2 = 1;
    goto LABEL_9;
  }
  if ( (v6 & 0x400000) != 0 )
  {
    v2 = ((int (__thiscall *)(HRESULT (__stdcall *)(IShellItem *, const IID *const, void **), struct IShellItem *, GUID *, void **))a2->lpVtbl->QueryInterface)(
           a2->lpVtbl->QueryInterface,
           a2,
           &_GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
           &v7);
    v3 = v2 == 0;
    if ( v2 < 0 )
      goto LABEL_10;
    if ( (*(int (__thiscall **)(_DWORD, void *, const PROPERTYKEY *, LPCWSTR *))(*(_DWORD *)v7 + 68))(
           *(_DWORD *)(*(_DWORD *)v7 + 68),
           v7,
           &PKEY_FileExtension,
           &pszStr2) >= 0 )
    {
      v2 = StrCmpICW(L".library-ms", pszStr2) != 0;
      CoTaskMemFree((LPVOID)pszStr2);
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v7 + 8))(*(_DWORD *)(*(_DWORD *)v7 + 8), v7);
LABEL_9:
    v3 = v2 == 0;
LABEL_10:
    if ( !v3 )
      return v2;
  }
  v2 = ((int (__thiscall *)(HRESULT (__stdcall *)(IShellItem *, IShellItem *, SICHINTF, int *), struct IShellItem *, _DWORD, int, void **))a2->lpVtbl->Compare)(
         a2->lpVtbl->Compare,
         a2,
         *((_DWORD *)this + 4),
         0x10000000,
         &v7);
  if ( v2 >= 0 )
    return v2 == 0;
  return v2;
}
