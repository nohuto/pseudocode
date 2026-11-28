/*
 * XREFs of ?Persist@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@ABEJPAVBannerMetaData@2345@_N1@Z @ 0x699A69BB
 * Callers:
 *     ?OnBannerHide@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@QAEJW4ScenarioType@2345@PBG_N1@Z @ 0x69D0B0D1 (-OnBannerHide@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@QAEJW4ScenarioType@2345@PBG.c)
 *     ?OnBannerShow@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@QAEJW4ScenarioType@2345@PBG1@Z @ 0x69D0B150 (-OnBannerShow@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@QAEJW4ScenarioType@2345@PBG.c)
 *     ?ResetPreviousBannerUpTime@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@AAEJW4ScenarioType@2345@PBG1@Z @ 0x69D0B48C (-ResetPreviousBannerUpTime@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@AAEJW4Scenario.c)
 * Callees:
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAAJPBGZZ @ 0x698DBD34 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAAJP.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PAUHKEY__@@P6GJPAU1@@Z$1?RegCloseKey@@YGJ0@ZU?$integral_constant@I$0A@@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QAE@XZ @ 0x699238BF (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PAUHKEY__@@P6GJPAU1@@Z$1-RegCloseKey@@YGJ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PAUHKEY__@@P6GJPAU1@@Z$1?RegCloseKey@@YGJ0@ZU?$integral_constant@I$0A@@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@@details@wil@@QAEXPAUHKEY__@@@Z @ 0x6992390E (-reset@-$unique_storage@U-$resource_policy@PAUHKEY__@@P6GJPAU1@@Z$1-RegCloseKey@@YGJ0@ZU-$integr.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x699615A1 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_BannersCanTargetKnownFolders@@@details@wil@@QAEX_NW4ReportingKind@3@I@Z @ 0x699A6CA8 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_BannersCanTargetKnownFolders@@@details@wi.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?Return_Win32@in1diag3@details@wil@@YGJPAXIPBDK@Z @ 0x69A44416 (-Return_Win32@in1diag3@details@wil@@YGJPAXIPBDK@Z.c)
 */

int __thiscall Microsoft::Windows::FileExplorer::Banners::BannerSettings::Persist(
        Microsoft::Windows::FileExplorer::Banners::BannerSettings *this,
        struct Microsoft::Windows::FileExplorer::Banners::BannerMetaData *a2,
        bool a3,
        bool a4)
{
  void *v4; // eax
  int v5; // esi
  void *Key; // eax
  _WORD *v7; // ecx
  _WORD *v8; // edx
  int v10; // ecx
  _WORD *v11; // ecx
  _WORD *v12; // edx
  void *v14; // eax
  unsigned int v16; // [esp+0h] [ebp-3Ch]
  const char *v17; // [esp+4h] [ebp-38h]
  unsigned int v18; // [esp+8h] [ebp-34h]
  LPCWSTR lpSubKey[3]; // [esp+10h] [ebp-2Ch] BYREF
  BYTE v20[4]; // [esp+1Ch] [ebp-20h] BYREF
  BYTE Data[4]; // [esp+20h] [ebp-1Ch] BYREF
  HKEY hKey; // [esp+24h] [ebp-18h] BYREF
  HKEY phkResult[4]; // [esp+28h] [ebp-14h] BYREF
  int v24; // [esp+38h] [ebp-4h]

  memset(lpSubKey, 0, sizeof(lpSubKey));
  v24 = 0;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_BannersCanTargetKnownFolders>::ReportUsage(1, 0, this);
  v4 = (void *)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                 (int)lpSubKey,
                 (int)L"%s\\%d_%s",
                 L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\BannerSettings",
                 *(_DWORD *)a2,
                 *((_DWORD *)a2 + 1));
  v5 = (int)v4;
  if ( (int)v4 >= 0 )
  {
    phkResult[0] = 0;
    LOBYTE(v24) = 3;
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (__stdcall *)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned int,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
      phkResult,
      0);
    Key = (void *)RegCreateKeyExW(HKEY_CURRENT_USER, lpSubKey[0], 0, 0, 0, 0x20006u, 0, phkResult, 0);
    if ( Key )
      goto LABEL_14;
    Key = (void *)RegSetValueExW(phkResult[0], L"Uptime", 0, 4u, (const BYTE *)a2 + 20, 4u);
    if ( Key )
      goto LABEL_14;
    if ( !a3 )
    {
      v7 = (_WORD *)*((_DWORD *)a2 + 6);
      v8 = v7 + 1;
      while ( *v7++ )
        ;
      Key = (void *)RegSetValueExW(phkResult[0], L"BannerId", 0, 1u, *((const BYTE **)a2 + 6), 2 * (v7 - v8) + 2);
      if ( Key )
        goto LABEL_14;
      Key = (void *)RegSetValueExW(phkResult[0], L"LastShownTime", 0, 3u, (const BYTE *)a2 + 16, 4u);
      if ( Key )
        goto LABEL_14;
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_BannersCanTargetKnownFolders>::ReportUsage(1, 3, v10);
      *(_DWORD *)Data = *(_DWORD *)a2;
      Key = (void *)RegSetValueExW(phkResult[0], L"scenarioType", 0, 4u, Data, 4u);
      if ( Key )
        goto LABEL_14;
      v11 = (_WORD *)*((_DWORD *)a2 + 1);
      v12 = v11 + 1;
      while ( *v11++ )
        ;
      Key = (void *)RegSetValueExW(phkResult[0], L"folderScope", 0, 1u, *((const BYTE **)a2 + 1), 2 * (v11 - v12) + 2);
      if ( Key )
      {
LABEL_14:
        v5 = wil::details::in1diag3::Return_Win32(
               (wil::details::in1diag3 *)"shell\\shell32\\banners\\datamodel.cpp",
               Key,
               v16,
               v17,
               v18);
LABEL_20:
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (__stdcall *)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned int,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (__stdcall *)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned int,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>((int *)phkResult);
        goto LABEL_21;
      }
      hKey = 0;
      LOBYTE(v24) = 10;
      wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (__stdcall *)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned int,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
        &hKey,
        0);
      v14 = (void *)RegCreateKeyExW(
                      HKEY_CURRENT_USER,
                      L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\BannerSettings",
                      0,
                      0,
                      0,
                      0x20006u,
                      0,
                      &hKey,
                      0);
      if ( v14
        || (*(_DWORD *)v20 = *(_DWORD *)a2,
            (v14 = (void *)RegSetValueExW(hKey, L"LastShownScenario", 0, 4u, v20, 4u)) != 0) )
      {
        v5 = wil::details::in1diag3::Return_Win32(
               (wil::details::in1diag3 *)"shell\\shell32\\banners\\datamodel.cpp",
               v14,
               v16,
               v17,
               v18);
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (__stdcall *)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned int,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (__stdcall *)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned int,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>((int *)&hKey);
        goto LABEL_20;
      }
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (__stdcall *)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned int,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (__stdcall *)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned int,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>((int *)&hKey);
    }
    v5 = 0;
    goto LABEL_20;
  }
  wil::details::in1diag3::Return_Hr(
    (wil::details::in1diag3 *)"shell\\shell32\\banners\\datamodel.cpp",
    v4,
    v16,
    v17,
    v18);
LABEL_21:
  v24 = 13;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)lpSubKey);
  return v5;
}
