/*
 * XREFs of ?Release@?$CTRefBase@VCStatusBarPropertyStore@@UIPropertyStore@@VCTRefBase_NoModuleLifetimePolicy@@@@UAGKXZ @ 0x698C54D0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

signed __int32 __stdcall CTRefBase<CStatusBarPropertyStore,IPropertyStore,CTRefBase_NoModuleLifetimePolicy>::Release(
        volatile signed __int32 *a1)
{
  signed __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 1);
  if ( !v1 && a1 )
    (*(void (__thiscall **)(volatile signed __int32 *, int))(*a1 + 32))(a1, 1);
  return v1;
}
