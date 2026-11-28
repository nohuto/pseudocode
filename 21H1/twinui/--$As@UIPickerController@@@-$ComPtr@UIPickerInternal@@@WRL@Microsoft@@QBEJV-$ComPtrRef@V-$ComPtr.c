/*
 * XREFs of ??$As@UIPickerController@@@?$ComPtr@UIPickerInternal@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIPickerController@@@WRL@Microsoft@@@Details@12@@Z @ 0x1030636D
 * Callers:
 *     ?OnHostedApplicationReady@CAppInstanceView@@UAGXXZ @ 0x1030DD10 (-OnHostedApplicationReady@CAppInstanceView@@UAGXXZ.c)
 *     ?OnHostedApplicationTerminated@CAppInstanceView@@UAGXW4APP_TERMINATION_REASON@@@Z @ 0x1030DEE0 (-OnHostedApplicationTerminated@CAppInstanceView@@UAGXW4APP_TERMINATION_REASON@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __thiscall Microsoft::WRL::ComPtr<IPickerInternal>::As<IPickerController>(_DWORD *this, int *a2)
{
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(a2);
  return (**(int (__thiscall ***)(_DWORD, _DWORD, GUID *, int *))*this)(
           **(_DWORD **)*this,
           *this,
           &_GUID_0ed2ab50_c827_4cea_adc9_2d55083b8e67,
           a2);
}
