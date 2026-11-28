/*
 * XREFs of ?_GetImmersiveDefaultTileId@@YGKUtagSIZE@@@Z @ 0x69CBDF1C
 * Callers:
 *     ?GetHomeGroupUserTileBitmap@@YGJPBGUtagSIZE@@W4WTS_CONTEXTFLAGS@@PAPAUHBITMAP__@@@Z @ 0x69CBDBEF (-GetHomeGroupUserTileBitmap@@YGJPBGUtagSIZE@@W4WTS_CONTEXTFLAGS@@PAPAUHBITMAP__@@@Z.c)
 * Callees:
 *     <none>
 */

int __stdcall _GetImmersiveDefaultTileId(struct tagSIZE a1)
{
  if ( a1.cx <= 152 )
    return 5290;
  if ( a1.cx > 190 )
    return (a1.cx > 266) + 5292;
  return 5291;
}
