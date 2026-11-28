/*
 * XREFs of ?Release@CSafeElementProxy@@QAEKXZ @ 0x69C31D65
 * Callers:
 *     CSafeElementProxy::InvokeHelper__lambda_633088941c0ca08a8ec11074b8f0cfa1___::_scalar_deleting_destructor_ @ 0x6999E120 (CSafeElementProxy--InvokeHelper__lambda_633088941c0ca08a8ec11074b8f0cfa1___--_scalar_deleting_de.c)
 *     CSafeElementProxy::InvokeHelper__lambda_b6749ff4fe86f6504feccb6e37d3aa51___::_scalar_deleting_destructor_ @ 0x6999E160 (CSafeElementProxy--InvokeHelper__lambda_b6749ff4fe86f6504feccb6e37d3aa51___--_scalar_deleting_de.c)
 *     CSafeElementProxy::InvokeHelper__lambda_c6648f0d29c9d6b65d754b6132f91733___::_scalar_deleting_destructor_ @ 0x6999E1A0 (CSafeElementProxy--InvokeHelper__lambda_c6648f0d29c9d6b65d754b6132f91733___--_scalar_deleting_de.c)
 *     ??1?$CElementWithProxy@VHWNDElement@DirectUI@@@@UAE@XZ @ 0x69C2FF50 (--1-$CElementWithProxy@VHWNDElement@DirectUI@@@@UAE@XZ.c)
 *     ??_GCFreeThreadedConflictDialogProxyWrapper@@IAEPAXI@Z @ 0x69C302DF (--_GCFreeThreadedConflictDialogProxyWrapper@@IAEPAXI@Z.c)
 *     ?CreateInstance@CFreeThreadedConflictDialogProxyWrapper@@SGJPAVCSafeElementProxy@@W4CONFLICT_FILTER@@ABU_GUID@@PAPAX@Z @ 0x69C3089C (-CreateInstance@CFreeThreadedConflictDialogProxyWrapper@@SGJPAVCSafeElementProxy@@W4CONFLICT_FIL.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

signed __int32 __thiscall CSafeElementProxy::Release(CSafeElementProxy *this)
{
  signed __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v1 && this )
    (**(void (__thiscall ***)(CSafeElementProxy *, int))this)(this, 1);
  return v1;
}
