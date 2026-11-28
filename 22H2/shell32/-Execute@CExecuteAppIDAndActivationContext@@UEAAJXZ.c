/*
 * XREFs of ?Execute@CExecuteAppIDAndActivationContext@@UEAAJXZ @ 0x180415860
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800204EC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ @ 0x180028EA4 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800BF0D0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?_ExecuteAppIDAndActivationContext@CExecuteAppIDAndActivationContext@@AEAAJPEBG0PEAUIPropertyStore@@@Z @ 0x180415FE0 (-_ExecuteAppIDAndActivationContext@CExecuteAppIDAndActivationContext@@AEAAJPEBG0PEAUIPropertySto.c)
 *     ?_ExecuteSettingActivationContext@CExecuteAppIDAndActivationContext@@AEAAJPEBGPEAUIShellItem2@@AEBU_GUID@@@Z @ 0x18041615C (-_ExecuteSettingActivationContext@CExecuteAppIDAndActivationContext@@AEAAJPEBGPEAUIShellItem2@@A.c)
 *     ?_GetGUIDProperty@CExecuteAppIDAndActivationContext@@AEAAJPEAUIShellItem2@@AEBU_tagpropertykey@@PEAU_GUID@@@Z @ 0x180416584 (-_GetGUIDProperty@CExecuteAppIDAndActivationContext@@AEAAJPEAUIShellItem2@@AEBU_tagpropertykey@@.c)
 *     ?_GetSelectedItem@CWRLExecuteCommandBase@@IEAAJKAEBU_GUID@@PEAPEAX@Z @ 0x18041664C (-_GetSelectedItem@CWRLExecuteCommandBase@@IEAAJKAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_GetStringProperty@CExecuteAppIDAndActivationContext@@AEAAJPEAUIShellItem2@@AEBU_tagpropertykey@@PEAPEAG@Z @ 0x180416704 (-_GetStringProperty@CExecuteAppIDAndActivationContext@@AEAAJPEAUIShellItem2@@AEBU_tagpropertykey.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall CExecuteAppIDAndActivationContext::Execute(CExecuteAppIDAndActivationContext *this)
{
  const struct _GUID *v2; // r8
  HRESULT SelectedItem; // ebx
  CExecuteAppIDAndActivationContext *v4; // rcx
  CExecuteAppIDAndActivationContext *v5; // rcx
  const struct _tagpropertykey *v6; // r8
  CExecuteAppIDAndActivationContext *v7; // rcx
  CExecuteAppIDAndActivationContext *v8; // rcx
  struct IShellItem2 *v10; // [rsp+30h] [rbp-50h] BYREF
  unsigned __int16 *v11; // [rsp+38h] [rbp-48h] BYREF
  __int64 v12; // [rsp+40h] [rbp-40h]
  __int64 v13; // [rsp+48h] [rbp-38h]
  void *ppv[2]; // [rsp+50h] [rbp-30h] BYREF
  LPCWCH lpString1; // [rsp+60h] [rbp-20h] BYREF
  __int64 v16; // [rsp+68h] [rbp-18h]
  __int64 v17; // [rsp+70h] [rbp-10h]

  v10 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v10);
  SelectedItem = CWRLExecuteCommandBase::_GetSelectedItem(this, 0, v2, (void **)&v10);
  if ( SelectedItem >= 0 )
  {
    lpString1 = 0LL;
    v16 = 0LL;
    v17 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString1);
    v16 = -1LL;
    v17 = -1LL;
    SelectedItem = CExecuteAppIDAndActivationContext::_GetStringProperty(
                     v4,
                     v10,
                     &PKEY_AppUserModel_ID,
                     (unsigned __int16 **)&lpString1);
    if ( SelectedItem >= 0 )
    {
      if ( CompareStringOrdinal(
             lpString1,
             -1,
             L"windows.immersivecontrolpanel_cw5n1h2txyewy!microsoft.windows.immersivecontrolpanel",
             -1,
             1) == 2 )
      {
        SelectedItem = CExecuteAppIDAndActivationContext::_GetGUIDProperty(v5, v10, v6, (struct _GUID *)ppv);
        if ( SelectedItem == -2147023728 )
        {
          *(GUID *)ppv = PCSetting::HostID::PCSettings;
          SelectedItem = 0;
        }
        if ( SelectedItem >= 0 )
        {
          v11 = 0LL;
          v12 = 0LL;
          v13 = 0LL;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v11);
          v12 = -1LL;
          v13 = -1LL;
          SelectedItem = CExecuteAppIDAndActivationContext::_GetStringProperty(
                           v7,
                           v10,
                           &PKEY_AppUserModel_ActivationContext,
                           &v11);
          if ( SelectedItem == -2147023728 )
            SelectedItem = 0;
          if ( SelectedItem >= 0 )
            SelectedItem = CExecuteAppIDAndActivationContext::_ExecuteSettingActivationContext(
                             this,
                             v11,
                             v10,
                             (const struct _GUID *)ppv);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v11);
        }
      }
      else
      {
        ppv[0] = 0LL;
        SelectedItem = PSCreateMemoryPropertyStore(&GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, ppv);
        if ( SelectedItem >= 0 )
        {
          LOWORD(v11) = 31;
          v12 = (__int64)lpString1;
          SelectedItem = (*(__int64 (__fastcall **)(void *, const PROPERTYKEY *, unsigned __int16 **))(*(_QWORD *)ppv[0] + 48LL))(
                           ppv[0],
                           &PKEY_AppUserModel_ID,
                           &v11);
          if ( SelectedItem >= 0 )
          {
            v11 = 0LL;
            v12 = 0LL;
            v13 = 0LL;
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v11);
            v12 = -1LL;
            v13 = -1LL;
            CExecuteAppIDAndActivationContext::_GetStringProperty(v8, v10, &PKEY_AppUserModel_ActivationContext, &v11);
            SelectedItem = CExecuteAppIDAndActivationContext::_ExecuteAppIDAndActivationContext(
                             this,
                             lpString1,
                             v11,
                             (struct IPropertyStore *)ppv[0]);
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v11);
          }
        }
        CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore((__int64 *)ppv);
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString1);
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v10);
  return (unsigned int)SelectedItem;
}
