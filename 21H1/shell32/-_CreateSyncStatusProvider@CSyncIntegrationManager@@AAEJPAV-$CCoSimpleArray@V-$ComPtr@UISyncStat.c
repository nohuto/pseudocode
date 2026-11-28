/*
 * XREFs of ?_CreateSyncStatusProvider@CSyncIntegrationManager@@AAEJPAV?$CCoSimpleArray@V?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@$0PPPPPPPO@VCISyncStatusProviderInfoComparer@@@@ABU_GUID@@PAUISyncStatusProvider@@@Z @ 0x698D32A3
 * Callers:
 *     ?_LoadProvidersFromRegistry@CSyncIntegrationManager@@AAEJXZ @ 0x698D30D5 (-_LoadProvidersFromRegistry@CSyncIntegrationManager@@AAEJXZ.c)
 * Callees:
 *     ?CSyncStatusProviderInfo_CreateInstance@@YGJABU_GUID@@PAUHKEY__@@PAUISyncStatusProvider@@0PAPAX@Z @ 0x698D3555 (-CSyncStatusProviderInfo_CreateInstance@@YGJABU_GUID@@PAUHKEY__@@PAUISyncStatusProvider@@0PAPAX@.c)
 *     ?InternalRelease@?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@IAEKXZ @ 0x698E6BBB (-InternalRelease@-$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??$_Add@ABV?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@@?$CTSimpleArray@V?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@@@VCISyncStatusProviderInfoComparer@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@@@@@QAEJABV?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@PAI@Z @ 0x698EEDB1 (--$_Add@ABV-$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@@-$CTSimpleArray@V-$ComPtr@UISyncS.c)
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     ??1?$CTSmartObj@PAUHKEY__@@V?$CAutoHandle_Policy@PAUHKEY__@@@@@@QAE@XZ @ 0x6996F809 (--1-$CTSmartObj@PAUHKEY__@@V-$CAutoHandle_Policy@PAUHKEY__@@@@@@QAE@XZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __stdcall CSyncIntegrationManager::_CreateSyncStatusProvider(int a1, GUID *rguid, const struct _GUID *a3)
{
  signed int Instance; // esi
  LSTATUS v4; // eax
  bool v5; // sf
  HKEY v6; // ecx
  int v7; // ecx
  const struct _GUID *v9; // [esp+0h] [ebp-284h]
  void **v10; // [esp+4h] [ebp-280h]
  HKEY phkResult; // [esp+14h] [ebp-270h] BYREF
  int v12; // [esp+18h] [ebp-26Ch] BYREF
  WCHAR SubKey[260]; // [esp+1Ch] [ebp-268h] BYREF
  OLECHAR sz[46]; // [esp+224h] [ebp-60h] BYREF
  int v15; // [esp+280h] [ebp-4h]

  if ( (unsigned int)(StringFromGUID2(rguid, sz, 39) - 1) > 0x26 )
    return -2147024774;
  phkResult = 0;
  Instance = StringCchPrintfW(
               SubKey,
               0x104u,
               L"%s\\%s",
               L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\OSSyncStatusProviders",
               sz);
  if ( Instance >= 0 )
  {
    v4 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, SubKey, 0, 1u, &phkResult);
    Instance = v4;
    v5 = v4 < 0;
    if ( v4 > 0 )
    {
      Instance = (unsigned __int16)v4 | 0x80070000;
      v5 = 1;
    }
    if ( !v5 )
    {
      v12 = 0;
      Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>::InternalRelease(&v12);
      Instance = CSyncStatusProviderInfo_CreateInstance(a3, v6, (struct ISyncStatusProvider *)&v12, v9, v10);
      if ( Instance >= 0 )
        Instance = CTSimpleArray<Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>>,CISyncStatusProviderInfoComparer,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>>>::_Add<Microsoft::WRL::ComPtr<ISyncStatusProviderInfo> const &>(
                     a1,
                     &v12,
                     v7);
      Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>::InternalRelease(&v12);
    }
  }
  v15 = 0;
  CTSmartObj<HKEY__ *,CAutoHandle_Policy<HKEY__ *>>::~CTSmartObj<HKEY__ *,CAutoHandle_Policy<HKEY__ *>>(&phkResult);
  v15 = -1;
  return Instance;
}
