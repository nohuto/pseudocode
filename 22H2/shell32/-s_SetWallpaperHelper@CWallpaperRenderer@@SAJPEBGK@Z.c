/*
 * XREFs of ?s_SetWallpaperHelper@CWallpaperRenderer@@SAJPEBGK@Z @ 0x180097DD4
 * Callers:
 *     ?_LoadWallpaper@CDesktopBrowser@@IEAAXXZ @ 0x180097D24 (-_LoadWallpaper@CDesktopBrowser@@IEAAXXZ.c)
 *     ?_OnWallpaperUpdate@CDesktopBrowser@@IEAAJ_K_J@Z @ 0x1804D1100 (-_OnWallpaperUpdate@CDesktopBrowser@@IEAAJ_K_J@Z.c)
 *     ?_ApplyWallpaper@CActiveDesktop@@AEAAJPEBGK0@Z @ 0x1804E36D8 (-_ApplyWallpaper@CActiveDesktop@@AEAAJPEBGK0@Z.c)
 *     ?Enable@CDesktopWallpaper@@UEAAJH@Z @ 0x1804F49D0 (-Enable@CDesktopWallpaper@@UEAAJH@Z.c)
 *     ?_SetWallpaper@CDesktopWallpaper@@AEAAJPEBG0@Z @ 0x1804F7148 (-_SetWallpaper@CDesktopWallpaper@@AEAAJPEBG0@Z.c)
 *     ?s_SetWallpaperToInternalFile@CWallpaperRenderer@@SAJXZ @ 0x180504E68 (-s_SetWallpaperToInternalFile@CWallpaperRenderer@@SAJXZ.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x18006C45C (ResultFromKnownLastError.c)
 */

__int64 __fastcall CWallpaperRenderer::s_SetWallpaperHelper(PVOID pvParam, UINT fWinIni)
{
  BOOL v2; // eax
  unsigned int v3; // ecx

  v2 = SystemParametersInfoW(0x14u, 0, pvParam, fWinIni);
  v3 = 0;
  if ( !v2 )
    return (unsigned int)ResultFromKnownLastError();
  return v3;
}
