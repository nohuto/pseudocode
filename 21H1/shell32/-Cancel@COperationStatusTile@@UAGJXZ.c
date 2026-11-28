/*
 * XREFs of ?Cancel@COperationStatusTile@@UAGJXZ @ 0x69B1C5A0
 * Callers:
 *     <none>
 * Callees:
 *     ?_CancelCore@COperationStatusTile@@AAEXW4CancelTileOptions@1@@Z @ 0x69B22CE8 (-_CancelCore@COperationStatusTile@@AAEXW4CancelTileOptions@1@@Z.c)
 */

int __stdcall COperationStatusTile::Cancel(COperationStatusTile *this)
{
  int result; // eax

  result = -2147418113;
  if ( *((_DWORD *)this + 29) != 3 )
  {
    COperationStatusTile::_CancelCore((char *)this - 12, 1);
    return 0;
  }
  return result;
}
