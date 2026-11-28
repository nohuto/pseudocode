/*
 * XREFs of _lambda_633088941c0ca08a8ec11074b8f0cfa1_::_lambda_633088941c0ca08a8ec11074b8f0cfa1_ @ 0x6999DE4D
 * Callers:
 *     ?SetConflictDataAndState@CFreeThreadedConflictDialogProxyWrapper@@UAGJKW4CONFLICT_CHECKBOX_STATE@@0PAUIShellItem@@1PAUINDIVIDUAL_CONFLICT_FAST_DATA@@@Z @ 0x69C32420 (-SetConflictDataAndState@CFreeThreadedConflictDialogProxyWrapper@@UAGJKW4CONFLICT_CHECKBOX_STATE.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@V?$CRefCountedObject@V?$CCoTaskMemPtr@U_ITEMIDLIST_ABSOLUTE@@@@@@@WRL@Microsoft@@IBEXXZ @ 0x698F02CE (-InternalAddRef@-$ComPtr@V-$CRefCountedObject@V-$CCoTaskMemPtr@U_ITEMIDLIST_ABSOLUTE@@@@@@@WRL@M.c)
 */

int *__thiscall lambda_633088941c0ca08a8ec11074b8f0cfa1_::_lambda_633088941c0ca08a8ec11074b8f0cfa1_(
        int *this,
        int *a2,
        int *a3,
        const void *a4,
        int *a5,
        int *a6,
        int *a7,
        int *a8)
{
  *this = *a2;
  this[1] = *a3;
  qmemcpy(this + 2, a4, 0x40u);
  this[18] = *a5;
  this[19] = *a6;
  this[20] = *a7;
  Microsoft::WRL::ComPtr<CRefCountedObject<CCoTaskMemPtr<_ITEMIDLIST_ABSOLUTE>>>::InternalAddRef(this + 20);
  this[21] = *a8;
  Microsoft::WRL::ComPtr<CRefCountedObject<CCoTaskMemPtr<_ITEMIDLIST_ABSOLUTE>>>::InternalAddRef(this + 21);
  return this;
}
