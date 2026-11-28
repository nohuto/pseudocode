/*
 * XREFs of ?SetWallpaper@CDesktopWallpaper@@UAGJPBG0@Z @ 0x69C89280
 * Callers:
 *     ?_ReadImages@CDesktopWallpaper@@AAEJPAUIStream@@_N@Z @ 0x69C89A9C (-_ReadImages@CDesktopWallpaper@@AAEJPAUIStream@@_N@Z.c)
 * Callees:
 *     ?get@?$static_lazy@VDesktopPersonalizationTelemetry@@@details@wil@@QAEPAVDesktopPersonalizationTelemetry@@P6AXXZ@Z @ 0x6990A0E9 (-get@-$static_lazy@VDesktopPersonalizationTelemetry@@@details@wil@@QAEPAVDesktopPersonalizationT.c)
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IBE_NE_K@Z @ 0x6991CDAE (-IsEnabled_@TraceLoggingProvider@wil@@IBE_NE_K@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     ??$WallpaperImageData@AA_NPBGAAPBG@DesktopPersonalizationTelemetry@@SGXAA_N$$QAPBGAAPBG@Z @ 0x69C8807B (--$WallpaperImageData@AA_NPBGAAPBG@DesktopPersonalizationTelemetry@@SGXAA_N$$QAPBGAAPBG@Z.c)
 *     ??$WallpaperUpdateFailed@AAY0CA@$$CBGAAPBGAAJ@DesktopPersonalizationTelemetry@@SGXAAY0CA@$$CBGAAPBGAAJ@Z @ 0x69C8810F (--$WallpaperUpdateFailed@AAY0CA@$$CBGAAPBGAAJ@DesktopPersonalizationTelemetry@@SGXAAY0CA@$$CBGAA.c)
 *     ??$WallpaperUpdatedViaSetWallpaper@AAPBG@DesktopPersonalizationTelemetry@@SGXAAPBG@Z @ 0x69C8816D (--$WallpaperUpdatedViaSetWallpaper@AAPBG@DesktopPersonalizationTelemetry@@SGXAAPBG@Z.c)
 *     ?SetWallpaperNoGP@CDesktopWallpaper@@UAGJPBG0@Z @ 0x69C89590 (-SetWallpaperNoGP@CDesktopWallpaper@@UAGJPBG0@Z.c)
 */

// local variable allocation has failed, the output may be wrong!
int __stdcall CDesktopWallpaper::SetWallpaper(CDesktopWallpaper *this, unsigned __int16 *a2, LPCWSTR lpStringSource)
{
  int v3; // esi
  CDesktopWallpaper *v4; // ebx
  wil::TraceLoggingProvider *v5; // eax
  int v6; // ecx
  unsigned __int8 v8; // [esp-Ch] [ebp-23Ch]
  unsigned __int64 v9; // [esp-8h] [ebp-238h] OVERLAPPED
  int v10; // [esp-4h] [ebp-234h]
  int v11; // [esp+0h] [ebp-230h] OVERLAPPED
  char v12; // [esp+Fh] [ebp-221h] BYREF
  CDesktopWallpaper *v13; // [esp+10h] [ebp-220h] BYREF
  int v14; // [esp+14h] [ebp-21Ch] BYREF
  unsigned __int16 *v15[2]; // [esp+18h] [ebp-218h] BYREF
  WCHAR StringValue[262]; // [esp+20h] [ebp-210h] BYREF

  v13 = this;
  v3 = 1;
  v15[0] = a2;
  v4 = 0;
  v15[1] = a2;
  v14 = 1;
  if ( !*((_BYTE *)this + 806)
    && !SHRestrictionLookup(
          1073741841,
          0,
          &dword_69803420,
          &g_rgRestrictionItemValues,
          156,
          &g_lRestrictionsVersionNumber) )
  {
    v3 = CDesktopWallpaper::SetWallpaperNoGP(v13, v15[0], lpStringSource);
    v14 = v3;
  }
  v5 = (wil::TraceLoggingProvider *)wil::details::static_lazy<DesktopPersonalizationTelemetry>::get(_lambda_b8536fc7e96d7fa49bb653343af8e367_::_lambda_invoker_cdecl_);
  if ( wil::TraceLoggingProvider::IsEnabled_(v5, v8, v9) )
  {
    DesktopPersonalizationTelemetry::WallpaperUpdatedViaSetWallpaper<unsigned short const * &>((const unsigned __int16 **)&v15[1]);
    if ( v3 < 0 )
      DesktopPersonalizationTelemetry::WallpaperUpdateFailed<unsigned short const (&)[32],unsigned short const * &,long &>(
        v6,
        (int *)&v15[1],
        &v14);
    v10 = 520;
    memset(StringValue, 0, *(size_t *)(&v11 - 1));
    if ( SHExpandEnvironmentStringsW(L"%windir%\\web\\wallpaper", StringValue, 260) )
    {
      if ( FindStringOrdinal(0x100000u, lpStringSource, -1, StringValue, -1, 1) )
      {
        v12 = 0;
      }
      else
      {
        v12 = 1;
        v4 = (CDesktopWallpaper *)(lpStringSource + 2);
      }
      v13 = v4;
      DesktopPersonalizationTelemetry::WallpaperImageData<bool &,unsigned short const *,unsigned short const * &>(
        &v12,
        (const WCHAR **)&v13,
        (const WCHAR **)&v15[1]);
    }
  }
  return v3;
}
