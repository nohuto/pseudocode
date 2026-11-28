/*
 * XREFs of ?SHIsFileExplorerInTabletMode@@YA_NXZ @ 0x1800A72D8
 * Callers:
 *     ?_SetPositioningValues@CProperTreeHost@@AEAAJXZ @ 0x1800A70EC (-_SetPositioningValues@CProperTreeHost@@AEAAJXZ.c)
 *     ?UpdateFadingExpandoStyle@CProperTreeHost@@AEAAXXZ @ 0x1800A7294 (-UpdateFadingExpandoStyle@CProperTreeHost@@AEAAXXZ.c)
 * Callees:
 *     ?ShouldApplyTouchImprovement@TabletModeHelpers@@YA_NW4TouchImprovementSettings@1@@Z @ 0x1800A7300 (-ShouldApplyTouchImprovement@TabletModeHelpers@@YA_NW4TouchImprovementSettings@1@@Z.c)
 *     ?IsTabletMode@TabletModeHelpers@@YA_NXZ @ 0x1800A73C8 (-IsTabletMode@TabletModeHelpers@@YA_NXZ.c)
 */

char __fastcall SHIsFileExplorerInTabletMode(TabletModeHelpers *a1)
{
  char result; // al

  if ( TabletModeHelpers::IsTabletMode(a1) )
    return 1;
  result = TabletModeHelpers::ShouldApplyTouchImprovement();
  if ( result )
    return 1;
  return result;
}
