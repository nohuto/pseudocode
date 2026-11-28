/*
 * XREFs of ?_EvaluateAgregatedResponseForStateMachine@COperationStatusTile@@AAEXXZ @ 0x69B24CFA
 * Callers:
 *     ?_ProcessBubbledOrDirectEvent@COperationStatusTile@@AAE_NPBUEvent@DirectUI@@@Z @ 0x69B28ADA (-_ProcessBubbledOrDirectEvent@COperationStatusTile@@AAE_NPBUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?_SetStateMachineUserEvent@COperationStatusTile@@AAEXW4USER_CLICK@@@Z @ 0x69B2A995 (-_SetStateMachineUserEvent@COperationStatusTile@@AAEXW4USER_CLICK@@@Z.c)
 */

void __thiscall COperationStatusTile::_EvaluateAgregatedResponseForStateMachine(COperationStatusTile *this)
{
  bool v2; // cl
  unsigned int v3; // edx
  int v4; // edi

  v2 = 0;
  v3 = 0;
  v4 = *((_DWORD *)this + 68);
  if ( *(_DWORD *)(v4 + 8) )
  {
    do
    {
      if ( v2 )
        break;
      v2 = *(_DWORD *)(*(_DWORD *)(v4 + 4) + 4 * v3++) == 4;
    }
    while ( v3 < *(_DWORD *)(v4 + 8) );
  }
  COperationStatusTile::_SetStateMachineUserEvent(this, !v2 + 1);
}
