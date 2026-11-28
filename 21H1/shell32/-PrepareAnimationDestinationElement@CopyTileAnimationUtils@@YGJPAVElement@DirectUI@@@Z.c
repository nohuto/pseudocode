/*
 * XREFs of ?PrepareAnimationDestinationElement@CopyTileAnimationUtils@@YGJPAVElement@DirectUI@@@Z @ 0x69C20BB3
 * Callers:
 *     ?_PrepareAnimationChangeMode@COperationStatusTile@@AAEJPAUTILE_ANIMATION_DATA@CopyTileAnimationUtils@@@Z @ 0x69B286D9 (-_PrepareAnimationChangeMode@COperationStatusTile@@AAEJPAUTILE_ANIMATION_DATA@CopyTileAnimationU.c)
 *     ?_PrepareAnimationSwitchFromInterrupt@COperationStatusTile@@AAEJPAUTILE_ANIMATION_DATA@CopyTileAnimationUtils@@@Z @ 0x69B28878 (-_PrepareAnimationSwitchFromInterrupt@COperationStatusTile@@AAEJPAUTILE_ANIMATION_DATA@CopyTileA.c)
 *     ?_PrepareAnimationSwitchToInterrupt@COperationStatusTile@@AAEJPAUTILE_ANIMATION_DATA@CopyTileAnimationUtils@@@Z @ 0x69B2897C (-_PrepareAnimationSwitchToInterrupt@COperationStatusTile@@AAEJPAUTILE_ANIMATION_DATA@CopyTileAni.c)
 * Callees:
 *     <none>
 */

int __thiscall CopyTileAnimationUtils::PrepareAnimationDestinationElement(DirectUI::Element *ecx0)
{
  int result; // eax

  result = 0;
  if ( ecx0 )
  {
    result = DirectUI::Element::SetLayoutPos(ecx0, -2);
    if ( result >= 0 )
      return DirectUI::Element::SetVisible(ecx0, 0);
  }
  return result;
}
