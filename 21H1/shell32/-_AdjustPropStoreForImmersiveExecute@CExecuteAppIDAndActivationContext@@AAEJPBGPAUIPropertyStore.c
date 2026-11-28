/*
 * XREFs of ?_AdjustPropStoreForImmersiveExecute@CExecuteAppIDAndActivationContext@@AAEJPBGPAUIPropertyStore@@@Z @ 0x69BD9D9B
 * Callers:
 *     ?_ExecuteAppIDAndActivationContext@CExecuteAppIDAndActivationContext@@AAEJPBG0PAUIPropertyStore@@@Z @ 0x69BD9F2D (-_ExecuteAppIDAndActivationContext@CExecuteAppIDAndActivationContext@@AAEJPBG0PAUIPropertyStore@.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ @ 0x698E66E9 (-InternalRelease@-$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEXXZ @ 0x698F9A73 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEXXZ.c)
 *     _SHCreateItemInKnownFolder@20 @ 0x6993B670 (_SHCreateItemInKnownFolder@20.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x699615A1 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?CopyPropertiesFrom@CPropertyStoreHelper@@QAEJPAUIPropertyStore@@PBU_tagpropertykey@@K_N@Z @ 0x69AA7D6F (-CopyPropertiesFrom@CPropertyStoreHelper@@QAEJPAUIPropertyStore@@PBU_tagpropertykey@@K_N@Z.c)
 *     ?InitFromItem@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEJPAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@PBU_tagpropertykey@@I@Z @ 0x69AA8668 (-InitFromItem@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEJPAUIUnknown@@W4GETPR_ea_69AA8668.c)
 *     ?ParseAppUserModelId@@YGJPBGPAPAG1@Z @ 0x69CEA94F (-ParseAppUserModelId@@YGJPBGPAPAG1@Z.c)
 *     ?GetSinglePackageFullNameFromPackageFamilyName@CallerIdentity@@YGJPBGPAPAG@Z @ 0x69CEAE34 (-GetSinglePackageFullNameFromPackageFamilyName@CallerIdentity@@YGJPBGPAPAG@Z.c)
 */

HRESULT __thiscall CExecuteAppIDAndActivationContext::_AdjustPropStoreForImmersiveExecute(
        CExecuteAppIDAndActivationContext *this,
        PCWSTR pszItem,
        struct IPropertyStore *a3)
{
  HRESULT SinglePackageFullNameFromPackageFamilyName; // esi
  bool v4; // cl
  unsigned __int16 **v6; // [esp+0h] [ebp-58h]
  CallerIdentity *v7; // [esp+0h] [ebp-58h]
  unsigned __int16 **v8; // [esp+4h] [ebp-54h]
  const unsigned __int16 *v9; // [esp+4h] [ebp-54h]
  unsigned __int16 **v10; // [esp+8h] [ebp-50h]
  __int16 v11[4]; // [esp+10h] [ebp-48h] BYREF
  int v12; // [esp+18h] [ebp-40h]
  struct IPropertyStore *v13; // [esp+20h] [ebp-38h] BYREF
  __int16 v14; // [esp+24h] [ebp-34h] BYREF
  int v15; // [esp+28h] [ebp-30h] BYREF
  int v16; // [esp+2Ch] [ebp-2Ch]
  int v17; // [esp+30h] [ebp-28h]
  int v18; // [esp+34h] [ebp-24h] BYREF
  int v19; // [esp+38h] [ebp-20h]
  int v20; // [esp+3Ch] [ebp-1Ch]
  struct IPropertyStore *v21; // [esp+40h] [ebp-18h] BYREF
  void *ppv[4]; // [esp+44h] [ebp-14h] BYREF
  int v23; // [esp+54h] [ebp-4h]

  v13 = a3;
  if ( a3 )
    ((void (__thiscall *)(ULONG (__stdcall *)(IPropertyStore *), struct IPropertyStore *))a3->lpVtbl->AddRef)(
      a3->lpVtbl->AddRef,
      a3);
  v23 = 0;
  v14 = 19;
  v16 = 1;
  SinglePackageFullNameFromPackageFamilyName = ((int (__thiscall *)(HRESULT (__stdcall *)(IPropertyStore *, const PROPERTYKEY *const, const PROPVARIANT *const), struct IPropertyStore *, int *, __int16 *))a3->lpVtbl->SetValue)(
                                                 a3->lpVtbl->SetValue,
                                                 a3,
                                                 PKEY_AppUserModel_HostEnvironment,
                                                 &v14);
  if ( SinglePackageFullNameFromPackageFamilyName >= 0 )
  {
    v15 = 0;
    v16 = 0;
    v17 = 0;
    LOBYTE(v23) = 1;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v15);
    v16 = -1;
    v17 = -1;
    SinglePackageFullNameFromPackageFamilyName = ParseAppUserModelId(0, v6, v8);
    if ( SinglePackageFullNameFromPackageFamilyName >= 0 )
    {
      v18 = 0;
      v19 = 0;
      v20 = 0;
      LOBYTE(v23) = 2;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v18);
      v19 = -1;
      v20 = -1;
      SinglePackageFullNameFromPackageFamilyName = CallerIdentity::GetSinglePackageFullNameFromPackageFamilyName(
                                                     v7,
                                                     v9,
                                                     v10);
      if ( SinglePackageFullNameFromPackageFamilyName >= 0 )
      {
        v11[0] = 31;
        v12 = v18;
        SinglePackageFullNameFromPackageFamilyName = ((int (__thiscall *)(HRESULT (__stdcall *)(IPropertyStore *, const PROPERTYKEY *const, const PROPVARIANT *const), struct IPropertyStore *, int *, __int16 *))a3->lpVtbl->SetValue)(
                                                       a3->lpVtbl->SetValue,
                                                       a3,
                                                       PKEY_AppUserModel_PackageFullName,
                                                       v11);
        if ( SinglePackageFullNameFromPackageFamilyName >= 0 )
        {
          ppv[0] = 0;
          Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)ppv);
          SinglePackageFullNameFromPackageFamilyName = SHCreateItemInKnownFolder(
                                                         &FOLDERID_AppsFolder,
                                                         0,
                                                         pszItem,
                                                         &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                                                         ppv);
          if ( SinglePackageFullNameFromPackageFamilyName >= 0 )
          {
            v21 = 0;
            LOBYTE(v23) = 4;
            SinglePackageFullNameFromPackageFamilyName = CPropertyStoreHelperBase<IPropertyStore>::InitFromItem(
                                                           &v21,
                                                           (_DWORD **)ppv[0],
                                                           0,
                                                           (int)&`CExecuteAppIDAndActivationContext::_AdjustPropStoreForImmersiveExecute'::`17'::rgKeys,
                                                           3);
            if ( SinglePackageFullNameFromPackageFamilyName >= 0 )
              SinglePackageFullNameFromPackageFamilyName = CPropertyStoreHelper::CopyPropertiesFrom(
                                                             (CPropertyStoreHelper *)&v13,
                                                             v21,
                                                             &`CExecuteAppIDAndActivationContext::_AdjustPropStoreForImmersiveExecute'::`17'::rgKeys,
                                                             3u,
                                                             v4);
            LOBYTE(v23) = 5;
            CPropertyStoreHelperBase<IPropertyStore>::ClearPropertyStore(&v21);
          }
          Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)ppv);
        }
      }
      LOBYTE(v23) = 6;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v18);
    }
    LOBYTE(v23) = 7;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v15);
  }
  v23 = 8;
  CPropertyStoreHelperBase<IPropertyStore>::ClearPropertyStore(&v13);
  return SinglePackageFullNameFromPackageFamilyName;
}
