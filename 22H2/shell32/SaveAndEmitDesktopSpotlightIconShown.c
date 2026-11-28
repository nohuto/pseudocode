/*
 * XREFs of SaveAndEmitDesktopSpotlightIconShown @ 0x18013EF94
 * Callers:
 *     ?_RefreshCDMSpotlightHotspot@CDesktopWallpaper@@AEAAJPEBG@Z @ 0x180141C70 (-_RefreshCDMSpotlightHotspot@CDesktopWallpaper@@AEAAJPEBG@Z.c)
 *     ?_SetSpotlightContent@CDesktopWallpaper@@AEAAJPEBG00@Z @ 0x180142750 (-_SetSpotlightContent@CDesktopWallpaper@@AEAAJPEBG00@Z.c)
 * Callees:
 *     ?SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z @ 0x1800BE45C (-SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801151AC (memset_0.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801215C4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$SpotlightIconIdShown@AEAPEBG@DesktopWallpaperTelemetry@@SAXAEAPEBG@Z @ 0x18013A79C (--$SpotlightIconIdShown@AEAPEBG@DesktopWallpaperTelemetry@@SAXAEAPEBG@Z.c)
 *     wcscmp_0 @ 0x180151443 (wcscmp_0.c)
 *     ?SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z @ 0x1802353B0 (-SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z.c)
 */

char SaveAndEmitDesktopSpotlightIconShown()
{
  int v0; // eax
  int v1; // eax
  const wchar_t *v3; // [rsp+30h] [rbp-238h] BYREF
  wchar_t String1[264]; // [rsp+40h] [rbp-228h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+268h] [rbp+0h]

  v3 = L"%SystemRoot%\\system32\\imageres.dll,-8240";
  memset_0(String1, 0, 0x208uLL);
  if ( SHRegGetStringEx(
         HKEY_CURRENT_USER,
         L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\DesktopSpotlight\\Settings",
         L"SpotlightIconIdShown",
         2u,
         String1,
         0x104u) < 0
    || (v0 = wcscmp_0(String1, L"%SystemRoot%\\system32\\imageres.dll,-8240")) != 0 )
  {
    v1 = SHRegSetString(
           HKEY_CURRENT_USER,
           L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\DesktopSpotlight\\Settings",
           L"SpotlightIconIdShown",
           L"%SystemRoot%\\system32\\imageres.dll,-8240");
    if ( v1 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        42LL,
        (__int64)"shell\\shell32\\unicpp\\DesktopSpotlightHelpers.h",
        (const char *)(unsigned int)v1);
    LOBYTE(v0) = DesktopWallpaperTelemetry::SpotlightIconIdShown<unsigned short const * &>((__int64 *)&v3);
  }
  return v0;
}
