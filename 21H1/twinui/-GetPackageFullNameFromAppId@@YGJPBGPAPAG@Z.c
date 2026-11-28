/*
 * XREFs of ?GetPackageFullNameFromAppId@@YGJPBGPAPAG@Z @ 0x103E821F
 * Callers:
 *     ?_InitializeContentionAppList@CLockScreenApplicationFlyout@@AAEJPAVCSimpleAppList@@PAVElement@DirectUI@@@Z @ 0x102B1510 (-_InitializeContentionAppList@CLockScreenApplicationFlyout@@AAEJPAVCSimpleAppList@@PAVElement@Di.c)
 *     ?_AddAppAtOrder@CLockScreenApplicationManagerBase@@IAEJPAUHKEY__@@PAU_SECURITY_ATTRIBUTES@@W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PBG3I_NPA_N@Z @ 0x103E6169 (-_AddAppAtOrder@CLockScreenApplicationManagerBase@@IAEJPAUHKEY__@@PAU_SECURITY_ATTRIBUTES@@W4LOC.c)
 *     ?_UpdateDeltaList@CLockScreenApplicationManagerBase@@IAEJPAPAG0PAEPBGPAUIPropertyStore@@2E@Z @ 0x103E7536 (-_UpdateDeltaList@CLockScreenApplicationManagerBase@@IAEJPAPAG0PAEPBGPAUIPropertyStore@@2E@Z.c)
 *     ?_ValidateSettingAppAtOrderDoesNotExceedMaxNCBApps@CLockScreenApplicationManagerBase@@IAEJPBGIW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@0PA_N@Z @ 0x103E77D1 (-_ValidateSettingAppAtOrderDoesNotExceedMaxNCBApps@CLockScreenApplicationManagerBase@@IAEJPBGIW4.c)
 *     ?GetRegisteredNCBEntriesForType@@YGJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PAUIBackgroundTaskCapability@@PAUILockScreenApplicationManager@@PBGIPAUREGISTERED_NCB_ENTRY@@PAI@Z @ 0x103E844D (-GetRegisteredNCBEntriesForType@@YGJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PAUIBackgroundTaskCa.c)
 *     ?IsNCBAvailableForApp@@YG_NPBG0@Z @ 0x103E8D1C (-IsNCBAvailableForApp@@YG_NPBG0@Z.c)
 *     ?_GetRegisteredAppsForPackageForType@@YGJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PAUILockScreenApplicationManager@@PBGPAVCSimpleCaseInsensitiveOrdinalStringArray@@@Z @ 0x103E92E2 (-_GetRegisteredAppsForPackageForType@@YGJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PAUILockScreenA.c)
 * Callees:
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEXXZ @ 0x100AB0F6 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEXXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QBEJU_tagpropertykey@@PAPAG@Z @ 0x1020DA13 (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QBEJU_tagpropertyk.c)
 *     ?InitFromItem@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEJPAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@PBU_tagpropertykey@@I@Z @ 0x1020E81C (-InitFromItem@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEJPAUIUnknown@@W4GETPROPERTYSTOREF.c)
 */

HRESULT __fastcall GetPackageFullNameFromAppId(const KNOWNFOLDERID *a1, unsigned __int16 **a2)
{
  HRESULT v3; // edi
  const KNOWNFOLDERID *v5[5]; // [esp-18h] [ebp-30h] BYREF
  void **p_ppv; // [esp-4h] [ebp-1Ch]
  void *ppv; // [esp+10h] [ebp-8h] BYREF
  int v8; // [esp+14h] [ebp-4h] BYREF

  p_ppv = &ppv;
  v5[4] = &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe;
  v5[3] = a1;
  v5[2] = (const KNOWNFOLDERID *)0x4000;
  v5[1] = &FOLDERID_AppsFolder;
  *a2 = 0;
  v3 = SHCreateItemInKnownFolder(v5[1], (DWORD)v5[2], (PCWSTR)v5[3], v5[4], p_ppv);
  if ( v3 >= 0 )
  {
    v8 = 0;
    v3 = CPropertyStoreHelperBase<IPropertyStore>::InitFromItem(
           &v8,
           (_DWORD **)ppv,
           0,
           (int)PKEY_AppUserModel_PackageFullName,
           1);
    if ( v3 >= 0 )
    {
      qmemcpy(v5, PKEY_AppUserModel_PackageFullName, sizeof(v5));
      v3 = CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
             &v8,
             (char)v5[0],
             (int)v5[1],
             (int)v5[2],
             (int)v5[3],
             (int)v5[4],
             a2);
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
    CPropertyStoreHelperBase<IPropertyStore>::ClearPropertyStore(&v8);
  }
  return v3;
}
