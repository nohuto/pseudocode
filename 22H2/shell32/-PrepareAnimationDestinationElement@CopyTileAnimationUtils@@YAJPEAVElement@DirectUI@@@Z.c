/*
 * XREFs of ?PrepareAnimationDestinationElement@CopyTileAnimationUtils@@YAJPEAVElement@DirectUI@@@Z @ 0x180474A14
 * Callers:
 *     ?_PrepareAnimationChangeMode@COperationStatusTile@@AEAAJPEAUTILE_ANIMATION_DATA@CopyTileAnimationUtils@@@Z @ 0x18033482C (-_PrepareAnimationChangeMode@COperationStatusTile@@AEAAJPEAUTILE_ANIMATION_DATA@CopyTileAnimatio.c)
 *     ?_PrepareAnimationSwitchFromInterrupt@COperationStatusTile@@AEAAJPEAUTILE_ANIMATION_DATA@CopyTileAnimationUtils@@@Z @ 0x180334A7C (-_PrepareAnimationSwitchFromInterrupt@COperationStatusTile@@AEAAJPEAUTILE_ANIMATION_DATA@CopyTil.c)
 *     ?_PrepareAnimationSwitchToInterrupt@COperationStatusTile@@AEAAJPEAUTILE_ANIMATION_DATA@CopyTileAnimationUtils@@@Z @ 0x180334C00 (-_PrepareAnimationSwitchToInterrupt@COperationStatusTile@@AEAAJPEAUTILE_ANIMATION_DATA@CopyTileA.c)
 * Callees:
 *     <none>
 */

int __fastcall CopyTileAnimationUtils::PrepareAnimationDestinationElement(
        CopyTileAnimationUtils *this,
        struct DirectUI::Element *a2)
{
  int result; // eax

  result = 0;
  if ( this )
  {
    result = DirectUI::Element::SetLayoutPos(this, -2);
    if ( result >= 0 )
      return DirectUI::Element::SetVisible(this, 0);
  }
  return result;
}
