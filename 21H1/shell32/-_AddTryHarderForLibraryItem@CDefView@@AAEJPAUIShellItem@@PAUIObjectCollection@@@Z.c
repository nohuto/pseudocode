/*
 * XREFs of ?_AddTryHarderForLibraryItem@CDefView@@AAEJPAUIShellItem@@PAUIObjectCollection@@@Z @ 0x69A485B9
 * Callers:
 *     ?_AddTryHarderForCurrentLibrary@CDefView@@AAEJPAUIObjectCollection@@@Z @ 0x69A482CF (-_AddTryHarderForCurrentLibrary@CDefView@@AAEJPAUIObjectCollection@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHMapPIDLToSystemImageListIndex@12 @ 0x698AA870 (_SHMapPIDLToSystemImageListIndex@12.c)
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     _SHBindToFolderIDListParentEx@24 @ 0x6993AF60 (_SHBindToFolderIDListParentEx@24.c)
 *     _SHGetIDListFromObject@8 @ 0x6993B9C0 (_SHGetIDListFromObject@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _ReplaceSearchIDListScope@28 @ 0x69A661EC (_ReplaceSearchIDListScope@28.c)
 *     _CreateTryHarderItem@32 @ 0x69CB4A89 (_CreateTryHarderItem@32.c)
 *     _FolderMustForceFullText@4 @ 0x69CB92C6 (_FolderMustForceFullText@4.c)
 */

va_list __thiscall CDefView::_AddTryHarderForLibraryItem(
        const ITEMIDLIST *this,
        IUnknown *punk,
        struct IObjectCollection *a3)
{
  struct IShellItemVtbl *v3; // eax
  va_list v4; // edi
  void *v5; // esi
  LPVOID v6; // edi
  int MustForceFullText; // eax
  int v8; // eax
  LPVOID pv; // [esp+10h] [ebp-434h] BYREF
  LPVOID ppv; // [esp+14h] [ebp-430h] BYREF
  void *v12; // [esp+18h] [ebp-42Ch] BYREF
  void *v13; // [esp+1Ch] [ebp-428h] BYREF
  LPITEMIDLIST ppidl; // [esp+20h] [ebp-424h] BYREF
  IShellFolder *pshf; // [esp+24h] [ebp-420h] BYREF
  LPVOID v16; // [esp+28h] [ebp-41Ch] BYREF
  LPCITEMIDLIST ppidlLast; // [esp+2Ch] [ebp-418h] BYREF
  unsigned __int16 v18[260]; // [esp+30h] [ebp-414h] BYREF
  WCHAR Buffer[260]; // [esp+238h] [ebp-20Ch] BYREF

  v3 = (struct IShellItemVtbl *)punk->__vftable;
  ppidlLast = this;
  v4 = (va_list)((int (__thiscall *)(HRESULT (__stdcall *)(IShellItem *, SIGDN, LPWSTR *), IUnknown *, _DWORD, LPVOID *))v3->GetDisplayName)(
                  v3->GetDisplayName,
                  punk,
                  0,
                  &v16);
  if ( (int)v4 >= 0 )
  {
    v4 = (va_list)CoCreateInstance(&CLSID_ScopeFactory, 0, 1u, &_GUID_54410b83_6787_4418_9735_5aaaabe83a9a, &ppv);
    if ( (int)v4 >= 0 )
    {
      v4 = (va_list)STORAGE_SHCreateShellItemArrayFromShellItem(
                      (IShellItem *)punk,
                      &_GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                      &v12);
      if ( (int)v4 >= 0 )
      {
        v4 = (va_list)(*(int (__thiscall **)(_DWORD, LPVOID, void *, GUID *, void **))(*(_DWORD *)ppv + 16))(
                        *(_DWORD *)(*(_DWORD *)ppv + 16),
                        ppv,
                        v12,
                        &_GUID_655d1685_2bfd_4f7f_ad22_5ab61c8d8798,
                        &v13);
        if ( (int)v4 >= 0 )
        {
          v5 = v13;
          v6 = v16;
          MustForceFullText = FolderMustForceFullText(*(void ***)&ppidlLast[104].mkid.cb);
          v4 = (va_list)ReplaceSearchIDListScope(
                          *(_DWORD *)&ppidlLast[136].mkid.cb,
                          MustForceFullText != 0 ? 2 : 0,
                          &pv,
                          v6,
                          v5,
                          0,
                          &pv);
          if ( (int)v4 >= 0 )
          {
            LoadStringW(g_hinst, 0x5B32u, Buffer, 260);
            StringCchPrintfW(v4, v18, 260, Buffer, v16);
            v4 = (va_list)SHGetIDListFromObject(punk, &ppidl);
            if ( (int)v4 >= 0 )
            {
              v4 = (va_list)SHBindToFolderIDListParentEx(
                              0,
                              ppidl,
                              0,
                              &_GUID_000214e6_0000_0000_c000_000000000046,
                              (void **)&pshf,
                              &ppidlLast);
              if ( (int)v4 >= 0 )
              {
                v8 = SHMapPIDLToSystemImageListIndex(pshf, ppidlLast, 0);
                v4 = (va_list)CreateTryHarderItem(0, v8, v16, v16, v18, pv, &ppidlLast, &ppidlLast);
                if ( (int)v4 >= 0 )
                {
                  v4 = (va_list)((int (__thiscall *)(HRESULT (__stdcall *)(IObjectCollection *, IUnknown *), struct IObjectCollection *, LPCITEMIDLIST))a3->lpVtbl->AddObject)(
                                  a3->lpVtbl->AddObject,
                                  a3,
                                  ppidlLast);
                  (*(void (__thiscall **)(_DWORD, LPCITEMIDLIST))(*(_DWORD *)&ppidlLast->mkid.cb + 8))(
                    *(_DWORD *)(*(_DWORD *)&ppidlLast->mkid.cb + 8),
                    ppidlLast);
                }
                ((void (__thiscall *)(ULONG (__stdcall *)(IShellFolder *), IShellFolder *))pshf->lpVtbl->Release)(
                  pshf->lpVtbl->Release,
                  pshf);
              }
              CoTaskMemFree(ppidl);
            }
            CoTaskMemFree(pv);
          }
          (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v13 + 8))(*(_DWORD *)(*(_DWORD *)v13 + 8), v13);
        }
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v12 + 8))(*(_DWORD *)(*(_DWORD *)v12 + 8), v12);
      }
      (*(void (__thiscall **)(_DWORD, LPVOID))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
    }
    CoTaskMemFree(v16);
  }
  return v4;
}
