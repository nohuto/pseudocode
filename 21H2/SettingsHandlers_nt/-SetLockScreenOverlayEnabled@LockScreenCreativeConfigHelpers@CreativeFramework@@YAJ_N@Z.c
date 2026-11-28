/*
 * XREFs of ?SetLockScreenOverlayEnabled@LockScreenCreativeConfigHelpers@CreativeFramework@@YAJ_N@Z @ 0x180118BD8
 * Callers:
 *     ?DoGenericAsyncWork@LockScreenOverlayEnabled@Personalization@SystemSettings@@EEAAXXZ @ 0x180119630 (-DoGenericAsyncWork@LockScreenOverlayEnabled@Personalization@SystemSettings@@EEAAXXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EFBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180044A48 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x180046410 (-ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGG.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x18005A3C8 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ?GetCurrentUserSidString@LockScreenCreativeConfigHelpers@CreativeFramework@@YAJPEAPEAG@Z @ 0x180114234 (-GetCurrentUserSidString@LockScreenCreativeConfigHelpers@CreativeFramework@@YAJPEAPEAG@Z.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_WindowsSpotlightV3@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x180117784 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_WindowsSpotlightV3@@@det.c)
 */

__int64 __fastcall CreativeFramework::LockScreenCreativeConfigHelpers::SetLockScreenOverlayEnabled(
        CreativeFramework::LockScreenCreativeConfigHelpers *this)
{
  unsigned int v1; // r8d
  int v2; // ebx
  unsigned __int16 **v3; // rdx
  int CurrentUserSidString; // eax
  void *v5; // rbx
  unsigned int v6; // edi
  int v7; // eax
  unsigned __int32 v8; // eax
  __int64 v9; // rdx
  int v10; // eax
  unsigned __int32 v11; // eax
  __int64 v12; // rdx
  HKEY hKey; // [rsp+50h] [rbp-19h] BYREF
  LPVOID pv; // [rsp+58h] [rbp-11h] BYREF
  signed __int32 v16; // [rsp+60h] [rbp-9h] BYREF
  LPCWSTR v17[3]; // [rsp+68h] [rbp-1h] BYREF
  LPCWSTR lpSubKey[8]; // [rsp+80h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]
  __int64 Data; // [rsp+D8h] [rbp+6Fh] BYREF
  int v21; // [rsp+E0h] [rbp+77h] BYREF
  char v22; // [rsp+E4h] [rbp+7Bh]
  HKEY phkResult; // [rsp+E8h] [rbp+7Fh] BYREF

  v1 = `wil::Feature<__WilFeatureTraits_Feature_WindowsSpotlightV3>::GetImpl'::`2'::impl;
  v2 = (unsigned __int8)this;
  if ( (`wil::Feature<__WilFeatureTraits_Feature_WindowsSpotlightV3>::GetImpl'::`2'::impl & 4) == 0 )
  {
    Data = *(_QWORD *)wil::details::FeatureImpl<__WilFeatureTraits_Feature_WindowsSpotlightV3>::GetCachedFeatureEnabledState(
                        (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_WindowsSpotlightV3>::GetImpl'::`2'::impl,
                        &v16);
    v1 = Data;
  }
  v21 = 4;
  v22 = 3;
  wil::details::ReportUsageToService(
    (__int64)&unk_180346438,
    0xA836A7u,
    (v1 >> 10) & 1,
    (v1 >> 11) & 1,
    (__int64)&v21,
    1u,
    3);
  LODWORD(Data) = v2;
  pv = 0LL;
  CurrentUserSidString = CreativeFramework::LockScreenCreativeConfigHelpers::GetCurrentUserSidString(
                           (CreativeFramework::LockScreenCreativeConfigHelpers *)&pv,
                           v3);
  v5 = pv;
  v6 = CurrentUserSidString;
  if ( CurrentUserSidString < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x182,
      (__int64)"onecoreuap\\internal\\shell\\inc\\LockScreenCreativeConfigHelpers.h",
      (const char *)(unsigned int)CurrentUserSidString);
LABEL_26:
    if ( v5 )
      CoTaskMemFree(v5);
    return v6;
  }
  memset(lpSubKey, 0, 24);
  v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
         (__int64)lpSubKey,
         (__int64)L"%s\\%s",
         pv,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\ContentDeliveryManager");
  v6 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x184,
      (__int64)"onecoreuap\\internal\\shell\\inc\\LockScreenCreativeConfigHelpers.h",
      (const char *)(unsigned int)v7);
LABEL_24:
    if ( lpSubKey[0] )
      CoTaskMemFree((LPVOID)lpSubKey[0]);
    goto LABEL_26;
  }
  hKey = 0LL;
  v8 = RegCreateKeyExW(HKEY_USERS, lpSubKey[0], 0, 0LL, 0, 0xF003Fu, 0LL, &hKey, 0LL);
  if ( v8 )
  {
    v9 = 391LL;
LABEL_11:
    v6 = wil::details::in1diag3::Return_Win32(
           retaddr,
           (void *)v9,
           (__int64)"onecoreuap\\internal\\shell\\inc\\LockScreenCreativeConfigHelpers.h",
           (const char *)v8);
LABEL_22:
    if ( hKey )
      RegCloseKey(hKey);
    goto LABEL_24;
  }
  v8 = RegSetKeyValueW(hKey, 0LL, L"RotatingLockScreenOverlayEnabled", 4u, &Data, 4u);
  if ( v8 )
  {
    v9 = 392LL;
    goto LABEL_11;
  }
  memset(v17, 0, sizeof(v17));
  v10 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
          (__int64)v17,
          (__int64)L"%s\\%s",
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Authentication\\LogonUI\\Creative",
          v5);
  v6 = v10;
  if ( v10 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x18C,
      (__int64)"onecoreuap\\internal\\shell\\inc\\LockScreenCreativeConfigHelpers.h",
      (const char *)(unsigned int)v10);
LABEL_20:
    if ( v17[0] )
      CoTaskMemFree((LPVOID)v17[0]);
    goto LABEL_22;
  }
  phkResult = 0LL;
  v11 = RegCreateKeyExW(HKEY_LOCAL_MACHINE, v17[0], 0, 0LL, 0, 0xF003Fu, 0LL, &phkResult, 0LL);
  if ( v11 )
  {
    v12 = 399LL;
    goto LABEL_18;
  }
  v11 = RegSetKeyValueW(phkResult, 0LL, L"RotatingLockScreenOverlayEnabled", 4u, &Data, 4u);
  if ( v11 )
  {
    v12 = 400LL;
LABEL_18:
    v6 = wil::details::in1diag3::Return_Win32(
           retaddr,
           (void *)v12,
           (__int64)"onecoreuap\\internal\\shell\\inc\\LockScreenCreativeConfigHelpers.h",
           (const char *)v11);
    if ( phkResult )
      RegCloseKey(phkResult);
    goto LABEL_20;
  }
  if ( phkResult )
    RegCloseKey(phkResult);
  if ( v17[0] )
    CoTaskMemFree((LPVOID)v17[0]);
  if ( hKey )
    RegCloseKey(hKey);
  if ( lpSubKey[0] )
    CoTaskMemFree((LPVOID)lpSubKey[0]);
  if ( v5 )
    CoTaskMemFree(v5);
  return 0LL;
}
