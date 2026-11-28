/*
 * XREFs of ?_DelayUpdate@CDesktopWallpaper@@AAEJXZ @ 0x69C8989C
 * Callers:
 *     ?SetBackgroundColor@CDesktopWallpaper@@UAGJK@Z @ 0x69C890E0 (-SetBackgroundColor@CDesktopWallpaper@@UAGJK@Z.c)
 *     ?SetPosition@CDesktopWallpaper@@UAGJW4DESKTOP_WALLPAPER_POSITION@@@Z @ 0x69C89120 (-SetPosition@CDesktopWallpaper@@UAGJW4DESKTOP_WALLPAPER_POSITION@@@Z.c)
 *     ?SetSlideshow@CDesktopWallpaper@@UAGJPAUIShellItemArray@@@Z @ 0x69C89180 (-SetSlideshow@CDesktopWallpaper@@UAGJPAUIShellItemArray@@@Z.c)
 *     ?SetSlideshowOptions@CDesktopWallpaper@@UAGJW4DESKTOP_SLIDESHOW_OPTIONS@@I@Z @ 0x69C89230 (-SetSlideshowOptions@CDesktopWallpaper@@UAGJW4DESKTOP_SLIDESHOW_OPTIONS@@I@Z.c)
 *     ?SetWallpaperNoGP@CDesktopWallpaper@@UAGJPBG0@Z @ 0x69C89590 (-SetWallpaperNoGP@CDesktopWallpaper@@UAGJPBG0@Z.c)
 * Callees:
 *     <none>
 */

int __thiscall CDesktopWallpaper::_DelayUpdate(HWND *this)
{
  UINT_PTR v3; // [esp-4h] [ebp-8h]
  TIMERPROC v4; // [esp+0h] [ebp-4h]

  if ( (*(_DWORD *)this[198] & 0x8000) == 0 )
  {
    LODWORD(v3) = 3;
    KillTimer(this[1], v3);
    SetTimer(this[1], 0xFA00000003uLL, 0, v4);
  }
  return 0;
}
