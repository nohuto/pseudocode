/*
 * XREFs of ?OnAnimationStarted@COperationStatusTile@@UAEXW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@PAUTILE_ANIMATION_NOTIFICATION_DATA@3@@Z @ 0x69B1E3E0
 * Callers:
 *     <none>
 * Callees:
 *     _McTemplateU0qq_EtwEventWriteTransfer@16 @ 0x69A528F3 (_McTemplateU0qq_EtwEventWriteTransfer@16.c)
 */

ULONG __thiscall COperationStatusTile::OnAnimationStarted(_DWORD *this, char a2, int a3)
{
  ULONG result; // eax

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    return McTemplateU0qq_EtwEventWriteTransfer(
             (int)this,
             (const EVENT_DESCRIPTOR *)OperationManager_TileAnimation_Started_Info,
             this[99],
             a2);
  return result;
}
