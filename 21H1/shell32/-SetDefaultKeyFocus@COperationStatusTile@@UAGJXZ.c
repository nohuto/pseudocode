/*
 * XREFs of ?SetDefaultKeyFocus@COperationStatusTile@@UAGJXZ @ 0x69B21400
 * Callers:
 *     <none>
 * Callees:
 *     ?_SetDefaultKeyFocus@COperationStatusTile@@AAEJ_N@Z @ 0x69B29C8A (-_SetDefaultKeyFocus@COperationStatusTile@@AAEJ_N@Z.c)
 */

int __stdcall COperationStatusTile::SetDefaultKeyFocus(COperationStatusTile *this)
{
  return COperationStatusTile::_SetDefaultKeyFocus((COperationStatusTile *)((char *)this - 12), 0);
}
