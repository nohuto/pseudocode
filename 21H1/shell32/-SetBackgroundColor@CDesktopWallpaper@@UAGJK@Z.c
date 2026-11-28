/*
 * XREFs of ?SetBackgroundColor@CDesktopWallpaper@@UAGJK@Z @ 0x69C890E0
 * Callers:
 *     ?_ReadOptions@CDesktopWallpaper@@AAEJPAUIStream@@_N@Z @ 0x69C89E14 (-_ReadOptions@CDesktopWallpaper@@AAEJPAUIStream@@_N@Z.c)
 * Callees:
 *     ?_DelayUpdate@CDesktopWallpaper@@AAEJXZ @ 0x69C8989C (-_DelayUpdate@CDesktopWallpaper@@AAEJXZ.c)
 *     ?_EnsureModifiedState@CDesktopWallpaper@@AAE_NXZ @ 0x69C898D0 (-_EnsureModifiedState@CDesktopWallpaper@@AAE_NXZ.c)
 */

int __stdcall CDesktopWallpaper::SetBackgroundColor(CDesktopWallpaper *this, unsigned int a2)
{
  int v2; // esi
  _DWORD *v3; // edx

  v2 = -2147024882;
  if ( CDesktopWallpaper::_EnsureModifiedState((CDesktopWallpaper *)((char *)this - 16)) )
  {
    v3 = (_DWORD *)*((_DWORD *)this + 194);
    *v3 |= 2u;
    v3[4] = a2;
    return CDesktopWallpaper::_DelayUpdate((CDesktopWallpaper *)((char *)this - 16));
  }
  return v2;
}
