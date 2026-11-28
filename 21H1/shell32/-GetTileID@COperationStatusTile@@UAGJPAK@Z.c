/*
 * XREFs of ?GetTileID@COperationStatusTile@@UAGJPAK@Z @ 0x69971070
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall COperationStatusTile::GetTileID(COperationStatusTile *this, unsigned int *a2)
{
  *a2 = *((_DWORD *)this + 9);
  return 0;
}
