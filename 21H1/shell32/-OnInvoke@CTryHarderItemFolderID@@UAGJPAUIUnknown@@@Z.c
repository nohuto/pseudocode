/*
 * XREFs of ?OnInvoke@CTryHarderItemFolderID@@UAGJPAUIUnknown@@@Z @ 0x69A8B660
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     _SHCreateItemInKnownFolder@20 @ 0x6993B670 (_SHCreateItemInKnownFolder@20.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?GetSearchFolderName@@YGJPAUHINSTANCE__@@IPAUIScope@@PAUIShellItemArray@@PAPAG@Z @ 0x69A3F97E (-GetSearchFolderName@@YGJPAUHINSTANCE__@@IPAUIScope@@PAUIShellItemArray@@PAPAG@Z.c)
 *     _ReplaceSearchIDListScope@28 @ 0x69A661EC (_ReplaceSearchIDListScope@28.c)
 *     ?GetBrowserFlags@CTryHarderItem@@IAEKPAUIUnknown@@@Z @ 0x69CB4747 (-GetBrowserFlags@CTryHarderItem@@IAEKPAUIUnknown@@@Z.c)
 */

va_list __stdcall CTryHarderItemFolderID::OnInvoke(CTryHarderItemFolderID *this, struct IUnknown *a2)
{
  va_list SearchFolderName; // edi
  int v3; // ecx
  CTryHarderItem *v4; // ecx
  int (__thiscall *v5)(_DWORD, void *, LPVOID, unsigned int); // esi
  unsigned int BrowserFlags; // eax
  struct IShellItemArray *v8; // [esp+0h] [ebp-444h]
  unsigned __int16 **v9; // [esp+4h] [ebp-440h]
  unsigned __int16 *v10; // [esp+10h] [ebp-434h] BYREF
  LPVOID pv; // [esp+14h] [ebp-430h] BYREF
  LPVOID v12; // [esp+18h] [ebp-42Ch] BYREF
  LPVOID v13; // [esp+1Ch] [ebp-428h] BYREF
  void *ppv; // [esp+20h] [ebp-424h] BYREF
  void *v15; // [esp+24h] [ebp-420h] BYREF
  HINSTANCE v16; // [esp+28h] [ebp-41Ch] BYREF
  void *ppvOut; // [esp+2Ch] [ebp-418h] BYREF
  unsigned __int16 v18[520]; // [esp+30h] [ebp-414h] BYREF

  SearchFolderName = (va_list)SHCreateItemInKnownFolder(
                                (const KNOWNFOLDERID *const)((char *)this + 40),
                                0,
                                0,
                                &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                                &ppv);
  if ( (int)SearchFolderName >= 0 )
  {
    SearchFolderName = (va_list)CoCreateInstance(
                                  &CLSID_ScopeFactory,
                                  0,
                                  1u,
                                  &_GUID_54410b83_6787_4418_9735_5aaaabe83a9a,
                                  &v12);
    if ( (int)SearchFolderName >= 0 )
    {
      SearchFolderName = (va_list)STORAGE_SHCreateShellItemArrayFromShellItem(
                                    (IShellItem *)ppv,
                                    &_GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                                    &v15);
      if ( (int)SearchFolderName >= 0 )
      {
        SearchFolderName = (va_list)(*(int (__thiscall **)(_DWORD, LPVOID, void *, GUID *, HINSTANCE *))(*(_DWORD *)v12 + 16))(
                                      *(_DWORD *)(*(_DWORD *)v12 + 16),
                                      v12,
                                      v15,
                                      &_GUID_655d1685_2bfd_4f7f_ad22_5ab61c8d8798,
                                      &v16);
        if ( (int)SearchFolderName >= 0 )
        {
          SearchFolderName = (va_list)(*(int (__thiscall **)(_DWORD, void *, _DWORD, LPVOID *))(*(_DWORD *)ppv + 20))(
                                        *(_DWORD *)(*(_DWORD *)ppv + 20),
                                        ppv,
                                        0,
                                        &v13);
          if ( (int)SearchFolderName >= 0 )
          {
            SearchFolderName = (va_list)GetSearchFolderName(g_hinst, v16, 0, (char **)&v10, v8, v9);
            if ( (int)SearchFolderName >= 0 )
            {
              SearchFolderName = (va_list)StringCchPrintfW(SearchFolderName, v18, 520, v10, v13);
              if ( (int)SearchFolderName >= 0 )
              {
                SearchFolderName = (va_list)ReplaceSearchIDListScope(
                                              *((unsigned __int16 **)this + 5),
                                              0,
                                              v3,
                                              v18,
                                              v16,
                                              (int *)v15,
                                              (const struct _ITEMIDLIST_ABSOLUTE *)&pv);
                if ( (int)SearchFolderName >= 0 )
                {
                  SearchFolderName = (va_list)IUnknown_QueryService(
                                                *((IUnknown **)this + 2),
                                                (const GUID *const)&SID_STopLevelBrowser,
                                                &_GUID_000214e2_0000_0000_c000_000000000046,
                                                &ppvOut);
                  if ( (int)SearchFolderName >= 0 )
                  {
                    v5 = *(int (__thiscall **)(_DWORD, void *, LPVOID, unsigned int))(*(_DWORD *)ppvOut + 44);
                    BrowserFlags = CTryHarderItem::GetBrowserFlags(v4, a2);
                    SearchFolderName = (va_list)v5(v5, ppvOut, pv, BrowserFlags);
                    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppvOut + 8))(
                      *(_DWORD *)(*(_DWORD *)ppvOut + 8),
                      ppvOut);
                  }
                  CoTaskMemFree(pv);
                }
              }
              CoTaskMemFree(v10);
            }
            CoTaskMemFree(v13);
          }
          (*(void (__thiscall **)(_DWORD, HINSTANCE))(*(_DWORD *)v16 + 8))(*(_DWORD *)(*(_DWORD *)v16 + 8), v16);
        }
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v15 + 8))(*(_DWORD *)(*(_DWORD *)v15 + 8), v15);
      }
      (*(void (__thiscall **)(_DWORD, LPVOID))(*(_DWORD *)v12 + 8))(*(_DWORD *)(*(_DWORD *)v12 + 8), v12);
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
  }
  return SearchFolderName;
}
