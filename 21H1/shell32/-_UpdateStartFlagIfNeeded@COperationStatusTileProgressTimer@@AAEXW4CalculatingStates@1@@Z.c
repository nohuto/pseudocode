/*
 * XREFs of ?_UpdateStartFlagIfNeeded@COperationStatusTileProgressTimer@@AAEXW4CalculatingStates@1@@Z @ 0x69B2BF0A
 * Callers:
 *     ?_UpdateTimerState@COperationStatusTileProgressTimer@@AAEX_K00000N@Z @ 0x69B2C7AD (-_UpdateTimerState@COperationStatusTileProgressTimer@@AAEX_K00000N@Z.c)
 * Callees:
 *     <none>
 */

void __thiscall COperationStatusTileProgressTimer::_UpdateStartFlagIfNeeded(_BYTE *this, int a2)
{
  if ( !this[153] && a2 != 1 )
    this[153] = 1;
}
