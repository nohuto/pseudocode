/*
 * XREFs of ?IsSmoothingProgress@COperationStatusTile@@UAGJPA_N@Z @ 0x69971BA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall COperationStatusTile::IsSmoothingProgress(COperationStatusTile *this, bool *a2)
{
  *a2 = *((_BYTE *)this + 380);
  return 0;
}
