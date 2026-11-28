/*
 * XREFs of ?Release@?$CStructArray@VCConfirmConflictResultInfo@@UISyncMgrConflictResolutionItems@@@@UAGKXZ @ 0x69BA82B0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

signed __int32 __stdcall CStructArray<CConfirmConflictResultInfo,ISyncMgrConflictResolutionItems>::Release(
        volatile signed __int32 *a1)
{
  signed __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 1);
  if ( !v1 && a1 )
    (*(void (__thiscall **)(volatile signed __int32 *, int))(*a1 + 20))(a1, 1);
  return v1;
}
