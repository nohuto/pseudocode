/*
 * XREFs of ??$As@UIImmersiveAppCrusherPriv@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIImmersiveAppCrusherPriv@@@WRL@Microsoft@@@Details@12@@Z @ 0x101B3150
 * Callers:
 *     ?InvokeCommand@CAppCrusherPopup@@QAEJPAUIPopupWindow@@PAUIPopupCommand@@@Z @ 0x101B3B80 (-InvokeCommand@CAppCrusherPopup@@QAEJPAUIPopupWindow@@PAUIPopupCommand@@@Z.c)
 *     ?OnDismiss@CAppCrusherPopup@@QAEJPAUIPopupWindow@@@Z @ 0x101B3C20 (-OnDismiss@CAppCrusherPopup@@QAEJPAUIPopupWindow@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __thiscall Microsoft::WRL::ComPtr<IUnknown>::As<IImmersiveAppCrusherPriv>(_DWORD *this, int *a2)
{
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(a2);
  return (**(int (__thiscall ***)(_DWORD, _DWORD, GUID *, int *))*this)(
           **(_DWORD **)*this,
           *this,
           &_GUID_336a4a4c_8525_42e5_8c56_4c47412576b8,
           a2);
}
