/*
 * XREFs of ?_AddPinnedItemHelper@CTryHarderFactory@@AAEJPBG0PAUIObjectCollection@@PAH@Z @ 0x69A8BF08
 * Callers:
 *     ?_AddTryHarderPinnedLibrary@CTryHarderFactory@@AAEJPAUIObjectCollection@@HPAH@Z @ 0x69A8C180 (-_AddTryHarderPinnedLibrary@CTryHarderFactory@@AAEJPAUIObjectCollection@@HPAH@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHMapPIDLToSystemImageListIndex@12 @ 0x698AA870 (_SHMapPIDLToSystemImageListIndex@12.c)
 *     _SHCreateItemFromParsingName@16 @ 0x69913770 (_SHCreateItemFromParsingName@16.c)
 *     ?_CreateFileSysBindCtx@@YGJPAUIBindCtx@@PBU_WIN32_FIND_DATAW@@PAPAU1@@Z @ 0x699140C0 (-_CreateFileSysBindCtx@@YGJPAUIBindCtx@@PBU_WIN32_FIND_DATAW@@PAPAU1@@Z.c)
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     _CreateTryHarderPinnedLibrary@24 @ 0x69A8D0E3 (_CreateTryHarderPinnedLibrary@24.c)
 */

va_list __thiscall CTryHarderFactory::_AddPinnedItemHelper(
        CTryHarderFactory *this,
        const unsigned __int16 *pszStr2,
        const unsigned __int16 *pszPath,
        struct IObjectCollection *a4,
        int *a5)
{
  va_list TryHarderPinnedLibrary; // edi
  BOOL v6; // eax
  int v7; // eax
  size_t v9; // [esp-4h] [ebp-69Ch]
  const struct _WIN32_FIND_DATAW *v10; // [esp+0h] [ebp-698h]
  struct IBindCtx **v11; // [esp+4h] [ebp-694h]
  IBindCtx *pbc; // [esp+14h] [ebp-684h] BYREF
  void *v13; // [esp+18h] [ebp-680h] BYREF
  LPCITEMIDLIST pidl; // [esp+1Ch] [ebp-67Ch] BYREF
  IShellFolder *pshf; // [esp+20h] [ebp-678h] BYREF
  void *v16; // [esp+24h] [ebp-674h] BYREF
  void *ppv; // [esp+28h] [ebp-670h] BYREF
  LPCWSTR pszStr1; // [esp+2Ch] [ebp-66Ch] BYREF
  struct _WIN32_FIND_DATAW v19; // [esp+30h] [ebp-668h] BYREF
  unsigned __int16 v20[260]; // [esp+280h] [ebp-418h] BYREF
  WCHAR Buffer[262]; // [esp+488h] [ebp-210h] BYREF

  LODWORD(v9) = 588;
  memset(&v19.ftCreationTime, 0, v9);
  v19.dwFileAttributes = 128;
  TryHarderPinnedLibrary = (va_list)_CreateFileSysBindCtx(&v19, 0, &pbc, v10, v11);
  if ( (int)TryHarderPinnedLibrary >= 0 )
  {
    TryHarderPinnedLibrary = (va_list)SHCreateItemFromParsingName(
                                        pszPath,
                                        pbc,
                                        &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                                        &ppv);
    if ( (int)TryHarderPinnedLibrary >= 0 )
    {
      TryHarderPinnedLibrary = (va_list)(*(int (__thiscall **)(_DWORD, void *, _DWORD, LPCWSTR *))(*(_DWORD *)ppv + 20))(
                                          *(_DWORD *)(*(_DWORD *)ppv + 20),
                                          ppv,
                                          0,
                                          &pszStr1);
      if ( (int)TryHarderPinnedLibrary >= 0 )
      {
        v6 = 1;
        if ( pszStr2 && *pszStr2 )
          v6 = StrCmpICW(pszStr1, pszStr2) != 0;
        if ( v6 )
        {
          LoadStringW(g_hinst, 0x5B32u, Buffer, 260);
          StringCchPrintfW(TryHarderPinnedLibrary, v20, 260, Buffer, pszStr1);
          TryHarderPinnedLibrary = (va_list)(**(int (__thiscall ***)(_DWORD, void *, GUID *, void **))ppv)(
                                              **(_DWORD **)ppv,
                                              ppv,
                                              &_GUID_b3a4b685_b685_4805_99d9_5dead2873236,
                                              &v13);
          if ( (int)TryHarderPinnedLibrary >= 0 )
          {
            TryHarderPinnedLibrary = (va_list)(*(int (__thiscall **)(_DWORD, void *, _DWORD, IShellFolder **, LPCITEMIDLIST *))(*(_DWORD *)v13 + 16))(
                                                *(_DWORD *)(*(_DWORD *)v13 + 16),
                                                v13,
                                                0,
                                                &pshf,
                                                &pidl);
            if ( (int)TryHarderPinnedLibrary >= 0 )
            {
              v7 = SHMapPIDLToSystemImageListIndex(pshf, pidl, 0);
              TryHarderPinnedLibrary = (va_list)CreateTryHarderPinnedLibrary(
                                                  (IUnknown *)ppv,
                                                  v7,
                                                  (unsigned __int16 *)pszStr1,
                                                  v20,
                                                  (int)&v16,
                                                  (int)&v16);
              if ( (int)TryHarderPinnedLibrary >= 0 )
              {
                TryHarderPinnedLibrary = (va_list)((int (__thiscall *)(HRESULT (__stdcall *)(IObjectCollection *, IUnknown *), struct IObjectCollection *, void *))a4->lpVtbl->AddObject)(
                                                    a4->lpVtbl->AddObject,
                                                    a4,
                                                    v16);
                if ( (int)TryHarderPinnedLibrary >= 0 )
                  ++*a5;
                (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v16 + 8))(*(_DWORD *)(*(_DWORD *)v16 + 8), v16);
              }
              ((void (__thiscall *)(ULONG (__stdcall *)(IShellFolder *), IShellFolder *))pshf->lpVtbl->Release)(
                pshf->lpVtbl->Release,
                pshf);
              CoTaskMemFree((LPVOID)pidl);
            }
            (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v13 + 8))(*(_DWORD *)(*(_DWORD *)v13 + 8), v13);
          }
        }
        CoTaskMemFree((LPVOID)pszStr1);
      }
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
    }
    ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IBindCtx *))pbc->Release)(pbc->Release, pbc);
  }
  return TryHarderPinnedLibrary;
}
