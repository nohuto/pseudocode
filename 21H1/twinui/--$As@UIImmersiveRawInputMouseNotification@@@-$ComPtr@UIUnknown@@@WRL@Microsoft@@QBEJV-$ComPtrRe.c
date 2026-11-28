/*
 * XREFs of ??$As@UIImmersiveRawInputMouseNotification@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIImmersiveRawInputMouseNotification@@@WRL@Microsoft@@@Details@12@@Z @ 0x1034760C
 * Callers:
 *     _lambda_0e9470a3640626e4c8fa955ad36e544d_::operator() @ 0x10147CE5 (_lambda_0e9470a3640626e4c8fa955ad36e544d_--operator().c)
 *     _lambda_e729dd25da4985e70593902ee893aeb8_::operator() @ 0x10147EFE (_lambda_e729dd25da4985e70593902ee893aeb8_--operator().c)
 *     _lambda_fc6f1d006307f220970eff6965d0c7f5_::operator() @ 0x10147F6A (_lambda_fc6f1d006307f220970eff6965d0c7f5_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __thiscall Microsoft::WRL::ComPtr<IUnknown>::As<IImmersiveRawInputMouseNotification>(_DWORD *this, int *a2)
{
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(a2);
  return (**(int (__thiscall ***)(_DWORD, _DWORD, GUID *, int *))*this)(
           **(_DWORD **)*this,
           *this,
           &_GUID_e44d92a9_a358_4c1a_9718_b7b1a2c94309,
           a2);
}
