/*
 * XREFs of ??$_CreateDevicesViewElement@VDeviceElementSourceListBox@@UIDeviceElementView@@@CDevicesFlow@@CGJPAPAUIUnknown@@@Z @ 0x1036DBDD
 * Callers:
 *     ?_CreateUI@CDevicesFlow@@EAEJPAUHWND__@@PAUIPopupWindow@@PAUIDataTransferBroker@@PAPAVElement@DirectUI@@@Z @ 0x1036F750 (-_CreateUI@CDevicesFlow@@EAEJPAUHWND__@@PAUIPopupWindow@@PAUIDataTransferBroker@@PAPAVElement@Di.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

HRESULT __thiscall CDevicesFlow::_CreateDevicesViewElement<DeviceElementSourceListBox,IDeviceElementView>(_DWORD *this)
{
  HRESULT v2; // esi
  LPVOID ppv; // [esp+8h] [ebp-4h] BYREF

  ppv = 0;
  *this = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
  v2 = CoCreateInstance(
         &_GUID_0e94ca61_50b3_4acd_8276_1a281f3357f3,
         0,
         1u,
         &_GUID_4e031460_098d_4d1e_a6e1_58577e81f0c7,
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
