/*
 * XREFs of ?_CheckIfTileShouldUpdate@COperationStatusTile@@AAE_NXZ @ 0x69B22F82
 * Callers:
 *     ?SetMode@COperationStatusTile@@UAGJW4OPERATION_MODE@@@Z @ 0x69B214A0 (-SetMode@COperationStatusTile@@UAGJW4OPERATION_MODE@@@Z.c)
 *     ?_UpdateStatusElements@COperationStatusTile@@AAEJ_N@Z @ 0x69B2BF29 (-_UpdateStatusElements@COperationStatusTile@@AAEJ_N@Z.c)
 * Callees:
 *     <none>
 */

bool __thiscall COperationStatusTile::_CheckIfTileShouldUpdate(COperationStatusTile *this)
{
  int v1; // eax

  v1 = *((_DWORD *)this + 32);
  return v1 && v1 != 2 && v1 != 8 && v1 != 11 && v1 != 13;
}
