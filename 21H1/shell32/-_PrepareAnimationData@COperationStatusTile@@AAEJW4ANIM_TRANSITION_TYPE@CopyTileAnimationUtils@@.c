/*
 * XREFs of ?_PrepareAnimationData@COperationStatusTile@@AAEJW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@PAUTILE_ANIMATION_DATA@3@@Z @ 0x69B2878C
 * Callers:
 *     ?_ExecuteStartAnimation@COperationStatusTile@@AAEJW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@@Z @ 0x69B24E60 (-_ExecuteStartAnimation@COperationStatusTile@@AAEJW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@.c)
 * Callees:
 *     ?_PrepareAnimationChangeMode@COperationStatusTile@@AAEJPAUTILE_ANIMATION_DATA@CopyTileAnimationUtils@@@Z @ 0x69B286D9 (-_PrepareAnimationChangeMode@COperationStatusTile@@AAEJPAUTILE_ANIMATION_DATA@CopyTileAnimationU.c)
 *     ?_PrepareAnimationNotificationData@COperationStatusTile@@AAEJW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@PAUTILE_ANIMATION_DATA@3@@Z @ 0x69B287F6 (-_PrepareAnimationNotificationData@COperationStatusTile@@AAEJW4ANIM_TRANSITION_TYPE@CopyTileAnim.c)
 *     ?_PrepareAnimationSwitchFromInterrupt@COperationStatusTile@@AAEJPAUTILE_ANIMATION_DATA@CopyTileAnimationUtils@@@Z @ 0x69B28878 (-_PrepareAnimationSwitchFromInterrupt@COperationStatusTile@@AAEJPAUTILE_ANIMATION_DATA@CopyTileA.c)
 *     ?_PrepareAnimationSwitchToInterrupt@COperationStatusTile@@AAEJPAUTILE_ANIMATION_DATA@CopyTileAnimationUtils@@@Z @ 0x69B2897C (-_PrepareAnimationSwitchToInterrupt@COperationStatusTile@@AAEJPAUTILE_ANIMATION_DATA@CopyTileAni.c)
 *     ?_PrepareAnimationTileClose@COperationStatusTile@@AAEJPAUTILE_ANIMATION_DATA@CopyTileAnimationUtils@@@Z @ 0x69B28A1D (-_PrepareAnimationTileClose@COperationStatusTile@@AAEJPAUTILE_ANIMATION_DATA@CopyTileAnimationUt.c)
 */

int __thiscall COperationStatusTile::_PrepareAnimationData(
        COperationStatusTile *this,
        int a2,
        struct CopyTileAnimationUtils::TILE_ANIMATION_DATA *a3)
{
  int v3; // edx
  struct CopyTileAnimationUtils::TILE_ANIMATION_DATA *v5; // esi
  int v6; // eax

  v3 = -2147467259;
  switch ( a2 )
  {
    case 1:
      v5 = a3;
      v6 = COperationStatusTile::_PrepareAnimationTileClose(this, a3);
      break;
    case 2:
      v5 = a3;
      v6 = COperationStatusTile::_PrepareAnimationSwitchToInterrupt(this, a3);
      break;
    case 3:
      v5 = a3;
      v6 = COperationStatusTile::_PrepareAnimationSwitchFromInterrupt(this, a3);
      break;
    case 4:
      v5 = a3;
      v6 = COperationStatusTile::_PrepareAnimationChangeMode(
             (DirectUI::Element **)this,
             (struct DirectUI::Element **)a3);
      break;
    default:
      return v3;
  }
  v3 = v6;
  if ( v6 >= 0 )
    return COperationStatusTile::_PrepareAnimationNotificationData(this, a2, v5);
  return v3;
}
