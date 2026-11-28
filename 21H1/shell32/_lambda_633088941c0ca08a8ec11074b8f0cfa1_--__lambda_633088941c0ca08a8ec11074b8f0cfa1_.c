/*
 * XREFs of _lambda_633088941c0ca08a8ec11074b8f0cfa1_::__lambda_633088941c0ca08a8ec11074b8f0cfa1_ @ 0x6999DF15
 * Callers:
 *     CSafeElementProxy::InvokeHelper__lambda_633088941c0ca08a8ec11074b8f0cfa1___::_scalar_deleting_destructor_ @ 0x6999E120 (CSafeElementProxy--InvokeHelper__lambda_633088941c0ca08a8ec11074b8f0cfa1___--_scalar_deleting_de.c)
 *     ?SetConflictDataAndState@CFreeThreadedConflictDialogProxyWrapper@@UAGJKW4CONFLICT_CHECKBOX_STATE@@0PAUIShellItem@@1PAUINDIVIDUAL_CONFLICT_FAST_DATA@@@Z @ 0x69C32420 (-SetConflictDataAndState@CFreeThreadedConflictDialogProxyWrapper@@UAGJKW4CONFLICT_CHECKBOX_STATE.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 */

int __thiscall lambda_633088941c0ca08a8ec11074b8f0cfa1_::__lambda_633088941c0ca08a8ec11074b8f0cfa1_(int *this)
{
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(this + 21);
  return Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(this + 20);
}
