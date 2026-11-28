/*
 * XREFs of ?_UpdateScreenWithAnimation@CDesktopWallpaper@@AAEX_N@Z @ 0x69C8A29D
 * Callers:
 *     ?_SetPosition@CDesktopWallpaper@@AAEJW4DESKTOP_WALLPAPER_POSITION@@@Z @ 0x69C89F4F (-_SetPosition@CDesktopWallpaper@@AAEJW4DESKTOP_WALLPAPER_POSITION@@@Z.c)
 *     ?_SetWallpaperFromModifiedState@CDesktopWallpaper@@AAEJXZ @ 0x69C8A1F1 (-_SetWallpaperFromModifiedState@CDesktopWallpaper@@AAEJXZ.c)
 * Callees:
 *     ?Invalidate@CWallpaperRenderer@@QAEX_N0@Z @ 0x699183A8 (-Invalidate@CWallpaperRenderer@@QAEX_N0@Z.c)
 *     ?UpdateWallpaperTransition@@YGJW4WALLPAPER_TRANSITION_TYPE@@J@Z @ 0x69C659D0 (-UpdateWallpaperTransition@@YGJW4WALLPAPER_TRANSITION_TYPE@@J@Z.c)
 */

void __thiscall CDesktopWallpaper::_UpdateScreenWithAnimation(CDesktopWallpaper *this, bool a2)
{
  bool v3; // bl

  v3 = 0;
  if ( !UpdateWallpaperTransition(4, 0) )
    v3 = UpdateWallpaperTransition(2, 0) >= 0;
  CWallpaperRenderer::Invalidate((CDesktopWallpaper *)((char *)this + 24), a2, 0);
  UpdateWallpaperTransition(7, 0);
  if ( v3 )
    UpdateWallpaperTransition(3, *((_DWORD *)this + 204));
}
