/*
 * XREFs of ?Execute@CExecuteAppIDAndActivationContext@@UAGJXZ @ 0x69BD99F0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEXXZ @ 0x698F9A73 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEXXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x699615A1 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?_ExecuteAppIDAndActivationContext@CExecuteAppIDAndActivationContext@@AAEJPBG0PAUIPropertyStore@@@Z @ 0x69BD9F2D (-_ExecuteAppIDAndActivationContext@CExecuteAppIDAndActivationContext@@AAEJPBG0PAUIPropertyStore@.c)
 *     ?_ExecuteSettingActivationContext@CExecuteAppIDAndActivationContext@@AAEJPBGPAUIShellItem2@@ABU_GUID@@@Z @ 0x69BDA023 (-_ExecuteSettingActivationContext@CExecuteAppIDAndActivationContext@@AAEJPBGPAUIShellItem2@@ABU_.c)
 *     ?_GetGUIDProperty@CExecuteAppIDAndActivationContext@@AAEJPAUIShellItem2@@ABU_tagpropertykey@@PAU_GUID@@@Z @ 0x69BDA460 (-_GetGUIDProperty@CExecuteAppIDAndActivationContext@@AAEJPAUIShellItem2@@ABU_tagpropertykey@@PAU.c)
 *     ?_GetSelectedItem@CWRLExecuteCommandBase@@IAEJKABU_GUID@@PAPAX@Z @ 0x69BDA4C4 (-_GetSelectedItem@CWRLExecuteCommandBase@@IAEJKABU_GUID@@PAPAX@Z.c)
 *     ?_GetStringProperty@CExecuteAppIDAndActivationContext@@AAEJPAUIShellItem2@@ABU_tagpropertykey@@PAPAG@Z @ 0x69BDA53A (-_GetStringProperty@CExecuteAppIDAndActivationContext@@AAEJPAUIShellItem2@@ABU_tagpropertykey@@P.c)
 */

HRESULT __stdcall CExecuteAppIDAndActivationContext::Execute(CExecuteAppIDAndActivationContext *this)
{
  const struct _GUID *v1; // ecx
  HRESULT SelectedItem; // esi
  CExecuteAppIDAndActivationContext *v3; // ecx
  CExecuteAppIDAndActivationContext *v4; // ecx
  CExecuteAppIDAndActivationContext *v5; // ecx
  int StringProperty; // eax
  CExecuteAppIDAndActivationContext *v7; // ecx
  struct _GUID v9; // [esp+10h] [ebp-40h] BYREF
  LPCWCH lpString1; // [esp+20h] [ebp-30h] BYREF
  int v11; // [esp+24h] [ebp-2Ch]
  int v12; // [esp+28h] [ebp-28h]
  void *ppv; // [esp+2Ch] [ebp-24h] BYREF
  unsigned __int16 *v14; // [esp+30h] [ebp-20h] BYREF
  int v15; // [esp+34h] [ebp-1Ch]
  int v16; // [esp+38h] [ebp-18h]
  struct IShellItem2 *v17[4]; // [esp+3Ch] [ebp-14h] BYREF
  int v18; // [esp+4Ch] [ebp-4h]

  v17[0] = 0;
  v18 = 0;
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v17);
  SelectedItem = CWRLExecuteCommandBase::_GetSelectedItem(this, 0, v1, (void **)v17);
  if ( SelectedItem >= 0 )
  {
    lpString1 = 0;
    v11 = 0;
    v12 = 0;
    LOBYTE(v18) = 1;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&lpString1);
    v11 = -1;
    v12 = -1;
    SelectedItem = CExecuteAppIDAndActivationContext::_GetStringProperty(
                     v3,
                     v17[0],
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
        SelectedItem = CExecuteAppIDAndActivationContext::_GetGUIDProperty(
                         v4,
                         v17[0],
                         (const struct _tagpropertykey *)v4,
                         &v9);
        if ( SelectedItem == -2147023728 )
        {
          v9 = PCSetting::HostID::PCSettings;
          SelectedItem = 0;
        }
        if ( SelectedItem >= 0 )
        {
          v14 = 0;
          v15 = 0;
          v16 = 0;
          LOBYTE(v18) = 2;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v14);
          v15 = -1;
          v16 = -1;
          StringProperty = CExecuteAppIDAndActivationContext::_GetStringProperty(
                             v5,
                             v17[0],
                             &PKEY_AppUserModel_ActivationContext,
                             &v14);
          SelectedItem = StringProperty != -2147023728 ? StringProperty : 0;
          if ( SelectedItem >= 0 )
            SelectedItem = CExecuteAppIDAndActivationContext::_ExecuteSettingActivationContext(this, v14, v17[0], &v9);
          LOBYTE(v18) = 3;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v14);
        }
      }
      else
      {
        ppv = 0;
        LOBYTE(v18) = 4;
        SelectedItem = PSCreateMemoryPropertyStore(&_GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, &ppv);
        if ( SelectedItem >= 0 )
        {
          LOWORD(v9.Data1) = 31;
          *(_DWORD *)v9.Data4 = lpString1;
          SelectedItem = (*(int (__thiscall **)(_DWORD, void *, const PROPERTYKEY *, struct _GUID *))(*(_DWORD *)ppv + 24))(
                           *(_DWORD *)(*(_DWORD *)ppv + 24),
                           ppv,
                           &PKEY_AppUserModel_ID,
                           &v9);
          if ( SelectedItem >= 0 )
          {
            v14 = 0;
            v15 = 0;
            v16 = 0;
            LOBYTE(v18) = 5;
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v14);
            v15 = -1;
            v16 = -1;
            CExecuteAppIDAndActivationContext::_GetStringProperty(
              v7,
              v17[0],
              &PKEY_AppUserModel_ActivationContext,
              &v14);
            SelectedItem = CExecuteAppIDAndActivationContext::_ExecuteAppIDAndActivationContext(
                             this,
                             lpString1,
                             v14,
                             (struct IPropertyStore *)ppv);
            LOBYTE(v18) = 6;
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v14);
          }
        }
        LOBYTE(v18) = 7;
        CPropertyStoreHelperBase<IPropertyStore>::ClearPropertyStore(&ppv);
      }
    }
    LOBYTE(v18) = 8;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&lpString1);
  }
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v17);
  return SelectedItem;
}
