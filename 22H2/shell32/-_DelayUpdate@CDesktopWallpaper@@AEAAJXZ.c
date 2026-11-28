/*
 * XREFs of ?_DelayUpdate@CDesktopWallpaper@@AEAAJXZ @ 0x1804F66B8
 * Callers:
 *     ?SetBackgroundColor@CDesktopWallpaper@@UEAAJK@Z @ 0x1804F5A70 (-SetBackgroundColor@CDesktopWallpaper@@UEAAJK@Z.c)
 *     ?SetPosition@CDesktopWallpaper@@UEAAJW4DESKTOP_WALLPAPER_POSITION@@@Z @ 0x1804F5AE0 (-SetPosition@CDesktopWallpaper@@UEAAJW4DESKTOP_WALLPAPER_POSITION@@@Z.c)
 *     ?SetSlideshow@CDesktopWallpaper@@UEAAJPEAUIShellItemArray@@@Z @ 0x1804F5B60 (-SetSlideshow@CDesktopWallpaper@@UEAAJPEAUIShellItemArray@@@Z.c)
 *     ?SetSlideshowOptions@CDesktopWallpaper@@UEAAJW4DESKTOP_SLIDESHOW_OPTIONS@@I@Z @ 0x1804F5C10 (-SetSlideshowOptions@CDesktopWallpaper@@UEAAJW4DESKTOP_SLIDESHOW_OPTIONS@@I@Z.c)
 *     ?SetWallpaperNoGP@CDesktopWallpaper@@UEAAJPEBG0@Z @ 0x1804F61D0 (-SetWallpaperNoGP@CDesktopWallpaper@@UEAAJPEBG0@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CDesktopWallpaper::_DelayUpdate(HWND *this)
{
  if ( (*(_DWORD *)this[131] & 0x8000) == 0 )
  {
    KillTimer(this[1], 3uLL);
    SetTimer(this[1], 3uLL, 0xFAu, 0LL);
  }
  return 0LL;
}
