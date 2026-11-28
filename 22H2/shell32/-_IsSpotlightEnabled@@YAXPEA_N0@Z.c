/*
 * XREFs of ?_IsSpotlightEnabled@@YAXPEA_N0@Z @ 0x180141988
 * Callers:
 *     ?_DisableSpotlightIfNotSpotlightWallpaper@@YAJPEBG_N@Z @ 0x180141378 (-_DisableSpotlightIfNotSpotlightWallpaper@@YAJPEBG_N@Z.c)
 *     ?s_UpdateImageHistory@CDesktopWallpaper@@CAJPEBG@Z @ 0x1804F7E28 (-s_UpdateImageHistory@CDesktopWallpaper@@CAJPEBG@Z.c)
 * Callees:
 *     ?IsDesktopSpotlightEnabled@@YA_NXZ @ 0x18014A3FC (-IsDesktopSpotlightEnabled@@YA_NXZ.c)
 */

void __fastcall _IsSpotlightEnabled(bool *a1, bool *a2)
{
  *a1 = 0;
  if ( a2 )
    *a2 = 0;
  *a1 = IsDesktopSpotlightEnabled();
  if ( a2 )
    *a2 = 1;
}
