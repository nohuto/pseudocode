/*
 * XREFs of ?Initialize@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@QAEJXZ @ 0x69908B8E
 * Callers:
 *     ?LoadSchema@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@MAEJXZ @ 0x69908DB0 (-LoadSchema@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@MAEJXZ.c)
 *     ?GetBannerSettings@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@SGPAVBannerSettings@2345@XZ @ 0x69D07FEB (-GetBannerSettings@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@SGPAVBannerSettings@2.c)
 *     ?Matches@BannerData@Banners@FileExplorer@Windows@Microsoft@@QAE_NPAUISyncRootManager@@PBG1@Z @ 0x69D0AB5C (-Matches@BannerData@Banners@FileExplorer@Windows@Microsoft@@QAE_NPAUISyncRootManager@@PBG1@Z.c)
 *     ?UpdateSettings@BannerData@Banners@FileExplorer@Windows@Microsoft@@AAEJW4BANNER_NOTIFICATION_EVENT@@@Z @ 0x69D0B8A0 (-UpdateSettings@BannerData@Banners@FileExplorer@Windows@Microsoft@@AAEJW4BANNER_NOTIFICATION_EVE.c)
 * Callees:
 *     ?SHRegGetDWORD@@YGJPAUHKEY__@@PBG1PAK@Z @ 0x6991748D (-SHRegGetDWORD@@YGJPAUHKEY__@@PBG1PAK@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PAUHKEY__@@P6GJPAU1@@Z$1?RegCloseKey@@YGJ0@ZU?$integral_constant@I$0A@@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QAE@XZ @ 0x699238BF (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PAUHKEY__@@P6GJPAU1@@Z$1-RegCloseKey@@YGJ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PAUHKEY__@@P6GJPAU1@@Z$1?RegCloseKey@@YGJ0@ZU?$integral_constant@I$0A@@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QAEPAPAUHKEY__@@XZ @ 0x69982358 (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PAUHKEY__@@P6GJPAU1@@Z$1-RegCloseKey@@Y.c)
 *     ??0BannerMetaData@Banners@FileExplorer@Windows@Microsoft@@QAE@XZ @ 0x699A6411 (--0BannerMetaData@Banners@FileExplorer@Windows@Microsoft@@QAE@XZ.c)
 *     ??1BannerMetaData@Banners@FileExplorer@Windows@Microsoft@@QAE@XZ @ 0x699A6428 (--1BannerMetaData@Banners@FileExplorer@Windows@Microsoft@@QAE@XZ.c)
 *     ?Add@?$CTSimpleArray@VBannerMetaData@Banners@FileExplorer@Windows@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@VBannerMetaData@Banners@FileExplorer@Windows@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@VBannerMetaData@Banners@FileExplorer@Windows@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@VBannerMetaData@Banners@FileExplorer@Windows@Microsoft@@@@@@QAEJ$$QAVBannerMetaData@Banners@FileExplorer@Windows@Microsoft@@PAI@Z @ 0x699A6508 (-Add@-$CTSimpleArray@VBannerMetaData@Banners@FileExplorer@Windows@Microsoft@@$0PPPPPPPO@V-$CTPol.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_BannersCanTargetKnownFolders@@@details@wil@@QAEX_NW4ReportingKind@3@I@Z @ 0x699A6CA8 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_BannersCanTargetKnownFolders@@@details@wi.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?IsEmpty@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QBE_NXZ @ 0x69A1EF28 (-IsEmpty@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QBE_NXZ.c)
 *     ?_InitializeFromRegistry@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPAUHKEY__@@PBG_N@Z @ 0x69B5AE5A (-_InitializeFromRegistry@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows.c)
 */

unsigned int __thiscall Microsoft::Windows::FileExplorer::Banners::BannerSettings::Initialize(
        Microsoft::Windows::FileExplorer::Banners::BannerSettings *this)
{
  HKEY *v2; // eax
  LSTATUS v3; // eax
  int v4; // ecx
  unsigned int v5; // esi
  DWORD v6; // esi
  HKEY *v7; // eax
  int v8; // ecx
  int v9; // eax
  int v10; // ecx
  int v11; // ecx
  DWORD i; // [esp-1Ch] [ebp-9Ch]
  const unsigned __int16 *v13; // [esp+0h] [ebp-80h]
  unsigned int *v14; // [esp+4h] [ebp-7Ch]
  int v15; // [esp+10h] [ebp-70h] BYREF
  _BYTE v16[12]; // [esp+14h] [ebp-6Ch] BYREF
  _BYTE pvData[4]; // [esp+20h] [ebp-60h] BYREF
  int v18; // [esp+24h] [ebp-5Ch] BYREF
  _BYTE v19[12]; // [esp+28h] [ebp-58h] BYREF
  DWORD pcbData; // [esp+34h] [ebp-4Ch] BYREF
  DWORD cchName; // [esp+38h] [ebp-48h] BYREF
  int v22; // [esp+3Ch] [ebp-44h] BYREF
  HKEY hKey; // [esp+40h] [ebp-40h] BYREF
  HKEY hkey; // [esp+44h] [ebp-3Ch] BYREF
  WCHAR SubKey[26]; // [esp+48h] [ebp-38h] BYREF
  int v26; // [esp+7Ch] [ebp-4h]

  if ( byte_69D445E8 )
    return 1;
  hKey = 0;
  v26 = 1;
  v2 = (HKEY *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (__stdcall *)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned int,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::put(&hKey);
  v3 = RegOpenKeyExW(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\BannerSettings",
         0,
         0x20019u,
         v2);
  v5 = v3;
  if ( v3 )
  {
    if ( v3 > 0 )
      v5 = (unsigned __int16)v3 | 0x80070000;
  }
  else
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_BannersCanTargetKnownFolders>::ReportUsage(1, 0, v4);
    v6 = 0;
    for ( i = 0; ; i = v6 )
    {
      cchName = 20;
      if ( RegEnumKeyExW(hKey, i, SubKey, &cchName, 0, 0, 0, 0) )
        break;
      hkey = 0;
      LOBYTE(v26) = 3;
      v7 = (HKEY *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (__stdcall *)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned int,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::put(&hkey);
      if ( !RegOpenKeyExW(hKey, SubKey, 0, 0x20019u, v7) )
      {
        Microsoft::Windows::FileExplorer::Banners::BannerMetaData::BannerMetaData((Microsoft::Windows::FileExplorer::Banners::BannerMetaData *)&v15);
        LOBYTE(v26) = 4;
        v22 = 0;
        if ( SHRegGetDWORD((HKEY)L"scenarioType", &v22, v13, v14) >= 0 )
        {
          v9 = v22;
        }
        else
        {
          v9 = 0;
          v22 = 0;
        }
        v15 = v9;
        if ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_InitializeFromRegistry(
               hkey,
               L"BannerId",
               v8) >= 0
          && !(unsigned __int8)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::IsEmpty(v19)
          && Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_InitializeFromRegistry(
               hkey,
               L"folderScope",
               v10) >= 0
          && !(unsigned __int8)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::IsEmpty(v16) )
        {
          pcbData = 4;
          if ( !RegGetValueW(hkey, 0, L"LastShownTime", 8u, 0, pvData, &pcbData) )
          {
            if ( SHRegGetDWORD((HKEY)L"Uptime", &v18, v13, v14) < 0 )
              v18 = 0;
            CTSimpleArray<Microsoft::Windows::FileExplorer::Banners::BannerMetaData,4294967294,CTPolicyCoTaskMem<Microsoft::Windows::FileExplorer::Banners::BannerMetaData>,CSimpleArrayStandardCompareHelper<Microsoft::Windows::FileExplorer::Banners::BannerMetaData>,CSimpleArrayStandardMergeHelper<Microsoft::Windows::FileExplorer::Banners::BannerMetaData>>::Add(
              &v15,
              v11);
          }
        }
        LOBYTE(v26) = 3;
        Microsoft::Windows::FileExplorer::Banners::BannerMetaData::~BannerMetaData((Microsoft::Windows::FileExplorer::Banners::BannerMetaData *)&v15);
      }
      LOBYTE(v26) = 1;
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (__stdcall *)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned int,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (__stdcall *)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned int,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>(&hkey);
      ++v6;
    }
    byte_69D445E8 = 1;
    v5 = 0;
  }
  v26 = -1;
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (__stdcall *)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned int,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (__stdcall *)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned int,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>(&hKey);
  return v5;
}
