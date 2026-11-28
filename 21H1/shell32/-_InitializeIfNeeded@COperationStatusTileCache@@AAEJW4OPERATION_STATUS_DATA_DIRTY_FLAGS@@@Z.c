/*
 * XREFs of ?_InitializeIfNeeded@COperationStatusTileCache@@AAEJW4OPERATION_STATUS_DATA_DIRTY_FLAGS@@@Z @ 0x69B269E9
 * Callers:
 *     ?GetCurrentItem@COperationStatusTileCache@@QAEJPAPAUIShellItem@@@Z @ 0x69B1D52B (-GetCurrentItem@COperationStatusTileCache@@QAEJPAPAUIShellItem@@@Z.c)
 *     ?GetLocations@COperationStatusTileCache@@QAEJPAPAUIShellItem@@0@Z @ 0x69B1D6C3 (-GetLocations@COperationStatusTileCache@@QAEJPAPAUIShellItem@@0@Z.c)
 *     ?GetProgressValues@COperationStatusTileCache@@QAEJPA_K00000@Z @ 0x69B1D73A (-GetProgressValues@COperationStatusTileCache@@QAEJPA_K00000@Z.c)
 * Callees:
 *     ?_RefreshCachedValues@COperationStatusTileCache@@AAEJW4OPERATION_STATUS_DATA_DIRTY_FLAGS@@@Z @ 0x69B2908C (-_RefreshCachedValues@COperationStatusTileCache@@AAEJW4OPERATION_STATUS_DATA_DIRTY_FLAGS@@@Z.c)
 */

int __thiscall COperationStatusTileCache::_InitializeIfNeeded(_DWORD *this, int a2)
{
  int v2; // edx

  v2 = 0;
  if ( (a2 & this[18]) != a2 )
    return COperationStatusTileCache::_RefreshCachedValues(this, a2);
  return v2;
}
