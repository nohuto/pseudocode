/*
 * XREFs of ?IsVisible@COperationStatusTile@@UAGJPA_N@Z @ 0x69B1E0F0
 * Callers:
 *     ?IsOkToCloseMainWindow@COperationStatusTile@@UAGJPA_N@Z @ 0x69B1E0A0 (-IsOkToCloseMainWindow@COperationStatusTile@@UAGJPA_N@Z.c)
 *     ?SetTileShowDivider@COperationStatusTile@@UAGJ_N@Z @ 0x69B21780 (-SetTileShowDivider@COperationStatusTile@@UAGJ_N@Z.c)
 * Callees:
 *     <none>
 */

int __stdcall COperationStatusTile::IsVisible(COperationStatusTile *this, bool *a2)
{
  int v2; // eax

  *a2 = 0;
  v2 = *((_DWORD *)this + 29);
  if ( v2 && v2 != 13 && v2 != 15 && v2 != 14 )
    *a2 = 1;
  return 0;
}
