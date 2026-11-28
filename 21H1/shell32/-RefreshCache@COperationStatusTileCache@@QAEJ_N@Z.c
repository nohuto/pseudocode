/*
 * XREFs of ?RefreshCache@COperationStatusTileCache@@QAEJ_N@Z @ 0x69B202B6
 * Callers:
 *     ?_UpdateStatusElements@COperationStatusTile@@AAEJ_N@Z @ 0x69B2BF29 (-_UpdateStatusElements@COperationStatusTile@@AAEJ_N@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_RefreshCachedValues@COperationStatusTileCache@@AAEJW4OPERATION_STATUS_DATA_DIRTY_FLAGS@@@Z @ 0x69B2908C (-_RefreshCachedValues@COperationStatusTileCache@@AAEJW4OPERATION_STATUS_DATA_DIRTY_FLAGS@@@Z.c)
 */

int __thiscall COperationStatusTileCache::RefreshCache(COperationStatusTileCache *this, bool a2)
{
  unsigned int v3; // eax
  int refreshed; // ecx
  unsigned int v6; // [esp+4h] [ebp-8h] BYREF

  v6 = 0;
  if ( a2 )
  {
    v3 = 7;
    v6 = 7;
  }
  else
  {
    refreshed = (*(int (__thiscall **)(_DWORD, _DWORD, unsigned int *))(**(_DWORD **)this + 12))(
                  *(_DWORD *)(**(_DWORD **)this + 12),
                  *(_DWORD *)this,
                  &v6);
    if ( refreshed < 0 )
      return refreshed;
    v3 = v6;
    if ( !v6 )
      return refreshed;
  }
  refreshed = COperationStatusTileCache::_RefreshCachedValues(this, v3);
  if ( refreshed >= 0 )
    *((_DWORD *)this + 17) |= v6;
  return refreshed;
}
