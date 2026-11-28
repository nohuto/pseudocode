/*
 * XREFs of ?SetSpotlightWallpaperHelper@Personalization@SystemSettings@@YAJV?$ComPtr@UIDesktopWallpaperPrivate2@@@WRL@Microsoft@@@Z @ 0x18012AC5C
 * Callers:
 *     ?SetSpotlightWallpaperEnabled@Personalization@SystemSettings@@YAJ_N@Z @ 0x18012AFD0 (-SetSpotlightWallpaperEnabled@Personalization@SystemSettings@@YAJ_N@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EFBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlight@@@details@wil@@QEAA_NXZ @ 0x1800FD750 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlight@@@d_ea_1800FD750.c)
 *     ?TraceLoggingInfo@PersonalizeSettingsTelemetry@@SAXPEBDZZ @ 0x180129D64 (-TraceLoggingInfo@PersonalizeSettingsTelemetry@@SAXPEBDZZ.c)
 *     ?unconditional_release_ref@?$com_ptr@UIAgileObject@impl@winrt@@@winrt@@AEAAXXZ @ 0x180129EA4 (-unconditional_release_ref@-$com_ptr@UIAgileObject@impl@winrt@@@winrt@@AEAAXXZ.c)
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z @ 0x18012A1B8 (-throw_hresult@winrt@@YAXUhresult@1@@Z.c)
 *     ??$call@AEAV_lambda_0f3f28ddf4e39a442deeb888ae7bb45f_@@@?$factory_cache_entry@UExtensionFactory@AppExtensions@ApplicationModel@WindowsUdk@winrt@@UIExtensionFactoryStatics@2345@@impl@winrt@@QEAA?AUIInspectable@Foundation@Windows@2@AEAV_lambda_0f3f28ddf4e39a442deeb888ae7bb45f_@@@Z @ 0x18012A400 (--$call@AEAV_lambda_0f3f28ddf4e39a442deeb888ae7bb45f_@@@-$factory_cache_entry@UExtensionFactory@.c)
 *     ??$call@AEAV_lambda_006f615e00c2943c5c6e8e79e09e6d9c_@@@?$factory_cache_entry@UUserProfilePersonalizationSettings@UserProfile@System@WindowsUdk@winrt@@UIActivationFactory@Foundation@Windows@5@@impl@winrt@@QEAA?AUUserProfilePersonalizationSettings@UserProfile@System@WindowsUdk@2@AEAV_lambda_006f615e00c2943c5c6e8e79e09e6d9c_@@@Z @ 0x18012A664 (--$call@AEAV_lambda_006f615e00c2943c5c6e8e79e09e6d9c_@@@-$factory_cache_entry@UUserProfilePerson.c)
 *     __security_check_cookie @ 0x1802271A0 (__security_check_cookie.c)
 *     WINRT_WindowsCreateStringReference @ 0x1802284F7 (WINRT_WindowsCreateStringReference.c)
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall SystemSettings::Personalization::SetSpotlightWallpaperHelper(_QWORD *a1)
{
  _QWORD *v1; // r14
  int v2; // r15d
  __int64 v3; // rcx
  const char *v4; // r9
  void (__fastcall ***v5)(_QWORD, _QWORD, _QWORD); // rbx
  __int64 v6; // r12
  signed int v7; // eax
  __int64 v8; // rsi
  signed int v9; // eax
  unsigned int v10; // r15d
  signed int v11; // eax
  unsigned int v12; // r15d
  signed int v13; // eax
  __int64 v14; // rcx
  signed int v15; // eax
  signed int v16; // eax
  int v17; // eax
  unsigned int v18; // ebx
  __int64 v19; // rcx
  __int64 v21; // rcx
  wil *v22; // rcx
  __int64 v23; // [rsp+30h] [rbp-98h] BYREF
  __int64 v24; // [rsp+38h] [rbp-90h] BYREF
  void (__fastcall ***v25)(_QWORD, void *, __int64 *); // [rsp+40h] [rbp-88h] BYREF
  __int64 v26[2]; // [rsp+48h] [rbp-80h] BYREF
  __int64 v27; // [rsp+58h] [rbp-70h] BYREF
  _QWORD *v28; // [rsp+60h] [rbp-68h]
  HSTRING v29; // [rsp+68h] [rbp-60h] BYREF
  HSTRING_HEADER v30; // [rsp+70h] [rbp-58h] BYREF
  HSTRING string; // [rsp+88h] [rbp-40h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+90h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]

  v1 = a1;
  v28 = a1;
  v2 = -2147467259;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlight>::__private_IsEnabled((__int64)&`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlight>::GetImpl'::`2'::impl) )
  {
    PersonalizeSettingsTelemetry::TraceLoggingInfo("SetSpotlightWallpaperHelper - Undocked");
    if ( WINRT_WindowsCreateStringReference(
           L"WindowsUdk.UI.Shell.DesktopSpotlight.DesktopSpotlightExtension",
           0x3Eu,
           &hstringHeader,
           &string) )
    {
      _o_terminate();
      __debugbreak();
    }
    WINRT_WindowsCreateStringReference(L"com.microsoft.windows.extension.desktopspotlight", 0x30u, &v30, &v29);
    try
    {
      v26[0] = (__int64)&v29;
      v26[1] = (__int64)&string;
      winrt::impl::factory_cache_entry<winrt::WindowsUdk::ApplicationModel::AppExtensions::ExtensionFactory,winrt::WindowsUdk::ApplicationModel::AppExtensions::IExtensionFactoryStatics>::call<_lambda_0f3f28ddf4e39a442deeb888ae7bb45f_ &>(
        v3,
        &v25,
        v26);
      v5 = (void (__fastcall ***)(_QWORD, _QWORD, _QWORD))v25;
      if ( v25 )
      {
        v23 = 0LL;
        (**v25)(
          v25,
          &winrt::impl::guid_storage<winrt::WindowsUdk::UI::Shell::DesktopSpotlight::IDesktopSpotlightExtensionStatics>::value,
          &v23);
        v6 = v23;
        v26[0] = v23;
        if ( v23 )
        {
          v24 = 0LL;
          v7 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v23 + 48LL))(v23, &v24);
          if ( v7 < 0 )
            winrt::throw_hresult(v7);
          v8 = v24;
          v27 = v24;
          if ( v24 )
          {
            v9 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v24 + 48LL))(v24, &v23);
            if ( v9 < 0 )
              winrt::throw_hresult(v9);
            v10 = v23;
            PersonalizeSettingsTelemetry::TraceLoggingInfo(
              "SetSpotlightWallpaperHelper - Undocked imagesCount = %u",
              v23);
            if ( v10 )
            {
              v11 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v8 + 56LL))(v8, &v23);
              if ( v11 < 0 )
                winrt::throw_hresult(v11);
              v12 = (unsigned int)v23 < v10 ? v23 : 0;
              v13 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v8 + 64LL))(v8, v12);
              if ( v13 < 0 )
                winrt::throw_hresult(v13);
              PersonalizeSettingsTelemetry::TraceLoggingInfo(
                "SetSpotlightWallpaperHelper - Undocked SetActiveWallpaperIndex(%u)",
                v12);
            }
            else
            {
              PersonalizeSettingsTelemetry::TraceLoggingInfo("SetSpotlightWallpaperEnabled - Undocked no content - force refresh");
              winrt::impl::factory_cache_entry<winrt::WindowsUdk::System::UserProfile::UserProfilePersonalizationSettings,winrt::Windows::Foundation::IActivationFactory>::call<_lambda_006f615e00c2943c5c6e8e79e09e6d9c_ &>(
                v14,
                &v23);
              v15 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v23 + 80LL))(v23);
              if ( v15 < 0 )
                winrt::throw_hresult(v15);
              v24 = 0LL;
              v16 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v8 + 104LL))(v8, &v24);
              if ( v16 < 0 )
                winrt::throw_hresult(v16);
              if ( v24 )
                winrt::com_ptr<winrt::impl::IAgileObject>::unconditional_release_ref(&v24);
              winrt::com_ptr<winrt::impl::IAgileObject>::unconditional_release_ref(&v23);
            }
            v2 = 0;
          }
          if ( v8 )
            winrt::com_ptr<winrt::impl::IAgileObject>::unconditional_release_ref(&v27);
        }
        if ( v6 )
          winrt::com_ptr<winrt::impl::IAgileObject>::unconditional_release_ref(v26);
      }
      if ( v5 )
        winrt::com_ptr<winrt::impl::IAgileObject>::unconditional_release_ref((__int64 *)&v25);
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0xA8,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\backgroundcommon.cpp",
        v4);
      LODWORD(v23) = wil::ResultFromCaughtException(v22);
      v2 = v23;
      v1 = v28;
    }
    if ( v2 >= 0 )
      goto LABEL_32;
  }
  PersonalizeSettingsTelemetry::TraceLoggingInfo("SetSpotlightWallpaperHelper - Undocked - default content");
  v17 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, const WCHAR *))(*(_QWORD *)*v1 + 200LL))(*v1, 0LL, 0LL, L"1");
  v18 = v17;
  if ( v17 >= 0 )
  {
LABEL_32:
    v21 = *v1;
    if ( *v1 )
    {
      *v1 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
    }
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xB1,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\backgroundcommon.cpp",
      (const char *)(unsigned int)v17);
    v19 = *v1;
    if ( *v1 )
    {
      *v1 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
    }
    return v18;
  }
}
