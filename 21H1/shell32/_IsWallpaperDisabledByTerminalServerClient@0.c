/*
 * XREFs of _IsWallpaperDisabledByTerminalServerClient@0 @ 0x69909DA6
 * Callers:
 *     ?InitializeImages@CWallpaperRenderer@@QAEX_N@Z @ 0x69909B1D (-InitializeImages@CWallpaperRenderer@@QAEX_N@Z.c)
 *     ?_LoadWallpaper@CDesktopBrowser@@IAEXXZ @ 0x69909C7B (-_LoadWallpaper@CDesktopBrowser@@IAEXXZ.c)
 *     ?GetStatus@CDesktopWallpaper@@UAGJPAW4DESKTOP_SLIDESHOW_STATE@@@Z @ 0x69C88A50 (-GetStatus@CDesktopWallpaper@@UAGJPAW4DESKTOP_SLIDESHOW_STATE@@@Z.c)
 *     ?_GetWallpaperBitmap@CWallpaperRenderer@@ABE_NPAUHDC__@@PBUtagRECT@@PAW4DESKTOP_WALLPAPER_POSITION@@PAPAUHBITMAP__@@@Z @ 0x69C8EBCD (-_GetWallpaperBitmap@CWallpaperRenderer@@ABE_NPAUHDC__@@PBUtagRECT@@PAW4DESKTOP_WALLPAPER_POSITI.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _GetCurrentProcessId@0 @ 0x6997D0A1 (_GetCurrentProcessId@0.c)
 *     _ProcessIdToSessionId@8 @ 0x6997D2C5 (_ProcessIdToSessionId@8.c)
 */

BOOL __stdcall IsWallpaperDisabledByTerminalServerClient()
{
  int v0; // esi
  DWORD CurrentProcessId; // eax
  DWORD pSessionId; // [esp+4h] [ebp-210h] BYREF
  WCHAR SubKey[260]; // [esp+8h] [ebp-20Ch] BYREF

  v0 = 0;
  if ( GetSystemMetrics(4096) )
  {
    v0 = 0;
    CurrentProcessId = GetCurrentProcessId();
    if ( ProcessIdToSessionId(CurrentProcessId, &pSessionId) )
      return StringCchPrintfW(SubKey, 0x104u, L"Remote\\%d\\Control Panel\\Desktop", pSessionId) >= 0
          && !RegGetValueW(HKEY_CURRENT_USER, SubKey, L"Wallpaper", 2u, 0, 0, 0);
  }
  return v0;
}
