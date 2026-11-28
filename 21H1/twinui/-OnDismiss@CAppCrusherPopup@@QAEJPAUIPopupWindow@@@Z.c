/*
 * XREFs of ?OnDismiss@CAppCrusherPopup@@QAEJPAUIPopupWindow@@@Z @ 0x101B3C20
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??$As@UIImmersiveAppCrusherPriv@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIImmersiveAppCrusherPriv@@@WRL@Microsoft@@@Details@12@@Z @ 0x101B3150 (--$As@UIImmersiveAppCrusherPriv@@@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QBEJV-$ComPtrRef@V-$ComPtr.c)
 */

int __thiscall CAppCrusherPopup::OnDismiss(CAppCrusherPopup *this, struct IPopupWindow *a2)
{
  int v4; // [esp+8h] [ebp-4h] BYREF

  (*(void (__thiscall **)(_DWORD, struct IPopupWindow *))(*(_DWORD *)a2 + 148))(*(_DWORD *)(*(_DWORD *)a2 + 148), a2);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 8);
  v4 = 0;
  if ( Microsoft::WRL::ComPtr<IUnknown>::As<IImmersiveAppCrusherPriv>((_DWORD *)this + 3, &v4) >= 0 )
    (*(void (__thiscall **)(_DWORD, int, int))(*(_DWORD *)v4 + 16))(*(_DWORD *)(*(_DWORD *)v4 + 16), v4, 1);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v4);
  return 0;
}
