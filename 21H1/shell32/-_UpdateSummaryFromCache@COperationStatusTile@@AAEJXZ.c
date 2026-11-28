/*
 * XREFs of ?_UpdateSummaryFromCache@COperationStatusTile@@AAEJXZ @ 0x69B2C0C6
 * Callers:
 *     ?OnCancelling@COperationStatusTile@@UAEXXZ @ 0x69B1E540 (-OnCancelling@COperationStatusTile@@UAEXXZ.c)
 *     ?OnCommandCancelling@COperationStatusTile@@UAEXXZ @ 0x69B1E630 (-OnCommandCancelling@COperationStatusTile@@UAEXXZ.c)
 *     ?OnCommandPausing@COperationStatusTile@@UAEXXZ @ 0x69B1E6A0 (-OnCommandPausing@COperationStatusTile@@UAEXXZ.c)
 *     ?OnCommandResuming@COperationStatusTile@@UAEXXZ @ 0x69B1E710 (-OnCommandResuming@COperationStatusTile@@UAEXXZ.c)
 *     ?OnDiscovering@COperationStatusTile@@UAEXXZ @ 0x69B1E8C0 (-OnDiscovering@COperationStatusTile@@UAEXXZ.c)
 *     ?OnExecuting@COperationStatusTile@@UAEXXZ @ 0x69B1F0F0 (-OnExecuting@COperationStatusTile@@UAEXXZ.c)
 *     ?OnIndeterminate@COperationStatusTile@@UAEXXZ @ 0x69B1F340 (-OnIndeterminate@COperationStatusTile@@UAEXXZ.c)
 *     ?OnInterruptingComplete@COperationStatusTile@@UAEXXZ @ 0x69B1F5B0 (-OnInterruptingComplete@COperationStatusTile@@UAEXXZ.c)
 *     ?OnPaused@COperationStatusTile@@UAEXXZ @ 0x69B1FA90 (-OnPaused@COperationStatusTile@@UAEXXZ.c)
 *     ?OnPausing@COperationStatusTile@@UAEXXZ @ 0x69B1FB90 (-OnPausing@COperationStatusTile@@UAEXXZ.c)
 *     ?OnResuming@COperationStatusTile@@UAEXXZ @ 0x69B1FE30 (-OnResuming@COperationStatusTile@@UAEXXZ.c)
 *     ?OnResumingComplete@COperationStatusTile@@UAEXXZ @ 0x69B1FEB0 (-OnResumingComplete@COperationStatusTile@@UAEXXZ.c)
 * Callees:
 *     ?GetProgressValues@COperationStatusTileCache@@QAEJPA_K00000@Z @ 0x69B1D73A (-GetProgressValues@COperationStatusTileCache@@QAEJPA_K00000@Z.c)
 *     ?_UpdateSummaryFromValues@COperationStatusTile@@AAEJ_K0000@Z @ 0x69B2C115 (-_UpdateSummaryFromValues@COperationStatusTile@@AAEJ_K0000@Z.c)
 */

int __thiscall COperationStatusTile::_UpdateSummaryFromCache(COperationStatusTile *this)
{
  int result; // eax
  unsigned __int64 v3; // [esp-28h] [ebp-54h]
  unsigned __int64 v4; // [esp-20h] [ebp-4Ch]
  unsigned __int64 v5; // [esp+4h] [ebp-28h] BYREF
  unsigned __int64 v6; // [esp+Ch] [ebp-20h] BYREF
  unsigned __int64 v7; // [esp+14h] [ebp-18h] BYREF
  unsigned __int64 v8; // [esp+1Ch] [ebp-10h] BYREF
  LONGLONG qdw; // [esp+24h] [ebp-8h] BYREF

  result = COperationStatusTileCache::GetProgressValues(
             (COperationStatusTile *)((char *)this + 304),
             &v5,
             &v6,
             &v7,
             &v8,
             0,
             (unsigned __int64 *)&qdw);
  if ( result >= 0 )
    return COperationStatusTile::_UpdateSummaryFromValues(this, v3, v4, v7, v8, qdw);
  return result;
}
