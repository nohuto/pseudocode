/*
 * XREFs of ?GetProgressValues@COperationStatusTileCache@@QAEJPA_K00000@Z @ 0x69B1D73A
 * Callers:
 *     ?RefreshStatusElements@COperationStatusTile@@UAGJXZ @ 0x69B20330 (-RefreshStatusElements@COperationStatusTile@@UAGJXZ.c)
 *     ?_CreateElementForInterrupt@COperationStatusTile@@AAEJPAUIOperationInterrupt@@PAPAVElement@DirectUI@@@Z @ 0x69B235E5 (-_CreateElementForInterrupt@COperationStatusTile@@AAEJPAUIOperationInterrupt@@PAPAVElement@Direc.c)
 *     ?_UpdateHeaderFromCacheIfNeeded@COperationStatusTile@@AAEJ_N@Z @ 0x69B2B83D (-_UpdateHeaderFromCacheIfNeeded@COperationStatusTile@@AAEJ_N@Z.c)
 *     ?_UpdateSummaryFromCache@COperationStatusTile@@AAEJXZ @ 0x69B2C0C6 (-_UpdateSummaryFromCache@COperationStatusTile@@AAEJXZ.c)
 * Callees:
 *     ?_InitializeIfNeeded@COperationStatusTileCache@@AAEJW4OPERATION_STATUS_DATA_DIRTY_FLAGS@@@Z @ 0x69B269E9 (-_InitializeIfNeeded@COperationStatusTileCache@@AAEJW4OPERATION_STATUS_DATA_DIRTY_FLAGS@@@Z.c)
 */

int __thiscall COperationStatusTileCache::GetProgressValues(
        COperationStatusTileCache *this,
        unsigned __int64 *a2,
        unsigned __int64 *a3,
        unsigned __int64 *a4,
        unsigned __int64 *a5,
        unsigned __int64 *a6,
        unsigned __int64 *a7)
{
  int v8; // edi

  v8 = COperationStatusTileCache::_InitializeIfNeeded(4);
  if ( v8 >= 0 )
  {
    if ( a2 )
      *a2 = *((_QWORD *)this + 1);
    if ( a3 )
      *a3 = *((_QWORD *)this + 2);
    if ( a4 )
      *a4 = *((_QWORD *)this + 6);
    if ( a5 )
      *a5 = *((_QWORD *)this + 3);
    if ( a6 )
      *a6 = *((_QWORD *)this + 5);
    if ( a7 )
      *a7 = *((_QWORD *)this + 4);
    *((_DWORD *)this + 17) &= ~4u;
  }
  return v8;
}
