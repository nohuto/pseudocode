/*
 * XREFs of ?GetLocations@COperationStatusTileCache@@QAEJPAPAUIShellItem@@0@Z @ 0x69B1D6C3
 * Callers:
 *     ?_UpdateHeaderFromCacheIfNeeded@COperationStatusTile@@AAEJ_N@Z @ 0x69B2B83D (-_UpdateHeaderFromCacheIfNeeded@COperationStatusTile@@AAEJ_N@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_InitializeIfNeeded@COperationStatusTileCache@@AAEJW4OPERATION_STATUS_DATA_DIRTY_FLAGS@@@Z @ 0x69B269E9 (-_InitializeIfNeeded@COperationStatusTileCache@@AAEJW4OPERATION_STATUS_DATA_DIRTY_FLAGS@@@Z.c)
 */

int __thiscall COperationStatusTileCache::GetLocations(
        COperationStatusTileCache *this,
        struct IShellItem **a2,
        struct IShellItem **a3)
{
  int result; // eax
  _DWORD **v5; // ecx
  _DWORD **v6; // edx

  if ( a2 )
    *a2 = 0;
  if ( a3 )
    *a3 = 0;
  result = COperationStatusTileCache::_InitializeIfNeeded(1);
  if ( result >= 0 )
  {
    if ( a2 )
    {
      v5 = (_DWORD **)*((_DWORD *)this + 14);
      if ( v5 )
        result = ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, struct IShellItem **))**v5)(
                   **v5,
                   v5,
                   &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                   a2);
    }
    if ( a3 )
    {
      v6 = (_DWORD **)*((_DWORD *)this + 15);
      if ( v6 )
        result = ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, struct IShellItem **))**v6)(
                   **v6,
                   v6,
                   &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                   a3);
    }
    *((_DWORD *)this + 17) &= ~1u;
  }
  return result;
}
