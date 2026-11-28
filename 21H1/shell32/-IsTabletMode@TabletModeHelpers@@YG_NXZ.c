/*
 * XREFs of ?IsTabletMode@TabletModeHelpers@@YG_NXZ @ 0x698EF503
 * Callers:
 *     ?UpdateFadingExpandoStyle@CProperTreeHost@@AAEXXZ @ 0x698C141B (-UpdateFadingExpandoStyle@CProperTreeHost@@AAEXXZ.c)
 *     ?_SetPositioningValues@CProperTreeHost@@AAEJXZ @ 0x698C15A9 (-_SetPositioningValues@CProperTreeHost@@AAEJXZ.c)
 *     ?_GetPrimaryMonitorOcclusion@CWallpaperRenderer@@AAE?AW4OCCLUDEDCONTENT@1@PAUHMONITOR__@@@Z @ 0x69917679 (-_GetPrimaryMonitorOcclusion@CWallpaperRenderer@@AAE-AW4OCCLUDEDCONTENT@1@PAUHMONITOR__@@@Z.c)
 * Callees:
 *     ?QueryTabletMode@TabletModeHelpers@@YGJPAW4_TABLETMODESTATE@@@Z @ 0x698EF53A (-QueryTabletMode@TabletModeHelpers@@YGJPAW4_TABLETMODESTATE@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

char TabletModeHelpers::IsTabletMode()
{
  char v0; // bl
  TabletModeHelpers *v2; // [esp+0h] [ebp-10h]
  enum _TABLETMODESTATE *v3; // [esp+4h] [ebp-Ch]
  int v4; // [esp+8h] [ebp-8h]

  v0 = 0;
  if ( TabletModeHelpers::QueryTabletMode(v2, v3) >= 0 )
    return v4 == 1;
  return v0;
}
