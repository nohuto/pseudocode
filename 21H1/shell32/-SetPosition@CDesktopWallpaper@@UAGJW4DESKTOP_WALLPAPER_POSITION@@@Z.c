/*
 * XREFs of ?SetPosition@CDesktopWallpaper@@UAGJW4DESKTOP_WALLPAPER_POSITION@@@Z @ 0x69C89120
 * Callers:
 *     ?SetWallpaperNoGP@CDesktopWallpaper@@UAGJPBG0@Z @ 0x69C89590 (-SetWallpaperNoGP@CDesktopWallpaper@@UAGJPBG0@Z.c)
 *     ?_ReadOptions@CDesktopWallpaper@@AAEJPAUIStream@@_N@Z @ 0x69C89E14 (-_ReadOptions@CDesktopWallpaper@@AAEJPAUIStream@@_N@Z.c)
 * Callees:
 *     ?ReadPolicyForWPStyle@@YGHPAK@Z @ 0x69914CE7 (-ReadPolicyForWPStyle@@YGHPAK@Z.c)
 *     ?_DelayUpdate@CDesktopWallpaper@@AAEJXZ @ 0x69C8989C (-_DelayUpdate@CDesktopWallpaper@@AAEJXZ.c)
 *     ?_EnsureModifiedState@CDesktopWallpaper@@AAE_NXZ @ 0x69C898D0 (-_EnsureModifiedState@CDesktopWallpaper@@AAE_NXZ.c)
 */

int __stdcall CDesktopWallpaper::SetPosition(int a1, unsigned int a2)
{
  int v2; // esi
  _DWORD *v3; // eax

  v2 = -2147024882;
  if ( a2 > 5 )
    return -2147024809;
  if ( ReadPolicyForWPStyle(0) )
    return 1;
  if ( CDesktopWallpaper::_EnsureModifiedState((CDesktopWallpaper *)(a1 - 16)) )
  {
    v3 = *(_DWORD **)(a1 + 776);
    *v3 |= 4u;
    v3[5] = a2;
    return CDesktopWallpaper::_DelayUpdate((CDesktopWallpaper *)(a1 - 16));
  }
  return v2;
}
