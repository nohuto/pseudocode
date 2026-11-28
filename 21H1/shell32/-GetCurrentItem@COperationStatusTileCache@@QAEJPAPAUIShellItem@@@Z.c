/*
 * XREFs of ?GetCurrentItem@COperationStatusTileCache@@QAEJPAPAUIShellItem@@@Z @ 0x69B1D52B
 * Callers:
 *     ?_UpdateStatusElements@COperationStatusTile@@AAEJ_N@Z @ 0x69B2BF29 (-_UpdateStatusElements@COperationStatusTile@@AAEJ_N@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_InitializeIfNeeded@COperationStatusTileCache@@AAEJW4OPERATION_STATUS_DATA_DIRTY_FLAGS@@@Z @ 0x69B269E9 (-_InitializeIfNeeded@COperationStatusTileCache@@AAEJW4OPERATION_STATUS_DATA_DIRTY_FLAGS@@@Z.c)
 */

int __thiscall COperationStatusTileCache::GetCurrentItem(COperationStatusTileCache *this, struct IShellItem **a2)
{
  int result; // eax
  _DWORD **v4; // ecx

  *a2 = 0;
  result = COperationStatusTileCache::_InitializeIfNeeded(2);
  if ( result >= 0 )
  {
    v4 = (_DWORD **)*((_DWORD *)this + 16);
    if ( v4 )
      result = ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, struct IShellItem **))**v4)(
                 **v4,
                 v4,
                 &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                 a2);
    *((_DWORD *)this + 17) &= ~2u;
  }
  return result;
}
