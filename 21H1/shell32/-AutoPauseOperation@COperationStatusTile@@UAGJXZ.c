/*
 * XREFs of ?AutoPauseOperation@COperationStatusTile@@UAGJXZ @ 0x69B1C2E0
 * Callers:
 *     <none>
 * Callees:
 *     ?_FlashOperationManagerWindow@COperationStatusTile@@ABEXXZ @ 0x69B2515D (-_FlashOperationManagerWindow@COperationStatusTile@@ABEXXZ.c)
 *     ?_SetStateMachineUserEvent@COperationStatusTile@@AAEXW4USER_CLICK@@@Z @ 0x69B2A995 (-_SetStateMachineUserEvent@COperationStatusTile@@AAEXW4USER_CLICK@@@Z.c)
 */

int __stdcall COperationStatusTile::AutoPauseOperation(COperationStatusTile *this)
{
  int v1; // edi

  v1 = 1;
  if ( *((_DWORD *)this + 29) == 1 || *((_DWORD *)this + 29) == 7 )
  {
    v1 = 0;
    COperationStatusTile::_SetStateMachineUserEvent((char *)this - 12, 0);
    COperationStatusTile::_FlashOperationManagerWindow((COperationStatusTile *)((char *)this - 12));
  }
  return v1;
}
