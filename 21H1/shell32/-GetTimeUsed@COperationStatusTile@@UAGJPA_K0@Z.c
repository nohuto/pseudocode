/*
 * XREFs of ?GetTimeUsed@COperationStatusTile@@UAGJPA_K0@Z @ 0x69B1DA30
 * Callers:
 *     <none>
 * Callees:
 *     ?GetTimeUsed@COperationStatusTileProgressTimer@@QAEJPA_K0@Z @ 0x69B1DA4A (-GetTimeUsed@COperationStatusTileProgressTimer@@QAEJPA_K0@Z.c)
 */

int __stdcall COperationStatusTile::GetTimeUsed(
        COperationStatusTileProgressTimer **this,
        unsigned __int64 *a2,
        unsigned __int64 *a3)
{
  return COperationStatusTileProgressTimer::GetTimeUsed(this[21], a2, a3);
}
