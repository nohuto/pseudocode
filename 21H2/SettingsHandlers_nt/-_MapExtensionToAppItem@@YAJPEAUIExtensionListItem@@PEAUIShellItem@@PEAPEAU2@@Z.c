/*
 * XREFs of ?_MapExtensionToAppItem@@YAJPEAUIExtensionListItem@@PEAUIShellItem@@PEAPEAU2@@Z @ 0x1801CDA34
 * Callers:
 *     ?_MapExtensionToAppItem@@YAJPEAUIExtensionListItem@@PEAUIShellItem@@PEAPEAUIAppListItem@@@Z @ 0x1801CDC40 (-_MapExtensionToAppItem@@YAJPEAUIExtensionListItem@@PEAUIShellItem@@PEAPEAUIAppListItem@@@Z.c)
 * Callees:
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180017220 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef@V-$ComPtr@.c)
 *     ?InitFromItem@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@PEBU_tagpropertykey@@I@Z @ 0x1801BC960 (-InitFromItem@-$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEAAJPEAUIUnknown@@W4GETPROPERTYS.c)
 *     ?GetAppIdForExtensionListItem@@YAJPEAUIExtensionListItem@@PEAPEAG@Z @ 0x1801CD8C0 (-GetAppIdForExtensionListItem@@YAJPEAUIExtensionListItem@@PEAPEAG@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall _MapExtensionToAppItem(struct IExtensionListItem *a1, struct IShellItem *a2, struct IShellItem **a3)
{
  int AppIdForExtensionListItem; // ebx
  IShellItem *v6; // rbx
  __int64 *ppv; // rax
  LONG lVal; // esi
  int v9; // edi
  __int64 v10; // rcx
  struct IShellItem *v11; // rcx
  IShellItem *v12; // rcx
  PCWSTR pszName[2]; // [rsp+30h] [rbp-50h] BYREF
  __int128 v15; // [rsp+40h] [rbp-40h] BYREF
  int v16; // [rsp+50h] [rbp-30h]
  PROPVARIANT pvar; // [rsp+60h] [rbp-20h] BYREF
  struct IShellItem *v18; // [rsp+C8h] [rbp+48h] BYREF
  IShellItem *psiParent; // [rsp+D0h] [rbp+50h] BYREF
  __int64 v20; // [rsp+D8h] [rbp+58h] BYREF

  pszName[1] = (PCWSTR)-2LL;
  *a3 = 0LL;
  psiParent = a2;
  if ( a2 && (((void (__fastcall *)(struct IShellItem *))a2->lpVtbl->AddRef)(a2), psiParent)
    || (AppIdForExtensionListItem = SHGetKnownFolderItem(
                                      &FOLDERID_AppsFolder,
                                      KF_FLAG_DONT_VERIFY,
                                      0LL,
                                      &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                                      (void **)&psiParent),
        AppIdForExtensionListItem >= 0) )
  {
    pszName[0] = 0LL;
    AppIdForExtensionListItem = GetAppIdForExtensionListItem(a1, (unsigned __int16 **)pszName);
    if ( AppIdForExtensionListItem >= 0 )
    {
      v18 = 0LL;
      v6 = psiParent;
      ppv = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IAsyncInfo>>((__int64 *)&v18);
      AppIdForExtensionListItem = SHCreateItemFromRelativeName(
                                    v6,
                                    pszName[0],
                                    0LL,
                                    &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                                    (void **)ppv);
      if ( AppIdForExtensionListItem < 0 )
        goto LABEL_23;
      v20 = 0LL;
      if ( (int)wil::PropertyStoreHelperBase<IPropertyStore>::InitFromItem(
                  &v20,
                  v18,
                  0,
                  (__int64)&PKEY_Launcher_AppState) >= 0 )
      {
        lVal = 0;
        pvar.vt = 0;
        v15 = PKEY_Launcher_AppState;
        v16 = 7;
        v9 = (*(__int64 (__fastcall **)(__int64, __int128 *, PROPVARIANT *))(*(_QWORD *)v20 + 40LL))(v20, &v15, &pvar);
        if ( v9 >= 0 )
        {
          if ( !pvar.vt )
            v9 = -2147023728;
          if ( v9 >= 0 )
          {
            if ( pvar.vt == 19 )
              lVal = pvar.lVal;
            else
              v9 = -2147352571;
          }
        }
        PropVariantClear(&pvar);
        if ( v9 >= 0 )
        {
          if ( lVal == 8 )
          {
            AppIdForExtensionListItem = -2147467259;
          }
          else if ( lVal == 3 )
          {
            AppIdForExtensionListItem = -2147023728;
          }
        }
      }
      v10 = v20;
      if ( v20 )
      {
        v20 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
      }
      if ( AppIdForExtensionListItem < 0 )
      {
LABEL_23:
        v11 = v18;
      }
      else
      {
        v11 = 0LL;
        *a3 = v18;
      }
      if ( v11 )
      {
        v18 = 0LL;
        ((void (__fastcall *)(struct IShellItem *))v11->lpVtbl->Release)(v11);
      }
    }
    CoTaskMemFree((LPVOID)pszName[0]);
  }
  v12 = psiParent;
  if ( psiParent )
  {
    psiParent = 0LL;
    ((void (__fastcall *)(IShellItem *))v12->lpVtbl->Release)(v12);
  }
  return (unsigned int)AppIdForExtensionListItem;
}
