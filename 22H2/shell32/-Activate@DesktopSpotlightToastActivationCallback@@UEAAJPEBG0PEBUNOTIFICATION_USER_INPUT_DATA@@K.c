/*
 * XREFs of ?Activate@DesktopSpotlightToastActivationCallback@@UEAAJPEBG0PEBUNOTIFICATION_USER_INPUT_DATA@@K@Z @ 0x18013DB20
 * Callers:
 *     <none>
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180091960 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180096B30 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800BF0D0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801215C4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1IInspectable@Foundation@Windows@winrt@@QEAA@XZ @ 0x1801239A4 (--1IInspectable@Foundation@Windows@winrt@@QEAA@XZ.c)
 *     ??$SpotlightToastUserAction@AEAJ_NAEAPEBG_NH_NJ@DesktopWallpaperTelemetry@@SAXAEAJ$$QEA_NAEAPEBG1$$QEAH1$$QEAJ@Z @ 0x18013A878 (--$SpotlightToastUserAction@AEAJ_NAEAPEBG_NH_NJ@DesktopWallpaperTelemetry@@SAXAEAJ$$QEA_NAEAPEBG.c)
 *     ??0UserProfilePersonalizationSettings@UserProfile@System@WindowsUdk@winrt@@QEAA@XZ @ 0x18013C3E4 (--0UserProfilePersonalizationSettings@UserProfile@System@WindowsUdk@winrt@@QEAA@XZ.c)
 *     ?DesktopSpotlightStatus@?$consume_WindowsUdk_System_UserProfile_IUserProfilePersonalizationSettings@UIUserProfilePersonalizationSettings@UserProfile@System@WindowsUdk@winrt@@@impl@winrt@@QEBAXAEBW40UserProfile@System@WindowsUdk@3@@Z @ 0x18013DEB8 (-DesktopSpotlightStatus@-$consume_WindowsUdk_System_UserProfile_IUserProfilePersonalizationSetti.c)
 *     RestorePreviousWallpaperSettings @ 0x18013EE04 (RestorePreviousWallpaperSettings.c)
 *     SaveToastStateToRegistry @ 0x18013F07C (SaveToastStateToRegistry.c)
 *     ?_LaunchUri@DesktopSpotlightToastActivationCallback@@AEAAJPEBG@Z @ 0x1801419C8 (-_LaunchUri@DesktopSpotlightToastActivationCallback@@AEAAJPEBG@Z.c)
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z @ 0x1801E73E4 (-FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=4 #try_helpers=1
__int64 __fastcall DesktopSpotlightToastActivationCallback::Activate(
        DesktopSpotlightToastActivationCallback *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        const struct NOTIFICATION_USER_INPUT_DATA *a4)
{
  int v5; // eax
  unsigned int v6; // ebx
  int v8; // eax
  unsigned __int16 v9; // r8
  int v10; // ebx
  DesktopSpotlightToastActivationCallback *v11; // rcx
  int v12; // eax
  int v13; // eax
  char v14; // [rsp+40h] [rbp-58h] BYREF
  char v15[3]; // [rsp+41h] [rbp-57h] BYREF
  unsigned __int16 v16[2]; // [rsp+44h] [rbp-54h] BYREF
  int v17; // [rsp+48h] [rbp-50h] BYREF
  unsigned __int16 *v18; // [rsp+50h] [rbp-48h] BYREF
  int v19; // [rsp+58h] [rbp-40h] BYREF
  const unsigned __int16 *v20; // [rsp+60h] [rbp-38h] BYREF
  unsigned __int16 *v21[3]; // [rsp+68h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  v20 = a3;
  v17 = 0;
  if ( CompareStringOrdinal(a3, -1, L"revert", -1, 0) == 2 )
  {
    winrt::WindowsUdk::System::UserProfile::UserProfilePersonalizationSettings::UserProfilePersonalizationSettings((struct IUnknown *)&v18);
    *(_DWORD *)v16 = 0;
    winrt::impl::consume_WindowsUdk_System_UserProfile_IUserProfilePersonalizationSettings<winrt::WindowsUdk::System::UserProfile::IUserProfilePersonalizationSettings>::DesktopSpotlightStatus(
      &v18,
      v16);
    v5 = RestorePreviousWallpaperSettings();
    v6 = v5;
    if ( v5 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x3D,
        (__int64)"shell\\shell32\\unicpp\\DesktopSpotlightToastHelper.h",
        (const char *)(unsigned int)v5);
      winrt::Windows::Foundation::IInspectable::~IInspectable((winrt::Windows::Foundation::IInspectable *)&v18);
      return v6;
    }
    v8 = SaveToastStateToRegistry(2LL);
    if ( v8 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        62LL,
        (__int64)"shell\\shell32\\unicpp\\DesktopSpotlightToastHelper.h",
        (const char *)(unsigned int)v8);
    winrt::Windows::Foundation::IInspectable::~IInspectable((winrt::Windows::Foundation::IInspectable *)&v18);
  }
  else if ( CompareStringOrdinal(a3, -1, L"learn-more", -1, 0) == 2 )
  {
    memset(v21, 0, sizeof(v21));
    v10 = -2147467259;
    if ( !Windows::Internal::ResourceString::FindAndSize(g_hinst, 0xCA37u, v9, (const unsigned __int16 **)&v18, v16)
      || (v10 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                  (__int64)v21,
                  (char *)v18,
                  v16[0]),
          v10 < 0) )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x4A,
        (__int64)"shell\\shell32\\unicpp\\DesktopSpotlightToastHelper.h",
        (const char *)(unsigned int)v10);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v21);
      return (unsigned int)v10;
    }
    v17 = DesktopSpotlightToastActivationCallback::_LaunchUri(v11, v21[0]);
    v12 = SaveToastStateToRegistry(1LL);
    if ( v12 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        77LL,
        (__int64)"shell\\shell32\\unicpp\\DesktopSpotlightToastHelper.h",
        (const char *)(unsigned int)v12);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v21);
  }
  else if ( CompareStringOrdinal(a3, -1, L"dismiss", -1, 0) == 2 )
  {
    v13 = SaveToastStateToRegistry(1LL);
    if ( v13 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        82LL,
        (__int64)"shell\\shell32\\unicpp\\DesktopSpotlightToastHelper.h",
        (const char *)(unsigned int)v13);
  }
  v19 = 0;
  v14 = 0;
  LODWORD(v18) = -1;
  v15[0] = 0;
  LOBYTE(v16[0]) = 1;
  DesktopWallpaperTelemetry::SpotlightToastUserAction<long &,bool,unsigned short const * &,bool,int,bool,long>(
    &v17,
    (char *)v16,
    (__int64 *)&v20,
    v15,
    (int *)&v18,
    &v14,
    &v19);
  return 0LL;
}
