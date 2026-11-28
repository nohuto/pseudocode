/*
 * XREFs of ??$_CreateDevicesViewElement@VDeviceTileBuilder@@UIDeviceTileBuilder@@@CDevicesFlow@@CGJPAPAUIUnknown@@@Z @ 0x1036DC3B
 * Callers:
 *     ?_CreateUI@CDevicesFlow@@EAEJPAUHWND__@@PAUIPopupWindow@@PAUIDataTransferBroker@@PAPAVElement@DirectUI@@@Z @ 0x1036F750 (-_CreateUI@CDevicesFlow@@EAEJPAUHWND__@@PAUIPopupWindow@@PAUIDataTransferBroker@@PAPAVElement@Di.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

HRESULT __thiscall CDevicesFlow::_CreateDevicesViewElement<DeviceTileBuilder,IDeviceTileBuilder>(_DWORD *this)
{
  HRESULT v2; // esi
  LPVOID ppv; // [esp+8h] [ebp-4h] BYREF

  ppv = 0;
  *this = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
  v2 = CoCreateInstance(
         &_GUID_ed3af319_8b2b_455f_91a2_ac3b76111c43,
         0,
         1u,
         &_GUID_a6941c77_b4c6_407b_a477_2389845a93c8,
         &ppv);
  if ( v2 >= 0 )
    v2 = (**(int (__thiscall ***)(_DWORD, LPVOID, GUID *, _DWORD *))ppv)(
           **(_DWORD **)ppv,
           ppv,
           &_GUID_00000000_0000_0000_c000_000000000046,
           this);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
  return v2;
}
