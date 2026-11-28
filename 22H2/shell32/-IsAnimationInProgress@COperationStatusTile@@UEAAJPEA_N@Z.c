/*
 * XREFs of ?IsAnimationInProgress@COperationStatusTile@@UEAAJPEA_N@Z @ 0x180326360
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall COperationStatusTile::IsAnimationInProgress(COperationStatusTile *this, bool *a2)
{
  *a2 = **((_QWORD **)this + 63) != 0LL;
  return 0LL;
}
