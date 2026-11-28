/*
 * XREFs of ??$As@UIDevicesFlow@@@?$ComPtr@UIActionSpaceFlow@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIDevicesFlow@@@WRL@Microsoft@@@Details@12@@Z @ 0x101E7B9E
 * Callers:
 *     _lambda_1b3e123d2e547f65406859e6552d7ae5_::operator() @ 0x10131258 (_lambda_1b3e123d2e547f65406859e6552d7ae5_--operator().c)
 *     _lambda_5a21d19c3014573df5ad94d4c2866448_::operator() @ 0x1013E7E4 (_lambda_5a21d19c3014573df5ad94d4c2866448_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __thiscall Microsoft::WRL::ComPtr<IActionSpaceFlow>::As<IDevicesFlow>(_DWORD *this, int *a2)
{
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(a2);
  return (**(int (__thiscall ***)(_DWORD, _DWORD, GUID *, int *))*this)(
           **(_DWORD **)*this,
           *this,
           &_GUID_5b0d0ad4_9dcd_48c0_bfa0_7a407d50664d,
           a2);
}
