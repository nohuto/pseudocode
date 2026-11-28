/*
 * XREFs of ?CancelOperation@CItemSetOperations@@UAGJXZ @ 0x69B09E70
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CItemSetOperations::CancelOperation(CItemSetOperations *this)
{
  int v1; // edx
  int v2; // ecx

  v1 = -2147467259;
  v2 = *((_DWORD *)this + 4);
  if ( v2 )
    return (*(int (__fastcall **)(_DWORD, int, int))(*(_DWORD *)v2 + 16))(
             *(_DWORD *)(*(_DWORD *)v2 + 16),
             -2147467259,
             v2);
  return v1;
}
