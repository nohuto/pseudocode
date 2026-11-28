/*
 * XREFs of ?OnShown@COperationStatusTile@@UAGJXZ @ 0x69B1FF10
 * Callers:
 *     <none>
 * Callees:
 *     ?_RefreshCore@COperationStatusTileRateChart@@AAEXW4RefreshTypes@1@@Z @ 0x69B291E6 (-_RefreshCore@COperationStatusTileRateChart@@AAEXW4RefreshTypes@1@@Z.c)
 */

int __stdcall COperationStatusTile::OnShown(COperationStatusTile *this)
{
  if ( *((_BYTE *)this + 68) )
    COperationStatusTileRateChart::_RefreshCore(
      *((_DWORD *)this + 20),
      *(_BYTE *)(*((_DWORD *)this + 20) + 1965) != 0 ? 2 : 0);
  return 0;
}
