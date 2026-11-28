/*
 * XREFs of ??$As@UIImmersiveRawInputKeyboardNotification@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIImmersiveRawInputKeyboardNotification@@@WRL@Microsoft@@@Details@12@@Z @ 0x103475DC
 * Callers:
 *     _lambda_77f8eae44d5491c83dbc78e0ffda3e0b_::operator() @ 0x10147E42 (_lambda_77f8eae44d5491c83dbc78e0ffda3e0b_--operator().c)
 *     _lambda_c9ff78a0a28f98c32716bf9504d4c186_::operator() @ 0x10147EA0 (_lambda_c9ff78a0a28f98c32716bf9504d4c186_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __thiscall Microsoft::WRL::ComPtr<IUnknown>::As<IImmersiveRawInputKeyboardNotification>(_DWORD *this, int *a2)
{
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(a2);
  return (**(int (__thiscall ***)(_DWORD, _DWORD, GUID *, int *))*this)(
           **(_DWORD **)*this,
           *this,
           &_GUID_99a79705_bfc0_4c43_be58_a929322ee203,
           a2);
}
