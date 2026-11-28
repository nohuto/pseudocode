/*
 * XREFs of ?SetWallpaperNoGP@CDesktopWallpaper@@UEAAJPEBG0@Z @ 0x1804F61D0
 * Callers:
 *     ?SetWallpaper@CDesktopWallpaper@@UEAAJPEBG0@Z @ 0x1804F5C90 (-SetWallpaper@CDesktopWallpaper@@UEAAJPEBG0@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801151AC (memset_0.c)
 *     ?TraceLoggingInfo@DesktopWallpaperTelemetry@@SAXPEBDZZ @ 0x1801304B4 (-TraceLoggingInfo@DesktopWallpaperTelemetry@@SAXPEBDZZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlight@@@details@wil@@QEAA_NXZ @ 0x1801334C4 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlight@@@d_ea_1801334C4.c)
 *     ??$Start@$$V@SetWallpaperNoGP@DesktopWallpaperTelemetry@@SA?AV01@XZ @ 0x18013AA78 (--$Start@$$V@SetWallpaperNoGP@DesktopWallpaperTelemetry@@SA-AV01@XZ.c)
 *     ??0SetWallpaperNoGP@DesktopWallpaperTelemetry@@QEAA@XZ @ 0x18013C3B4 (--0SetWallpaperNoGP@DesktopWallpaperTelemetry@@QEAA@XZ.c)
 *     ??1SetWallpaperNoGP@DesktopWallpaperTelemetry@@QEAA@XZ @ 0x18013CC04 (--1SetWallpaperNoGP@DesktopWallpaperTelemetry@@QEAA@XZ.c)
 *     ??4SetWallpaperNoGP@DesktopWallpaperTelemetry@@QEAAAEAV01@$$QEAV01@@Z @ 0x18013D308 (--4SetWallpaperNoGP@DesktopWallpaperTelemetry@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?Stop@SetWallpaperNoGP@DesktopWallpaperTelemetry@@QEAAXJ@Z @ 0x18013FA6C (-Stop@SetWallpaperNoGP@DesktopWallpaperTelemetry@@QEAAXJ@Z.c)
 *     ?TraceLoggingInfo@DesktopPersonalizationTelemetry@@SAXPEBDZZ @ 0x180140770 (-TraceLoggingInfo@DesktopPersonalizationTelemetry@@SAXPEBDZZ.c)
 *     ?GetPosition@CDesktopWallpaper@@UEAAJPEAW4DESKTOP_WALLPAPER_POSITION@@@Z @ 0x1804F4E20 (-GetPosition@CDesktopWallpaper@@UEAAJPEAW4DESKTOP_WALLPAPER_POSITION@@@Z.c)
 *     ?SetPosition@CDesktopWallpaper@@UEAAJW4DESKTOP_WALLPAPER_POSITION@@@Z @ 0x1804F5AE0 (-SetPosition@CDesktopWallpaper@@UEAAJW4DESKTOP_WALLPAPER_POSITION@@@Z.c)
 *     ?SetWallpaper@CModifiedState@@QEAAJPEBG0@Z @ 0x1804F5EA0 (-SetWallpaper@CModifiedState@@QEAAJPEBG0@Z.c)
 *     ?_DelayUpdate@CDesktopWallpaper@@AEAAJXZ @ 0x1804F66B8 (-_DelayUpdate@CDesktopWallpaper@@AEAAJXZ.c)
 *     ?_EnsureModifiedState@CDesktopWallpaper@@AEAA_NXZ @ 0x1804F6714 (-_EnsureModifiedState@CDesktopWallpaper@@AEAA_NXZ.c)
 *     ?s_ValidateImageFile@CWallpaperRenderer@@SA_NPEBG@Z @ 0x180504F34 (-s_ValidateImageFile@CWallpaperRenderer@@SA_NPEBG@Z.c)
 *     ParseWallpaperFilenameForAppcompat @ 0x180586858 (ParseWallpaperFilenameForAppcompat.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDesktopWallpaper::SetWallpaperNoGP(
        CFileSource ***this,
        const unsigned __int16 *a2,
        LPCWSTR pszPath)
{
  int v6; // ebx
  DesktopWallpaperTelemetry::SetWallpaperNoGP *v7; // rax
  WCHAR *v8; // r8
  _DWORD v10[4]; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v11[40]; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR pszPatha[264]; // [rsp+180h] [rbp+80h] BYREF

  v6 = -2147024882;
  DesktopWallpaperTelemetry::SetWallpaperNoGP::SetWallpaperNoGP((DesktopWallpaperTelemetry::SetWallpaperNoGP *)v11);
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlight>::__private_IsEnabled(`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlight>::GetImpl'::`2'::impl) )
  {
    DesktopWallpaperTelemetry::TraceLoggingInfo(
      "CDesktopWallpaper::SetWallpaperNoGP image=%ws monitor=%ws",
      pszPath,
      a2);
    v7 = DesktopWallpaperTelemetry::SetWallpaperNoGP::Start<>((DesktopWallpaperTelemetry::SetWallpaperNoGP *)pszPatha);
    DesktopWallpaperTelemetry::SetWallpaperNoGP::operator=((__int64)v11, (__int64)v7);
    DesktopWallpaperTelemetry::SetWallpaperNoGP::~SetWallpaperNoGP((DesktopWallpaperTelemetry::SetWallpaperNoGP *)pszPatha);
  }
  if ( CDesktopWallpaper::_EnsureModifiedState((CDesktopWallpaper *)(this - 4)) )
  {
    memset_0(pszPatha, 0, 0x208uLL);
    if ( !pszPath || !*pszPath )
      goto LABEL_13;
    v6 = -2147024894;
    if ( PathFileExistsW(pszPath) )
    {
      v6 = ParseWallpaperFilenameForAppcompat(pszPath, pszPatha);
      if ( v6 >= 0 )
      {
        if ( !CWallpaperRenderer::s_ValidateImageFile(pszPatha) )
        {
          if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlight>::__private_IsEnabled(`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlight>::GetImpl'::`2'::impl) )
            DesktopPersonalizationTelemetry::TraceLoggingInfo(
              "CDesktopWallpaper::SetWallpaperNoGP image=%ws ParseWallpaperFilenameForAppcompat=%x hr=E_INVALIDARG",
              pszPath,
              (unsigned int)v6);
          v6 = -2147024809;
        }
        if ( v6 >= 0 )
        {
LABEL_13:
          v8 = pszPatha;
          if ( !pszPath )
            v8 = (WCHAR *)&pszStart;
          v6 = CModifiedState::SetWallpaper(this[127], a2, (char *)v8);
          if ( v6 >= 0 )
          {
            if ( a2
              && (int)CDesktopWallpaper::GetPosition((CDesktopWallpaper *)this, (enum DESKTOP_WALLPAPER_POSITION *)v10) >= 0
              && ((v10[0] - 1) & 0xFFFFFFFB) == 0 )
            {
              CDesktopWallpaper::SetPosition((__int64)this, 4u);
            }
            v6 = CDesktopWallpaper::_DelayUpdate((CDesktopWallpaper *)(this - 4));
          }
        }
      }
    }
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlight>::__private_IsEnabled(`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlight>::GetImpl'::`2'::impl) )
    DesktopWallpaperTelemetry::SetWallpaperNoGP::Stop(v11, v6);
  DesktopWallpaperTelemetry::SetWallpaperNoGP::~SetWallpaperNoGP((DesktopWallpaperTelemetry::SetWallpaperNoGP *)v11);
  return (unsigned int)v6;
}
