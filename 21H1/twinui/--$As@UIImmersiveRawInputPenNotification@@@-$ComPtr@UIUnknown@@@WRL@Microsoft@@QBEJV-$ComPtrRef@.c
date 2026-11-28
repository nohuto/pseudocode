/*
 * XREFs of ??$As@UIImmersiveRawInputPenNotification@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIImmersiveRawInputPenNotification@@@WRL@Microsoft@@@Details@12@@Z @ 0x1034763C
 * Callers:
 *     _lambda_3b67736802c55d80fd2c5ab6f27085ca_::operator() @ 0x10147D54 (_lambda_3b67736802c55d80fd2c5ab6f27085ca_--operator().c)
 *     ?ProcessInput@CRawTouchProcessor@@UAGJPAUtagRAWINPUT@@@Z @ 0x103487C0 (-ProcessInput@CRawTouchProcessor@@UAGJPAUtagRAWINPUT@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __thiscall Microsoft::WRL::ComPtr<IUnknown>::As<IImmersiveRawInputPenNotification>(_DWORD *this, int *a2)
{
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(a2);
  return (**(int (__thiscall ***)(_DWORD, _DWORD, GUID *, int *))*this)(
           **(_DWORD **)*this,
           *this,
           &_GUID_966a6995_3558_4fba_8e71_fc12abb0ffc8,
           a2);
}
