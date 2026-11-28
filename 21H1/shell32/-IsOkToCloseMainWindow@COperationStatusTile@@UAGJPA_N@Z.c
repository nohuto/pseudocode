/*
 * XREFs of ?IsOkToCloseMainWindow@COperationStatusTile@@UAGJPA_N@Z @ 0x69B1E0A0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsVisible@COperationStatusTile@@UAGJPA_N@Z @ 0x69B1E0F0 (-IsVisible@COperationStatusTile@@UAGJPA_N@Z.c)
 */

int __stdcall COperationStatusTile::IsOkToCloseMainWindow(COperationStatusTile *this, bool *a2)
{
  bool v3; // [esp+Bh] [ebp-1h] BYREF

  *a2 = 1;
  if ( *((_BYTE *)this + 390) || COperationStatusTile::IsVisible(this, &v3) >= 0 && v3 || **((_DWORD **)this + 96) )
    *a2 = 0;
  return 0;
}
