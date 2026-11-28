/*
 * XREFs of _CDesktopWallpaper::v_WndProc_::_1_::catch$0 @ 0x180160E5C
 * Callers:
 *     <none>
 * Callees:
 *     ??$SpotlightToastStatus@J@DesktopWallpaperTelemetry@@SAX$$QEAJ@Z @ 0x18013A80C (--$SpotlightToastStatus@J@DesktopWallpaperTelemetry@@SAX$$QEAJ@Z.c)
 */

__int64 __fastcall CDesktopWallpaper::v_WndProc_::_1_::catch_0(__int64 a1, __int64 a2)
{
  *(_DWORD *)(a2 + 96) = -2147418113;
  DesktopWallpaperTelemetry::SpotlightToastStatus<long>((int *)(a2 + 96));
  return 0LL;
}
