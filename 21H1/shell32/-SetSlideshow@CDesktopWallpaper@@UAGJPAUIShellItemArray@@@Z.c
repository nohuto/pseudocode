/*
 * XREFs of ?SetSlideshow@CDesktopWallpaper@@UAGJPAUIShellItemArray@@@Z @ 0x69C89180
 * Callers:
 *     ?_ReadSlideshow@CDesktopWallpaper@@AAEJPAUIStream@@_N@Z @ 0x69C89E86 (-_ReadSlideshow@CDesktopWallpaper@@AAEJPAUIStream@@_N@Z.c)
 * Callees:
 *     ?SetSlideshow@CModifiedState@@QAEJPAUIShellItemArray@@@Z @ 0x69C891F6 (-SetSlideshow@CModifiedState@@QAEJPAUIShellItemArray@@@Z.c)
 *     ?_DelayUpdate@CDesktopWallpaper@@AAEJXZ @ 0x69C8989C (-_DelayUpdate@CDesktopWallpaper@@AAEJXZ.c)
 *     ?_EnsureModifiedState@CDesktopWallpaper@@AAE_NXZ @ 0x69C898D0 (-_EnsureModifiedState@CDesktopWallpaper@@AAE_NXZ.c)
 */

int __stdcall CDesktopWallpaper::SetSlideshow(CDesktopWallpaper *this, struct IShellItemArray *a2)
{
  int v2; // esi

  v2 = -2147024882;
  if ( *((_BYTE *)this + 806)
    || SHRestrictionLookup(
         1073741841,
         0,
         &dword_69803420,
         &g_rgRestrictionItemValues,
         156,
         &g_lRestrictionsVersionNumber) )
  {
    return 1;
  }
  if ( CDesktopWallpaper::_EnsureModifiedState((CDesktopWallpaper *)((char *)this - 16)) )
  {
    v2 = CModifiedState::SetSlideshow(*((CModifiedState **)this + 194), a2);
    if ( v2 >= 0 )
      return CDesktopWallpaper::_DelayUpdate((CDesktopWallpaper *)((char *)this - 16));
  }
  return v2;
}
