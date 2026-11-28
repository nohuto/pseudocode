/*
 * XREFs of ??$MakeAndInitialize@VDevicesCharmUISession@@V1@PAVCDevicesFlow@@PAUIUnknown@@AAW4DEVICESFLOW_FLAGS@@@Details@WRL@Microsoft@@YGJV?$ComPtrRef@V?$ComPtr@VDevicesCharmUISession@@@WRL@Microsoft@@@012@$$QAPAVCDevicesFlow@@$$QAPAUIUnknown@@AAW4DEVICESFLOW_FLAGS@@@Z @ 0x10149D26
 * Callers:
 *     ?_CreateUI@CDevicesFlow@@EAEJPAUHWND__@@PAUIPopupWindow@@PAUIDataTransferBroker@@PAPAVElement@DirectUI@@@Z @ 0x1036F750 (-_CreateUI@CDevicesFlow@@EAEJPAUHWND__@@PAUIPopupWindow@@PAUIDataTransferBroker@@PAPAVElement@Di.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??$MakeAndInitialize@VDevicesCharmUISession@@V1@PAVCDevicesFlow@@PAUIUnknown@@AAW4DEVICESFLOW_FLAGS@@@Details@WRL@Microsoft@@YGJPAPAVDevicesCharmUISession@@$$QAPAVCDevicesFlow@@$$QAPAUIUnknown@@AAW4DEVICESFLOW_FLAGS@@@Z @ 0x10149C9F (--$MakeAndInitialize@VDevicesCharmUISession@@V1@PAVCDevicesFlow@@PAUIUnknown@@AAW4DEVICESFLOW_FL.c)
 */

int __fastcall Microsoft::WRL::Details::MakeAndInitialize<DevicesCharmUISession,DevicesCharmUISession,CDevicesFlow *,IUnknown *,enum DEVICESFLOW_FLAGS &>(
        _DWORD *a1,
        _DWORD *a2,
        int *a3,
        _DWORD *a4)
{
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(a3);
  return Microsoft::WRL::Details::MakeAndInitialize<DevicesCharmUISession,DevicesCharmUISession,CDevicesFlow *,IUnknown *,enum DEVICESFLOW_FLAGS &>(
           (DevicesCharmUISession **)a3,
           a1,
           a2,
           a4);
}
