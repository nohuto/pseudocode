/*
 * XREFs of ?InvokeCommand@CAppCrusherPopup@@QAEJPAUIPopupWindow@@PAUIPopupCommand@@@Z @ 0x101B3B80
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??$As@UIImmersiveAppCrusherPriv@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIImmersiveAppCrusherPriv@@@WRL@Microsoft@@@Details@12@@Z @ 0x101B3150 (--$As@UIImmersiveAppCrusherPriv@@@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QBEJV-$ComPtrRef@V-$ComPtr.c)
 */

int __thiscall CAppCrusherPopup::InvokeCommand(
        CAppCrusherPopup *this,
        struct IPopupWindow *a2,
        struct IPopupCommand *a3)
{
  int v5; // [esp+4h] [ebp-8h] BYREF
  int v6; // [esp+8h] [ebp-4h] BYREF

  v6 = 0;
  if ( Microsoft::WRL::ComPtr<IUnknown>::As<IImmersiveAppCrusherPriv>((_DWORD *)this + 3, &v6) >= 0 )
  {
    if ( a3
      && (*(int (__thiscall **)(_DWORD, struct IPopupCommand *, int *))(*(_DWORD *)a3 + 16))(
           *(_DWORD *)(*(_DWORD *)a3 + 16),
           a3,
           &v5) >= 0
      && v5 == 10802 )
    {
      (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v6 + 12))(*(_DWORD *)(*(_DWORD *)v6 + 12), v6);
    }
    (*(void (__thiscall **)(_DWORD, struct IPopupWindow *))(*(_DWORD *)a2 + 148))(*(_DWORD *)(*(_DWORD *)a2 + 148), a2);
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 8);
    (*(void (__thiscall **)(_DWORD, int, _DWORD))(*(_DWORD *)v6 + 16))(*(_DWORD *)(*(_DWORD *)v6 + 16), v6, 0);
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v6);
  return 0;
}
