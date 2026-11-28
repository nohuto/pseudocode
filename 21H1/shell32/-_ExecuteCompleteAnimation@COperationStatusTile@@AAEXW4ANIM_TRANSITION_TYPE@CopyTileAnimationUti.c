/*
 * XREFs of ?_ExecuteCompleteAnimation@COperationStatusTile@@AAEXW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@PAUTILE_ANIMATION_NOTIFICATION_DATA@3@@Z @ 0x69B24D5A
 * Callers:
 *     ?OnAnimationTerminated@COperationStatusTile@@UAEXW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@PAUTILE_ANIMATION_NOTIFICATION_DATA@3@@Z @ 0x69B1E410 (-OnAnimationTerminated@COperationStatusTile@@UAEXW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_CompleteSwitchFromInterrupt@COperationStatusTile@@AAEXPAUTILE_ANIMATION_NOTIFICATION_DATA@CopyTileAnimationUtils@@@Z @ 0x69B23005 (-_CompleteSwitchFromInterrupt@COperationStatusTile@@AAEXPAUTILE_ANIMATION_NOTIFICATION_DATA@Copy.c)
 *     ?_CompleteSwitchMode@COperationStatusTile@@AAEXPAUTILE_ANIMATION_NOTIFICATION_DATA@CopyTileAnimationUtils@@@Z @ 0x69B2314D (-_CompleteSwitchMode@COperationStatusTile@@AAEXPAUTILE_ANIMATION_NOTIFICATION_DATA@CopyTileAnima.c)
 *     ?_CompleteSwitchToInterrupt@COperationStatusTile@@AAEXPAUTILE_ANIMATION_NOTIFICATION_DATA@CopyTileAnimationUtils@@@Z @ 0x69B231C6 (-_CompleteSwitchToInterrupt@COperationStatusTile@@AAEXPAUTILE_ANIMATION_NOTIFICATION_DATA@CopyTi.c)
 *     ?_CompleteTileClose@COperationStatusTile@@AAEXPAUTILE_ANIMATION_NOTIFICATION_DATA@CopyTileAnimationUtils@@@Z @ 0x69B232BF (-_CompleteTileClose@COperationStatusTile@@AAEXPAUTILE_ANIMATION_NOTIFICATION_DATA@CopyTileAnimat.c)
 */

int __thiscall COperationStatusTile::_ExecuteCompleteAnimation(
        int this,
        int a2,
        struct CopyTileAnimationUtils::TILE_ANIMATION_NOTIFICATION_DATA *a3)
{
  switch ( a2 )
  {
    case 1:
      COperationStatusTile::_CompleteTileClose((COperationStatusTile *)this, a3);
      break;
    case 2:
      COperationStatusTile::_CompleteSwitchToInterrupt((DirectUI::Element **)this, a3);
      break;
    case 3:
      COperationStatusTile::_CompleteSwitchFromInterrupt((DirectUI::Element **)this, (CopyTileAnimationUtils *)this, a3);
      break;
    case 4:
      COperationStatusTile::_CompleteSwitchMode((DirectUI::Element **)this, a3);
      break;
  }
  *(_BYTE *)(this + 400) = 0;
  return (*(int (__thiscall **)(_DWORD))(**(_DWORD **)(this + 264) + 20))(*(_DWORD *)(this + 264));
}
