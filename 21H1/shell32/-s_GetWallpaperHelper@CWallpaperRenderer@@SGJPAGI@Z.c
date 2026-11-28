/*
 * XREFs of ?s_GetWallpaperHelper@CWallpaperRenderer@@SGJPAGI@Z @ 0x69909D2A
 * Callers:
 *     ?_HandleSlideshowEnableDisable@CDesktopBrowser@@IAEXXZ @ 0x69906D2B (-_HandleSlideshowEnableDisable@CDesktopBrowser@@IAEXXZ.c)
 *     ?InitializeImages@CWallpaperRenderer@@QAEX_N@Z @ 0x69909B1D (-InitializeImages@CWallpaperRenderer@@QAEX_N@Z.c)
 *     ?_LoadWallpaper@CDesktopBrowser@@IAEXXZ @ 0x69909C7B (-_LoadWallpaper@CDesktopBrowser@@IAEXXZ.c)
 *     ?Enable@CDesktopWallpaper@@UAGJH@Z @ 0x69C883F0 (-Enable@CDesktopWallpaper@@UAGJH@Z.c)
 *     ?GetSlideshow@CDesktopWallpaper@@UAGJPAPAUIShellItemArray@@@Z @ 0x69C88890 (-GetSlideshow@CDesktopWallpaper@@UAGJPAPAUIShellItemArray@@@Z.c)
 *     ?GetStatus@CDesktopWallpaper@@UAGJPAW4DESKTOP_SLIDESHOW_STATE@@@Z @ 0x69C88A50 (-GetStatus@CDesktopWallpaper@@UAGJPAW4DESKTOP_SLIDESHOW_STATE@@@Z.c)
 *     ?DisplayImage@CWallpaperRenderer@@QAEJJ@Z @ 0x69C8B795 (-DisplayImage@CWallpaperRenderer@@QAEJJ@Z.c)
 *     ?PaintWallpaperThumbnail@CWallpaperRenderer@@QBEJPAUHDC__@@HH@Z @ 0x69C8C91D (-PaintWallpaperThumbnail@CWallpaperRenderer@@QBEJPAUHDC__@@HH@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 */

unsigned int __thiscall CWallpaperRenderer::s_GetWallpaperHelper(_WORD *this)
{
  unsigned int v2; // esi
  signed int LastError; // eax
  bool v5; // sf
  size_t v6; // [esp-4h] [ebp-21Ch]
  _BYTE pvParam[520]; // [esp+Ch] [ebp-20Ch] BYREF

  LODWORD(v6) = 520;
  v2 = 0;
  *this = 0;
  memset(pvParam, 0, v6);
  if ( !SystemParametersInfoW(0x73u, 0x104u, pvParam, 0) || !SHExpandEnvironmentStringsW(pvParam, this, 260) )
  {
    LastError = GetLastError();
    v2 = LastError;
    v5 = LastError < 0;
    if ( LastError > 0 )
    {
      v2 = (unsigned __int16)LastError | 0x80070000;
      v5 = 1;
    }
    if ( !v5 )
      return -2147467259;
  }
  return v2;
}
