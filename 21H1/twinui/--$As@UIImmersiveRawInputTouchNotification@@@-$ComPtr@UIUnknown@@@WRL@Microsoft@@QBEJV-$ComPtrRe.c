/*
 * XREFs of ??$As@UIImmersiveRawInputTouchNotification@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIImmersiveRawInputTouchNotification@@@WRL@Microsoft@@@Details@12@@Z @ 0x1034766C
 * Callers:
 *     _lambda_3eeb9efad88376e67e67ce7830adf167_::operator() @ 0x10147DBB (_lambda_3eeb9efad88376e67e67ce7830adf167_--operator().c)
 *     ?ProcessInput@CRawTouchProcessor@@UAGJPAUtagRAWINPUT@@@Z @ 0x103487C0 (-ProcessInput@CRawTouchProcessor@@UAGJPAUtagRAWINPUT@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __thiscall Microsoft::WRL::ComPtr<IUnknown>::As<IImmersiveRawInputTouchNotification>(_DWORD *this, int *a2)
{
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(a2);
  return (**(int (__thiscall ***)(_DWORD, _DWORD, GUID *, int *))*this)(
           **(_DWORD **)*this,
           *this,
           &_GUID_d2b08b38_7c1c_41f5_aadc_463939cea269,
           a2);
}
