/*
 * XREFs of ?_MapFolderToPreferredLocation@CPickerController@@IAEJPAUIShellItem@@PAPAU2@@Z @ 0x10327ECB
 * Callers:
 *     ?_GetCurrentFallbackLocation@CPickerController@@IAEJPAPAUIShellItem@@@Z @ 0x10327698 (-_GetCurrentFallbackLocation@CPickerController@@IAEJPAPAUIShellItem@@@Z.c)
 *     ?v_DetermineInitialNavigationLocation@CFilePickerController@@MAEXXZ @ 0x1033AAB0 (-v_DetermineInitialNavigationLocation@CFilePickerController@@MAEXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     BindCtx_AddObjectParam_1 @ 0x103230D3 (BindCtx_AddObjectParam_1.c)
 *     ?GetDefaultSaveLocationFromItem@@YGJPAUIShellItem@@ABU_GUID@@PAPAX@Z @ 0x10323DA0 (-GetDefaultSaveLocationFromItem@@YGJPAUIShellItem@@ABU_GUID@@PAPAX@Z.c)
 *     ?GetParsingBindCtxFromItem@@YGJPAUIShellItem@@HPAPAUIBindCtx@@@Z @ 0x1032432A (-GetParsingBindCtxFromItem@@YGJPAUIShellItem@@HPAPAUIBindCtx@@@Z.c)
 *     ?IsLibrary@@YGHPAUIShellItem@@@Z @ 0x10324E59 (-IsLibrary@@YGHPAUIShellItem@@@Z.c)
 *     ?GetShouldNavPaneShowLibrariesFromRegistry@@YGHXZ @ 0x103CEEF5 (-GetShouldNavPaneShowLibrariesFromRegistry@@YGHXZ.c)
 */

HRESULT __thiscall CPickerController::_MapFolderToPreferredLocation(
        CPickerController *this,
        struct IShellItem *a2,
        struct IShellItem **ppv)
{
  struct IShellItem **v3; // edi
  HRESULT DefaultSaveLocationFromItem; // esi
  struct IShellItemVtbl *lpVtbl; // edi
  HRESULT v6; // eax
  const struct _GUID *v8; // [esp+0h] [ebp-2Ch]
  int v9; // [esp+0h] [ebp-2Ch]
  void **v10; // [esp+4h] [ebp-28h]
  struct IBindCtx **v11; // [esp+4h] [ebp-28h]
  LPVOID pv; // [esp+10h] [ebp-1Ch] BYREF
  struct IShellItem v13; // [esp+14h] [ebp-18h] BYREF
  IBindCtx *pbc; // [esp+18h] [ebp-14h] BYREF
  char v15; // [esp+1Fh] [ebp-Dh]
  int v16; // [esp+28h] [ebp-4h]

  v3 = ppv;
  DefaultSaveLocationFromItem = -2147467259;
  *ppv = 0;
  if ( a2 )
  {
    if ( !IsLibrary(a2) || GetShouldNavPaneShowLibrariesFromRegistry() )
      return ((int (__thiscall *)(HRESULT (__stdcall *)(IShellItem *, const IID *const, void **), struct IShellItem *, GUID *, struct IShellItem **))a2->lpVtbl->QueryInterface)(
               a2->lpVtbl->QueryInterface,
               a2,
               &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
               v3);
    v15 = 0;
    v13.lpVtbl = 0;
    v16 = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v13);
    DefaultSaveLocationFromItem = GetDefaultSaveLocationFromItem((int)a2, &v13, v8, v10);
    if ( DefaultSaveLocationFromItem >= 0 )
    {
      pv = 0;
      LOBYTE(v16) = 1;
      lpVtbl = v13.lpVtbl;
      CoTaskMemFree(0);
      DefaultSaveLocationFromItem = (*((int (__thiscall **)(_DWORD, struct IShellItemVtbl *, int, LPVOID *))lpVtbl->QueryInterface
                                     + 5))(
                                      *((_DWORD *)lpVtbl->QueryInterface + 5),
                                      lpVtbl,
                                      -2147123200,
                                      &pv);
      if ( DefaultSaveLocationFromItem >= 0 )
      {
        pbc = 0;
        LOBYTE(v16) = 2;
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&pbc);
        if ( GetParsingBindCtxFromItem(&pbc, v9, v11) >= 0
          && BindCtx_AddObjectParam_1((int)pbc, (int)L"Parse Translate Aliases", 0) < 0 )
        {
          Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&pbc);
        }
        v3 = ppv;
        v6 = SHCreateItemFromParsingName((PCWSTR)pv, pbc, &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)ppv);
        LOBYTE(v16) = 1;
        DefaultSaveLocationFromItem = v6;
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&pbc);
      }
      else
      {
        v3 = ppv;
        v15 = 1;
      }
      LOBYTE(v16) = 0;
      CoTaskMemFree(pv);
    }
    v16 = -1;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v13);
    if ( DefaultSaveLocationFromItem < 0 )
    {
      if ( v15 )
        return ((int (__thiscall *)(HRESULT (__stdcall *)(IShellItem *, const IID *const, void **), struct IShellItem *, GUID *, struct IShellItem **))a2->lpVtbl->QueryInterface)(
                 a2->lpVtbl->QueryInterface,
                 a2,
                 &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                 v3);
    }
  }
  return DefaultSaveLocationFromItem;
}
