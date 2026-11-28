/*
 * XREFs of ?SetOperationType@COperationStatusTile@@UAGJW4OPERATION_TYPE@@@Z @ 0x69B214E0
 * Callers:
 *     <none>
 * Callees:
 *     ?_UpdateStatusElements@COperationStatusTile@@AAEJ_N@Z @ 0x69B2BF29 (-_UpdateStatusElements@COperationStatusTile@@AAEJ_N@Z.c)
 */

int __stdcall COperationStatusTile::SetOperationType(int a1, int a2)
{
  int v2; // eax

  v2 = *(_DWORD *)(a1 + 80);
  *(_DWORD *)(a1 + 60) = a2;
  *(_DWORD *)(v2 + 8) = a2;
  return COperationStatusTile::_UpdateStatusElements((COperationStatusTile *)(a1 - 12), 0);
}
