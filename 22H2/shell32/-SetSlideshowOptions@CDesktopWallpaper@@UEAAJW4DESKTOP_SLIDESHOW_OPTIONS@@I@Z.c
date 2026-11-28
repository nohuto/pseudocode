/*
 * XREFs of ?SetSlideshowOptions@CDesktopWallpaper@@UEAAJW4DESKTOP_SLIDESHOW_OPTIONS@@I@Z @ 0x1804F5C10
 * Callers:
 *     ?_ReadSlideshow@CDesktopWallpaper@@AEAAJPEAUIStream@@_N@Z @ 0x1804F6DB8 (-_ReadSlideshow@CDesktopWallpaper@@AEAAJPEAUIStream@@_N@Z.c)
 * Callees:
 *     ?_DelayUpdate@CDesktopWallpaper@@AEAAJXZ @ 0x1804F66B8 (-_DelayUpdate@CDesktopWallpaper@@AEAAJXZ.c)
 *     ?_EnsureModifiedState@CDesktopWallpaper@@AEAA_NXZ @ 0x1804F6714 (-_EnsureModifiedState@CDesktopWallpaper@@AEAA_NXZ.c)
 */

__int64 __fastcall CDesktopWallpaper::SetSlideshowOptions(__int64 a1, int a2, int a3)
{
  unsigned int v6; // ebx
  _DWORD *v7; // rax

  v6 = -2147024882;
  if ( CDesktopWallpaper::_EnsureModifiedState((CDesktopWallpaper *)(a1 - 32)) )
  {
    v7 = *(_DWORD **)(a1 + 1016);
    *v7 |= 0x10u;
    v7[12] = a2;
    v7[13] = a3;
    return (unsigned int)CDesktopWallpaper::_DelayUpdate((CDesktopWallpaper *)(a1 - 32));
  }
  return v6;
}
