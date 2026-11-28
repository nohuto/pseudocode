/*
 * XREFs of ?ShowAnimationElement@CopyTileAnimationUtils@@YGJ_NPAVElement@DirectUI@@@Z @ 0x69C20D09
 * Callers:
 *     ?OnInterrupting@COperationStatusTile@@UAEXXZ @ 0x69B1F480 (-OnInterrupting@COperationStatusTile@@UAEXXZ.c)
 *     ?_CompleteSwitchFromInterrupt@COperationStatusTile@@AAEXPAUTILE_ANIMATION_NOTIFICATION_DATA@CopyTileAnimationUtils@@@Z @ 0x69B23005 (-_CompleteSwitchFromInterrupt@COperationStatusTile@@AAEXPAUTILE_ANIMATION_NOTIFICATION_DATA@Copy.c)
 *     ?_CompleteSwitchToInterrupt@COperationStatusTile@@AAEXPAUTILE_ANIMATION_NOTIFICATION_DATA@CopyTileAnimationUtils@@@Z @ 0x69B231C6 (-_CompleteSwitchToInterrupt@COperationStatusTile@@AAEXPAUTILE_ANIMATION_NOTIFICATION_DATA@CopyTi.c)
 *     ?_ExecuteStartAnimation@COperationStatusTile@@AAEJW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@@Z @ 0x69B24E60 (-_ExecuteStartAnimation@COperationStatusTile@@AAEJW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@.c)
 *     ?_HideDetails@COperationStatusTile@@AAEJXZ @ 0x69B25C42 (-_HideDetails@COperationStatusTile@@AAEJXZ.c)
 *     ?_PrepareAnimationSwitchFromInterrupt@COperationStatusTile@@AAEJPAUTILE_ANIMATION_DATA@CopyTileAnimationUtils@@@Z @ 0x69B28878 (-_PrepareAnimationSwitchFromInterrupt@COperationStatusTile@@AAEJPAUTILE_ANIMATION_DATA@CopyTileA.c)
 *     ?_RemoveInterruptPane@COperationStatusTile@@AAEXPA_N@Z @ 0x69B2947F (-_RemoveInterruptPane@COperationStatusTile@@AAEXPA_N@Z.c)
 *     ?_ShowDetails@COperationStatusTile@@AAEJXZ @ 0x69B2AEF4 (-_ShowDetails@COperationStatusTile@@AAEJXZ.c)
 *     ?ForceCompleteAnimation@CTileAnimationManager@CopyTileAnimationUtils@@QAEXW4ANIM_PROGRESS_STATUS@2@@Z @ 0x69C20428 (-ForceCompleteAnimation@CTileAnimationManager@CopyTileAnimationUtils@@QAEXW4ANIM_PROGRESS_STATUS.c)
 *     ?_PrepareAnimationStartup@CTileAnimationManager@CopyTileAnimationUtils@@AAEJW4ANIM_TRANSITION_TYPE@2@PAUIOperationStatusTilePriv@@@Z @ 0x69C210F5 (-_PrepareAnimationStartup@CTileAnimationManager@CopyTileAnimationUtils@@AAEJW4ANIM_TRANSITION_TY.c)
 *     ?_ShowAnimationElementAndSetFocus@CTileAnimationManager@CopyTileAnimationUtils@@AAEJPAVElement@DirectUI@@@Z @ 0x69C214BC (-_ShowAnimationElementAndSetFocus@CTileAnimationManager@CopyTileAnimationUtils@@AAEJPAVElement@D.c)
 * Callees:
 *     <none>
 */

int __fastcall CopyTileAnimationUtils::ShowAnimationElement(bool a1, DirectUI::Element *a2)
{
  int result; // eax

  result = 0;
  if ( a2 )
  {
    result = DirectUI::Element::SetLayoutPos(a2, 4 * a1 - 3);
    if ( result >= 0 )
      return DirectUI::Element::SetVisible(a2, a1);
  }
  return result;
}
