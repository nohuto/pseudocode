/*
 * XREFs of ?SetWallpaper@CDesktopWallpaper@@UEAAJPEBG0@Z @ 0x1804F5C90
 * Callers:
 *     ?_SetSpotlightContent@CDesktopWallpaper@@AEAAJPEBG00@Z @ 0x180142750 (-_SetSpotlightContent@CDesktopWallpaper@@AEAAJPEBG00@Z.c)
 *     ?_ReadImages@CDesktopWallpaper@@AEAAJPEAUIStream@@_N@Z @ 0x1804F6998 (-_ReadImages@CDesktopWallpaper@@AEAAJPEAUIStream@@_N@Z.c)
 * Callees:
 *     ?IsEnabled@DesktopPersonalizationTelemetry@@SA_NE_K@Z @ 0x180036998 (-IsEnabled@DesktopPersonalizationTelemetry@@SA_NE_K@Z.c)
 *     ?get@?$static_lazy@VDesktopPersonalizationTelemetry@@@details@wil@@QEAAPEAVDesktopPersonalizationTelemetry@@P6AXXZ@Z @ 0x1800369BC (-get@-$static_lazy@VDesktopPersonalizationTelemetry@@@details@wil@@QEAAPEAVDesktopPersonalizatio.c)
 *     SHRestricted @ 0x18007B440 (SHRestricted.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801151AC (memset_0.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801215C4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlight@@@details@wil@@QEAA_NXZ @ 0x1801334C4 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlight@@@d_ea_1801334C4.c)
 *     ??$Start@$$V@SetDesktopWallpaper@DesktopWallpaperTelemetry@@SA?AV01@XZ @ 0x18013AA10 (--$Start@$$V@SetDesktopWallpaper@DesktopWallpaperTelemetry@@SA-AV01@XZ.c)
 *     ??0SetDesktopWallpaper@DesktopWallpaperTelemetry@@QEAA@XZ @ 0x18013C35C (--0SetDesktopWallpaper@DesktopWallpaperTelemetry@@QEAA@XZ.c)
 *     ??1SetDesktopWallpaper@DesktopWallpaperTelemetry@@QEAA@XZ @ 0x18013CB8C (--1SetDesktopWallpaper@DesktopWallpaperTelemetry@@QEAA@XZ.c)
 *     ??4SetDesktopWallpaper@DesktopWallpaperTelemetry@@QEAAAEAV01@$$QEAV01@@Z @ 0x18013D200 (--4SetDesktopWallpaper@DesktopWallpaperTelemetry@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?Stop@SetWallpaperNoGP@DesktopWallpaperTelemetry@@QEAAXJ@Z @ 0x18013FA6C (-Stop@SetWallpaperNoGP@DesktopWallpaperTelemetry@@QEAAXJ@Z.c)
 *     ?_DisableSpotlightIfNotSpotlightWallpaper@@YAJPEBG_N@Z @ 0x180141378 (-_DisableSpotlightIfNotSpotlightWallpaper@@YAJPEBG_N@Z.c)
 *     ??$WallpaperImageData@AEA_NPEBGAEAPEBG@DesktopPersonalizationTelemetry@@SAXAEA_N$$QEAPEBGAEAPEBG@Z @ 0x1804F4434 (--$WallpaperImageData@AEA_NPEBGAEAPEBG@DesktopPersonalizationTelemetry@@SAXAEA_N$$QEAPEBGAEAPEBG.c)
 *     ??$WallpaperUpdateFailed@AEAY0CA@$$CBGAEAPEBGAEAJ@DesktopPersonalizationTelemetry@@SAXAEAY0CA@$$CBGAEAPEBGAEAJ@Z @ 0x1804F44CC (--$WallpaperUpdateFailed@AEAY0CA@$$CBGAEAPEBGAEAJ@DesktopPersonalizationTelemetry@@SAXAEAY0CA@$$.c)
 *     ?SetWallpaperNoGP@CDesktopWallpaper@@UEAAJPEBG0@Z @ 0x1804F61D0 (-SetWallpaperNoGP@CDesktopWallpaper@@UEAAJPEBG0@Z.c)
 *     ?WallpaperUpdatedViaSetWallpaper_@DesktopPersonalizationTelemetry@@QEAAXPEBG@Z @ 0x1804F63C0 (-WallpaperUpdatedViaSetWallpaper_@DesktopPersonalizationTelemetry@@QEAAXPEBG@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDesktopWallpaper::SetWallpaper(CDesktopWallpaper *this, const unsigned __int16 *a2, char *a3)
{
  int v6; // ebx
  DesktopWallpaperTelemetry::SetDesktopWallpaper *v7; // rax
  wil::details::in1diag3 *v8; // rcx
  int v9; // eax
  __int64 v10; // rcx
  __int64 v11; // rcx
  DesktopPersonalizationTelemetry *v12; // rcx
  const unsigned __int16 *v13; // rax
  char v15[8]; // [rsp+30h] [rbp-D0h] BYREF
  const unsigned __int16 *v16; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v17[2]; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v18[40]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR StringValue[264]; // [rsp+190h] [rbp+90h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+3D8h] [rbp+2D8h]

  v17[0] = (__int64)a2;
  v6 = 1;
  LODWORD(v16) = 1;
  DesktopWallpaperTelemetry::SetDesktopWallpaper::SetDesktopWallpaper((DesktopWallpaperTelemetry::SetDesktopWallpaper *)v18);
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlight>::__private_IsEnabled(`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlight>::GetImpl'::`2'::impl) )
  {
    v7 = DesktopWallpaperTelemetry::SetDesktopWallpaper::Start<>((DesktopWallpaperTelemetry::SetDesktopWallpaper *)StringValue);
    DesktopWallpaperTelemetry::SetDesktopWallpaper::operator=((__int64)v18, (__int64)v7);
    DesktopWallpaperTelemetry::SetDesktopWallpaper::~SetDesktopWallpaper((DesktopWallpaperTelemetry::SetDesktopWallpaper *)StringValue);
  }
  if ( *((_BYTE *)this + 1054) || SHRestricted(REST_NOCHANGINGWALLPAPER) )
  {
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlight>::__private_IsEnabled(`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlight>::GetImpl'::`2'::impl) )
    {
      v9 = _DisableSpotlightIfNotSpotlightWallpaper(a3, 1);
      v8 = retaddr;
      if ( v9 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          781LL,
          (__int64)"shell\\shell32\\unicpp\\desktopwallpaper.cpp",
          (const char *)(unsigned int)v9);
    }
  }
  else
  {
    v6 = CDesktopWallpaper::SetWallpaperNoGP(this, a2, (LPCWSTR)a3);
    LODWORD(v16) = v6;
  }
  if ( DesktopPersonalizationTelemetry::IsEnabled((__int64)v8) )
  {
    if ( DesktopPersonalizationTelemetry::IsEnabled(v10) )
    {
      wil::details::static_lazy<DesktopPersonalizationTelemetry>::get(
        v11,
        _lambda_3105d59e3620674229d8a958c0fe16a1_::_lambda_invoker_cdecl_);
      DesktopPersonalizationTelemetry::WallpaperUpdatedViaSetWallpaper_(v12, a2);
    }
    if ( v6 < 0 )
      DesktopPersonalizationTelemetry::WallpaperUpdateFailed<unsigned short const (&)[32],unsigned short const * &,long &>(
        v11,
        v17,
        &v16);
    memset_0(StringValue, 0, 0x208uLL);
    if ( (unsigned int)SHExpandEnvironmentStringsW(L"%windir%\\web\\wallpaper", StringValue, 260LL) )
    {
      if ( FindStringOrdinal(0x100000u, (LPCWSTR)a3, -1, StringValue, -1, 1) )
      {
        v15[0] = 0;
        v13 = 0LL;
      }
      else
      {
        v15[0] = 1;
        v13 = (const unsigned __int16 *)(a3 + 4);
      }
      v16 = v13;
      DesktopPersonalizationTelemetry::WallpaperImageData<bool &,unsigned short const *,unsigned short const * &>(
        v15,
        (__int64 *)&v16,
        v17);
    }
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlight>::__private_IsEnabled(`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlight>::GetImpl'::`2'::impl) )
    DesktopWallpaperTelemetry::SetWallpaperNoGP::Stop(v18, v6);
  DesktopWallpaperTelemetry::SetDesktopWallpaper::~SetDesktopWallpaper((DesktopWallpaperTelemetry::SetDesktopWallpaper *)v18);
  return (unsigned int)v6;
}
