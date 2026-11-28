/*
 * XREFs of ?SetSlideshowOptions@CDesktopWallpaper@@UAGJW4DESKTOP_SLIDESHOW_OPTIONS@@I@Z @ 0x69C89230
 * Callers:
 *     ?_ReadSlideshow@CDesktopWallpaper@@AAEJPAUIStream@@_N@Z @ 0x69C89E86 (-_ReadSlideshow@CDesktopWallpaper@@AAEJPAUIStream@@_N@Z.c)
 * Callees:
 *     ?_DelayUpdate@CDesktopWallpaper@@AAEJXZ @ 0x69C8989C (-_DelayUpdate@CDesktopWallpaper@@AAEJXZ.c)
 *     ?_EnsureModifiedState@CDesktopWallpaper@@AAE_NXZ @ 0x69C898D0 (-_EnsureModifiedState@CDesktopWallpaper@@AAE_NXZ.c)
 */

int __stdcall CDesktopWallpaper::SetSlideshowOptions(int a1, int a2, int a3)
{
  int v3; // esi
  _DWORD *v4; // edx

  v3 = -2147024882;
  if ( CDesktopWallpaper::_EnsureModifiedState((CDesktopWallpaper *)(a1 - 16)) )
  {
    v4 = *(_DWORD **)(a1 + 776);
    *v4 |= 0x10u;
    v4[7] = a2;
    v4[8] = a3;
    return CDesktopWallpaper::_DelayUpdate((CDesktopWallpaper *)(a1 - 16));
  }
  return v3;
}
