/*
 * XREFs of ?_EnsureModifiedState@CDesktopWallpaper@@AAE_NXZ @ 0x69C898D0
 * Callers:
 *     ?Load@CDesktopWallpaper@@UAGJPAUIStream@@@Z @ 0x69C88E70 (-Load@CDesktopWallpaper@@UAGJPAUIStream@@@Z.c)
 *     ?SetBackgroundColor@CDesktopWallpaper@@UAGJK@Z @ 0x69C890E0 (-SetBackgroundColor@CDesktopWallpaper@@UAGJK@Z.c)
 *     ?SetPosition@CDesktopWallpaper@@UAGJW4DESKTOP_WALLPAPER_POSITION@@@Z @ 0x69C89120 (-SetPosition@CDesktopWallpaper@@UAGJW4DESKTOP_WALLPAPER_POSITION@@@Z.c)
 *     ?SetSlideshow@CDesktopWallpaper@@UAGJPAUIShellItemArray@@@Z @ 0x69C89180 (-SetSlideshow@CDesktopWallpaper@@UAGJPAUIShellItemArray@@@Z.c)
 *     ?SetSlideshowOptions@CDesktopWallpaper@@UAGJW4DESKTOP_SLIDESHOW_OPTIONS@@I@Z @ 0x69C89230 (-SetSlideshowOptions@CDesktopWallpaper@@UAGJW4DESKTOP_SLIDESHOW_OPTIONS@@I@Z.c)
 *     ?SetWallpaperNoGP@CDesktopWallpaper@@UAGJPBG0@Z @ 0x69C89590 (-SetWallpaperNoGP@CDesktopWallpaper@@UAGJPBG0@Z.c)
 * Callees:
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ?Reset@CModifiedState@@QAEXXZ @ 0x69C8901D (-Reset@CModifiedState@@QAEXXZ.c)
 */

bool __thiscall CDesktopWallpaper::_EnsureModifiedState(CDesktopWallpaper *this)
{
  int v2; // esi
  bool v3; // zf
  CModifiedState *v4; // esi

  v2 = *((_DWORD *)this + 198);
  v3 = v2 == 0;
  if ( !v2 )
  {
    v4 = (CModifiedState *)operator new(0x24u);
    if ( v4 )
    {
      *((_DWORD *)v4 + 2) = 0;
      *((_DWORD *)v4 + 3) = 0;
      *((_DWORD *)v4 + 6) = 0;
      CModifiedState::Reset(v4);
    }
    else
    {
      v4 = 0;
    }
    *((_DWORD *)this + 198) = v4;
    v3 = v4 == 0;
  }
  return !v3;
}
