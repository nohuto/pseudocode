/*
 * XREFs of ?IsAnimationInProgress@COperationStatusTile@@UAGJPA_N@Z @ 0x69B1E010
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall COperationStatusTile::IsAnimationInProgress(COperationStatusTile *this, bool *a2)
{
  *a2 = **((_DWORD **)this + 96) != 0;
  return 0;
}
