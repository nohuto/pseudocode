/*
 * XREFs of ??0CDesktopWallpaper@@QEAA@XZ @ 0x180099C40
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800881C0 (-_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_RegisterDesktopWallpaper@CDesktopBrowser@@IEAA_NXZ @ 0x18009AB50 (-_RegisterDesktopWallpaper@CDesktopBrowser@@IEAA_NXZ.c)
 * Callees:
 *     ??1?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA@XZ @ 0x18006AC40 (--1-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA@XZ.c)
 *     SHRestricted @ 0x18007B440 (SHRestricted.c)
 *     ?SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z @ 0x1800930A4 (-SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z.c)
 *     ?ReadPolicyForWallpaper@@YAHPEAGK@Z @ 0x1800973EC (-ReadPolicyForWallpaper@@YAHPEAGK@Z.c)
 *     ??0CWallpaperRenderer@@QEAA@XZ @ 0x180099F18 (--0CWallpaperRenderer@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801151AC (memset_0.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801215C4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlight@@@details@wil@@QEAA_NXZ @ 0x1801334C4 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlight@@@d_ea_1801334C4.c)
 *     ??B?$com_ptr_t@UIPersistFile@@Uerr_returncode_policy@wil@@@wil@@QEBA_NXZ @ 0x180133668 (--B-$com_ptr_t@UIPersistFile@@Uerr_returncode_policy@wil@@@wil@@QEBA_NXZ.c)
 *     ??$DesktopSpotlightTheme@AEAY0M@$$CBG@DesktopWallpaperTelemetry@@SAXAEAY0M@$$CBG@Z @ 0x18013A064 (--$DesktopSpotlightTheme@AEAY0M@$$CBG@DesktopWallpaperTelemetry@@SAXAEAY0M@$$CBG@Z.c)
 *     ??$DesktopSpotlightTheme@PEAG@DesktopWallpaperTelemetry@@SAX$$QEAPEAG@Z @ 0x18013A0D4 (--$DesktopSpotlightTheme@PEAG@DesktopWallpaperTelemetry@@SAX$$QEAPEAG@Z.c)
 *     ?_RemoveDesktopSpotlightIcon@@YAJ_N@Z @ 0x180142064 (-_RemoveDesktopSpotlightIcon@@YAJ_N@Z.c)
 *     ?_WasDesktopSpotlightEnabledJustBeforeVKTurnedOff@@YAJPEA_N@Z @ 0x180143A60 (-_WasDesktopSpotlightEnabledJustBeforeVKTurnedOff@@YAJPEA_N@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightCleanupOnMainVKDisablement@@@details@wil@@QEAA_NXZ @ 0x180143AF4 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightCleanupOnMainVKDi.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightVisibilityContainment@@@details@wil@@QEAA_NXZ @ 0x180143BA8 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightVisibilityContain.c)
 *     ?DisableDesktopSpotlight@@YAXXZ @ 0x180148840 (-DisableDesktopSpotlight@@YAXXZ.c)
 *     ?IsDesktopSpotlightDisabledByPolicy@@YA_NXZ @ 0x18014A360 (-IsDesktopSpotlightDisabledByPolicy@@YA_NXZ.c)
 *     ?PathFindFileNameW@@YAPEAGPEAG@Z @ 0x1801EC900 (-PathFindFileNameW@@YAPEAGPEAG@Z.c)
 *     ?SHRegGetString@@YAJPEAUHKEY__@@PEBG1PEAGK@Z @ 0x180211788 (-SHRegGetString@@YAJPEAUHKEY__@@PEBG1PEAGK@Z.c)
 *     ?HasLength@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBA_NXZ @ 0x180291794 (-HasLength@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBA_NXZ.c)
 *     ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHKEY__@@PEBG1@Z @ 0x180376B00 (-Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHK.c)
 */

// Hidden C++ exception states: #wind=3
CDesktopWallpaper *__fastcall CDesktopWallpaper::CDesktopWallpaper(CDesktopWallpaper *this)
{
  CDesktopWallpaper *v1; // rbx
  int v2; // eax
  int v3; // eax
  int v4; // eax
  int v5; // eax
  const char *v6; // r9
  unsigned int v8; // [rsp+20h] [rbp-478h]
  bool v9; // [rsp+30h] [rbp-468h] BYREF
  void *v10[3]; // [rsp+38h] [rbp-460h] BYREF
  LPWSTR FileNameW; // [rsp+50h] [rbp-448h] BYREF
  CDesktopWallpaper *v12; // [rsp+58h] [rbp-440h]
  WCHAR pszPath[264]; // [rsp+60h] [rbp-438h] BYREF
  unsigned __int16 v14[264]; // [rsp+270h] [rbp-228h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+498h] [rbp+0h]

  v1 = this;
  v12 = this;
  *((_QWORD *)this + 1) = 0LL;
  *(_QWORD *)this = &CDesktopWallpaper::`vftable'{for `CImpWndProc'};
  *((_QWORD *)this + 2) = &CDesktopWallpaper::`vftable'{for `IClassFactory'};
  *((_QWORD *)this + 3) = &CDesktopWallpaper::`vftable'{for `IPersistStream'};
  *((_QWORD *)this + 4) = &CDesktopWallpaper::`vftable'{for `IDesktopWallpaperPrivate2'};
  *((_QWORD *)this + 5) = 0LL;
  CWallpaperRenderer::CWallpaperRenderer((CDesktopWallpaper *)((char *)this + 48));
  *((_QWORD *)v1 + 130) = 0LL;
  *((_QWORD *)v1 + 131) = 0LL;
  *((_QWORD *)v1 + 132) = 0LL;
  *((_QWORD *)v1 + 133) = 0LL;
  *((_QWORD *)v1 + 134) = 1LL;
  *((_DWORD *)v1 + 270) = 0;
  *(_QWORD *)((char *)v1 + 1084) = 0LL;
  *((_BYTE *)v1 + 1086) = ReadPolicyForWallpaper(v14);
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlight>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlight>::GetImpl'::`2'::impl) )
  {
    if ( IsDesktopSpotlightDisabledByPolicy() )
    {
      v2 = _RemoveDesktopSpotlightIcon(0);
      if ( v2 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x45,
          (unsigned int)"shell\\shell32\\unicpp\\desktopwallpaper.cpp",
          (const char *)(unsigned int)v2,
          v8);
    }
    else if ( *((_BYTE *)v1 + 1086) || SHRestricted(REST_NOCHANGINGWALLPAPER) )
    {
      v3 = _RemoveDesktopSpotlightIcon(0);
      if ( v3 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x4A,
          (unsigned int)"shell\\shell32\\unicpp\\desktopwallpaper.cpp",
          (const char *)(unsigned int)v3,
          v8);
      DisableDesktopSpotlight();
    }
  }
  else if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightCleanupOnMainVKDisablement>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlightCleanupOnMainVKDisablement>::GetImpl'::`2'::impl) )
  {
    v9 = 0;
    if ( (int)_WasDesktopSpotlightEnabledJustBeforeVKTurnedOff(&v9) >= 0 && v9 )
    {
      v4 = _RemoveDesktopSpotlightIcon(0);
      if ( v4 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x56,
          (unsigned int)"shell\\shell32\\unicpp\\desktopwallpaper.cpp",
          (const char *)(unsigned int)v4,
          v8);
      DisableDesktopSpotlight();
      SHRegSetDWORD(
        HKEY_CURRENT_USER,
        L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\DesktopSpotlight\\Settings",
        L"PreviousEnabledState",
        1);
    }
  }
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightVisibilityContainment>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlightVisibilityContainment>::GetImpl'::`2'::impl) )
  {
    try
    {
      memset(v10, 0, sizeof(v10));
      v5 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
             v10,
             -2147483647LL,
             L"Control Panel\\Desktop",
             L"Wallpaper");
      if ( v5 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x62,
          (unsigned int)"shell\\shell32\\unicpp\\desktopwallpaper.cpp",
          (const char *)(unsigned int)v5,
          v8);
      if ( !(unsigned __int8)wil::com_ptr_t<IPersistFile,wil::err_returncode_policy>::operator bool(v10)
        || (unsigned __int8)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::HasLength(v10) )
      {
        memset_0(pszPath, 0, 0x208uLL);
        if ( SHRegGetString(
               HKEY_CURRENT_USER,
               L"Software\\Microsoft\\Windows\\CurrentVersion\\Themes",
               L"CurrentTheme",
               pszPath,
               0x104u) >= 0 )
        {
          FileNameW = PathFindFileNameW(pszPath);
          DesktopWallpaperTelemetry::DesktopSpotlightTheme<unsigned short *>(&FileNameW);
        }
      }
      else
      {
        DesktopWallpaperTelemetry::DesktopSpotlightTheme<unsigned short const (&)[12]>();
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>(v10);
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0x72,
        (unsigned int)"shell\\shell32\\unicpp\\desktopwallpaper.cpp",
        v6);
      return v12;
    }
  }
  return v1;
}
