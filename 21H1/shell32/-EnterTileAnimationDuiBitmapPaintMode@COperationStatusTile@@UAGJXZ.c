/*
 * XREFs of ?EnterTileAnimationDuiBitmapPaintMode@COperationStatusTile@@UAGJXZ @ 0x69B1D0F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall COperationStatusTile::EnterTileAnimationDuiBitmapPaintMode(COperationStatusTile *this)
{
  int v1; // ecx
  int result; // eax

  v1 = *((_DWORD *)this + 20);
  if ( *(_BYTE *)(v1 + 2017) )
    return -2147418113;
  result = 0;
  *(_BYTE *)(v1 + 2017) = 1;
  return result;
}
