/*
 * XREFs of ?InitializeResMessage@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAAJPAUHINSTANCE__@@HZZ @ 0x101AA19D
 * Callers:
 *     ?_GetErrorMessage@CActivationErrorPopup@@QAEJAAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z @ 0x101AF188 (-_GetErrorMessage@CActivationErrorPopup@@QAEJAAV-$NativeString@V-$CoTaskMemPolicy@G@Internal@Win.c)
 *     ?_CreateActionItem@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@IAEXPAUHSTRING__@@@Z @ 0x102226CB (-_CreateActionItem@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@IAEX.c)
 *     ?_CreateDialog@EDPNotificationHost@@AAEJW4EDP_POLICY_RESULT@@PBG@Z @ 0x10356115 (-_CreateDialog@EDPNotificationHost@@AAEJW4EDP_POLICY_RESULT@@PBG@Z.c)
 *     ?AddHeaderInfo@SettingsUI@@QAEXPBG0_N@Z @ 0x1035DD52 (-AddHeaderInfo@SettingsUI@@QAEXPBG0_N@Z.c)
 *     ?AddProgressUI@SettingsUI@@QAEJPBG@Z @ 0x1035DEA4 (-AddProgressUI@SettingsUI@@QAEJPBG@Z.c)
 *     ?Create@SettingsUI@@SGJPAVAppInfo@@PAUIPopupBase@@PAPAV1@@Z @ 0x1035DF8C (-Create@SettingsUI@@SGJPAVAppInfo@@PAUIPopupBase@@PAPAV1@@Z.c)
 *     ?AddProgressUI@AccountsSettingsUI@@QAEJPBG_N@Z @ 0x10360A7D (-AddProgressUI@AccountsSettingsUI@@QAEJPBG_N@Z.c)
 *     ?Create@AccountsSettingsUI@@SGJPAVAppInfo@@PAUIPopupBase@@_NPAPAV1@@Z @ 0x10360B6A (-Create@AccountsSettingsUI@@SGJPAVAppInfo@@PAUIPopupBase@@_NPAPAV1@@Z.c)
 *     ?LoadResStrings@@YGXXZ @ 0x1036158B (-LoadResStrings@@YGXXZ.c)
 *     ?_InitItem@AccountsSettingsButton@@AAEJPBG0U_tagICON_DETAILS@@0W4tagACCOUNTSTATE@@W4ACCOUNT_ACTION@@W4ACCOUNT_CMD_TYPE@@PAVAppInfo@@IPAUIPopupBase@@PAUICommandInvoker@@@Z @ 0x10361819 (-_InitItem@AccountsSettingsButton@@AAEJPBG0U_tagICON_DETAILS@@0W4tagACCOUNTSTATE@@W4ACCOUNT_ACTI.c)
 *     ?Create@AccountActionsUI@@SGJPAVAppInfo@@W4ACCOUNT_CMD_TYPE@@PAUIPopupBase@@IPBG3W4ACCOUNT_ACTION@@PAPAV1@@Z @ 0x103634AC (-Create@AccountActionsUI@@SGJPAVAppInfo@@W4ACCOUNT_CMD_TYPE@@PAUIPopupBase@@IPBG3W4ACCOUNT_ACTIO.c)
 *     ?_ShowToast@CRunningShareUI@@AAEJW4__MIDL___MIDL_itf_sharinganddevicesprivate_0000_0000_0001@@@Z @ 0x1036B827 (-_ShowToast@CRunningShareUI@@AAEJW4__MIDL___MIDL_itf_sharinganddevicesprivate_0000_0000_0001@@@Z.c)
 *     ?ShowProjectConnectionErrorToast@DevicesCharmProjectionManager@@CGJW4MiracastConnectionError@@@Z @ 0x10371FE9 (-ShowProjectConnectionErrorToast@DevicesCharmProjectionManager@@CGJW4MiracastConnectionError@@@Z.c)
 *     ?_InitUI@ProgressTile@@AAEJPAUIShellTaskScheduler@@@Z @ 0x1037B77D (-_InitUI@ProgressTile@@AAEJPAUIShellTaskScheduler@@@Z.c)
 *     ?_UpdateAccName@SharingUI@@AAEXXZ @ 0x10380109 (-_UpdateAccName@SharingUI@@AAEXXZ.c)
 *     ?_AddDialogButtons@CStorageLibraryUI@@AAEJXZ @ 0x103B3C1B (-_AddDialogButtons@CStorageLibraryUI@@AAEJXZ.c)
 *     ?_ShowDialog@CStorageLibraryUI@@AAEJPAUHWND__@@PAUIShellItem@@1PA_N@Z @ 0x103B3D0D (-_ShowDialog@CStorageLibraryUI@@AAEJPAUHWND__@@PAUIShellItem@@1PA_N@Z.c)
 *     ?s_InitializePickerParams@CStorageLibraryUI@@CGJPAUIShellItem@@PAVCPickerParameters@@@Z @ 0x103B3FB3 (-s_InitializePickerParams@CStorageLibraryUI@@CGJPAUIShellItem@@PAVCPickerParameters@@@Z.c)
 *     ?GetProtectedContentMessage@CScreenShooter@@SGJPAPAG@Z @ 0x103FA466 (-GetProtectedContentMessage@CScreenShooter@@SGJPAPAG@Z.c)
 *     ?Initialize@PermissionsUI@@IAEJPAVAppInfo@@PAUIPopupWindow@@@Z @ 0x1040079D (-Initialize@PermissionsUI@@IAEJPAVAppInfo@@PAUIPopupWindow@@@Z.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z @ 0x100A3D4D (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ??$_InitializeHelper@V_lambda_a5baf0a5a672904cd7917dcd5ce5e976_@@@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGPADABV_lambda_a5baf0a5a672904cd7917dcd5ce5e976_@@@Z @ 0x101A9925 (--$_InitializeHelper@V_lambda_a5baf0a5a672904cd7917dcd5ce5e976_@@@-$NativeString@V-$CoTaskMemPol.c)
 *     ?FindAndSize@ResourceString@Internal@Windows@@SG_NPAUHINSTANCE__@@IGPAPBGPAG@Z @ 0x101AA0CC (-FindAndSize@ResourceString@Internal@Windows@@SG_NPAUHINSTANCE__@@IGPAPBGPAG@Z.c)
 */

int Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResMessage(
        int a1,
        HMODULE a2,
        unsigned int a3,
        ...)
{
  HINSTANCE v3; // ecx
  const void *v4; // edi
  int v5; // esi
  int v6; // ecx
  int v7; // eax
  const unsigned __int16 **v9; // [esp+0h] [ebp-1Ch]
  unsigned __int16 *v10; // [esp+4h] [ebp-18h]
  _DWORD v11[3]; // [esp+8h] [ebp-14h] BYREF
  unsigned int v12; // [esp+14h] [ebp-8h] BYREF
  unsigned __int16 v13; // [esp+18h] [ebp-4h] BYREF
  va_list va; // [esp+30h] [ebp+14h] BYREF

  va_start(va, a3);
  v4 = 0;
  v5 = -2147467259;
  memset(v11, 0, sizeof(v11));
  if ( Windows::Internal::ResourceString::FindAndSize(a3, a2, v3, (const WCHAR **)&v12, &v13, v9, v10) )
  {
    v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           v11,
           (unsigned __int16 *)v12,
           v13);
    v4 = (const void *)v11[0];
    v5 = v7;
  }
  if ( v5 >= 0 )
    v5 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_InitializeHelper<_lambda_a5baf0a5a672904cd7917dcd5ce5e976_>(
           a1,
           v4,
           (int)va,
           v6);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)v11);
  return v5;
}
