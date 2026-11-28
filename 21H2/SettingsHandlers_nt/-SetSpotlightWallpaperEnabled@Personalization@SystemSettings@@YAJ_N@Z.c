/*
 * XREFs of ?SetSpotlightWallpaperEnabled@Personalization@SystemSettings@@YAJ_N@Z @ 0x18012AFD0
 * Callers:
 *     ?UpdateWallpaper@BackgroundChooseBackground@Personalization@SystemSettings@@AEAAJ_K@Z @ 0x1800F8668 (-UpdateWallpaper@BackgroundChooseBackground@Personalization@SystemSettings@@AEAAJ_K@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EFBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlight@@@details@wil@@QEAA_NXZ @ 0x1800FD750 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlight@@@d_ea_1800FD750.c)
 *     ?TraceLoggingInfo@PersonalizeSettingsTelemetry@@SAXPEBDZZ @ 0x180129D64 (-TraceLoggingInfo@PersonalizeSettingsTelemetry@@SAXPEBDZZ.c)
 *     ?unconditional_release_ref@?$com_ptr@UIAgileObject@impl@winrt@@@winrt@@AEAAXXZ @ 0x180129EA4 (-unconditional_release_ref@-$com_ptr@UIAgileObject@impl@winrt@@@winrt@@AEAAXXZ.c)
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z @ 0x18012A1B8 (-throw_hresult@winrt@@YAXUhresult@1@@Z.c)
 *     ??$call@AEAV_lambda_006f615e00c2943c5c6e8e79e09e6d9c_@@@?$factory_cache_entry@UUserProfilePersonalizationSettings@UserProfile@System@WindowsUdk@winrt@@UIActivationFactory@Foundation@Windows@5@@impl@winrt@@QEAA?AUUserProfilePersonalizationSettings@UserProfile@System@WindowsUdk@2@AEAV_lambda_006f615e00c2943c5c6e8e79e09e6d9c_@@@Z @ 0x18012A664 (--$call@AEAV_lambda_006f615e00c2943c5c6e8e79e09e6d9c_@@@-$factory_cache_entry@UUserProfilePerson.c)
 *     ?LogSystemTimeToRegistry@Personalization@SystemSettings@@YAXQEBG0@Z @ 0x18012A92C (-LogSystemTimeToRegistry@Personalization@SystemSettings@@YAXQEBG0@Z.c)
 *     ?DesktopSpotlightStatus@?$consume_WindowsUdk_System_UserProfile_IUserProfilePersonalizationSettings@UIUserProfilePersonalizationSettings@UserProfile@System@WindowsUdk@winrt@@@impl@winrt@@QEBA?AW40UserProfile@System@WindowsUdk@3@XZ @ 0x18012ABB4 (-DesktopSpotlightStatus@-$consume_WindowsUdk_System_UserProfile_IUserProfilePersonalizationSetti.c)
 *     ?SetSpotlightWallpaperHelper@Personalization@SystemSettings@@YAJV?$ComPtr@UIDesktopWallpaperPrivate2@@@WRL@Microsoft@@@Z @ 0x18012AC5C (-SetSpotlightWallpaperHelper@Personalization@SystemSettings@@YAJV-$ComPtr@UIDesktopWallpaperPriv.c)
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3 #try_helpers=1
__int64 __fastcall SystemSettings::Personalization::SetSpotlightWallpaperEnabled(SystemSettings::Personalization *this)
{
  char v1; // si
  HRESULT Instance; // ebx
  __int64 v3; // rdx
  HKEY v4; // rcx
  __int64 v6; // rcx
  HKEY v7; // rcx
  signed int v8; // eax
  int v9; // ebx
  HKEY v10; // rcx
  HKEY v11; // rcx
  HKEY v12; // rcx
  __int64 v13; // rcx
  int v14; // eax
  const char *v15; // r9
  __int64 v16; // rbx
  signed int v17; // eax
  const unsigned __int16 *v18; // rdx
  SystemSettings::Personalization *v19; // rcx
  const unsigned __int16 *v20; // r8
  wil *v21; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v23; // [rsp+48h] [rbp+10h] BYREF
  HKEY v24; // [rsp+50h] [rbp+18h] BYREF
  HKEY hKey; // [rsp+58h] [rbp+20h] BYREF

  v1 = (char)this;
  v24 = 0LL;
  Instance = CoCreateInstance(
               &CLSID_DesktopWallpaper,
               0LL,
               4u,
               &GUID_f7949936_6736_4411_8af8_00b292658bc0,
               (LPVOID *)&v24);
  if ( Instance < 0 )
  {
    v3 = 185LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v3,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\backgroundcommon.cpp",
      (const char *)(unsigned int)Instance);
    v4 = v24;
    if ( v24 )
    {
      v24 = 0LL;
      (*(void (__fastcall **)(HKEY))(*(_QWORD *)v4 + 16LL))(v4);
    }
    return (unsigned int)Instance;
  }
  if ( v1 )
  {
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlight>::__private_IsEnabled((__int64)&`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlight>::GetImpl'::`2'::impl) )
    {
      PersonalizeSettingsTelemetry::TraceLoggingInfo("SetSpotlightWallpaperEnabled - Undocked - enable");
      winrt::impl::factory_cache_entry<winrt::WindowsUdk::System::UserProfile::UserProfilePersonalizationSettings,winrt::Windows::Foundation::IActivationFactory>::call<_lambda_006f615e00c2943c5c6e8e79e09e6d9c_ &>(
        v6,
        &v23);
      if ( (unsigned int)winrt::impl::consume_WindowsUdk_System_UserProfile_IUserProfilePersonalizationSettings<winrt::WindowsUdk::System::UserProfile::IUserProfilePersonalizationSettings>::DesktopSpotlightStatus(&v23) == 2 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xC5,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\backgroundcommon.cpp",
          (const char *)0x80004005LL);
        if ( v23 )
          winrt::com_ptr<winrt::impl::IAgileObject>::unconditional_release_ref(&v23);
        v7 = v24;
        if ( v24 )
        {
          v24 = 0LL;
          (*(void (__fastcall **)(HKEY, _QWORD))(*(_QWORD *)v7 + 16LL))(v7, *(_QWORD *)v7);
        }
        return 2147500037LL;
      }
      v8 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v23 + 56LL))(v23, 1LL);
      if ( v8 < 0 )
        winrt::throw_hresult(v8);
      hKey = v24;
      if ( v24 )
        (*(void (__fastcall **)(HKEY))(*(_QWORD *)v24 + 8LL))(v24);
      v9 = SystemSettings::Personalization::SetSpotlightWallpaperHelper(&hKey);
      if ( v9 < 0 )
      {
        PersonalizeSettingsTelemetry::TraceLoggingInfo("SetSpotlightWallpaperEnabled - Undocked - Delete wallpaper registry");
        hKey = 0LL;
        RegOpenKeyExW(HKEY_CURRENT_USER, L"Control Panel\\Desktop", 0, 2u, &hKey);
        RegDeleteValueW(hKey, L"Wallpaper");
        RegSetValueExW(hKey, L"Wallpaper", 0, 1u, (const BYTE *)&pszDefault, 0);
        if ( hKey )
          RegCloseKey(hKey);
        winrt::com_ptr<winrt::impl::IAgileObject>::unconditional_release_ref(&v23);
        v10 = v24;
        if ( v24 )
        {
          v24 = 0LL;
          (*(void (__fastcall **)(HKEY, _QWORD))(*(_QWORD *)v10 + 16LL))(v10, *(_QWORD *)v10);
        }
        return (unsigned int)v9;
      }
      winrt::com_ptr<winrt::impl::IAgileObject>::unconditional_release_ref(&v23);
    }
  }
  else
  {
    Instance = (*(__int64 (__fastcall **)(HKEY))(*(_QWORD *)v24 + 208LL))(v24);
    if ( Instance < 0 )
    {
      v3 = 224LL;
      goto LABEL_3;
    }
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlight>::__private_IsEnabled((__int64)&`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlight>::GetImpl'::`2'::impl) )
    {
      try
      {
        PersonalizeSettingsTelemetry::TraceLoggingInfo("SetSpotlightWallpaperEnabled - Undocked - disable");
        winrt::impl::factory_cache_entry<winrt::WindowsUdk::System::UserProfile::UserProfilePersonalizationSettings,winrt::Windows::Foundation::IActivationFactory>::call<_lambda_006f615e00c2943c5c6e8e79e09e6d9c_ &>(
          v13,
          &v23);
        v14 = winrt::impl::consume_WindowsUdk_System_UserProfile_IUserProfilePersonalizationSettings<winrt::WindowsUdk::System::UserProfile::IUserProfilePersonalizationSettings>::DesktopSpotlightStatus(&v23);
        v16 = v23;
        if ( v14 != 2 )
        {
          v17 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v23 + 56LL))(v23, 0LL);
          if ( v17 < 0 )
            winrt::throw_hresult(v17);
          SystemSettings::Personalization::LogSystemTimeToRegistry(v19, v18, v20);
        }
        if ( v16 )
          winrt::com_ptr<winrt::impl::IAgileObject>::unconditional_release_ref(&v23);
      }
      catch ( ... )
      {
        wil::details::in1diag3::Log_CaughtException(
          retaddr,
          (void *)0xF1,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\backgroundcommon.cpp",
          v15);
        LODWORD(v23) = wil::ResultFromCaughtException(v21);
        v11 = v24;
        if ( v24 )
        {
          v24 = 0LL;
          (*(void (__fastcall **)(HKEY))(*(_QWORD *)v11 + 16LL))(v11);
        }
        return (unsigned int)v23;
      }
    }
  }
  v12 = v24;
  if ( v24 )
  {
    v24 = 0LL;
    (*(void (__fastcall **)(HKEY))(*(_QWORD *)v12 + 16LL))(v12);
  }
  return 0LL;
}
