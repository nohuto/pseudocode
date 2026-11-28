/*
 * XREFs of ?AcquireDeviceSource@CDevicesFlow@@UAGJW4DEVICESFLOW_FLAGS@@PA_NPAPAUIDeviceElementSource@@@Z @ 0x1036E800
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_HandleAcquireDeviceSource@CDevicesFlow@@AAEJPAV?$ComPtr@UIDeviceElementSource@@@WRL@Microsoft@@PA_NPAPAUIDeviceElementSource@@@Z @ 0x1036FA66 (-_HandleAcquireDeviceSource@CDevicesFlow@@AAEJPAV-$ComPtr@UIDeviceElementSource@@@WRL@Microsoft@.c)
 */

int __stdcall CDevicesFlow::AcquireDeviceSource(int *a1, int a2, _BYTE *a3, _DWORD *a4)
{
  int *v5; // esi

  *a4 = 0;
  *a3 = 0;
  switch ( a2 )
  {
    case 1:
      v5 = a1 + 32;
      break;
    case 2:
      v5 = a1 + 26;
      break;
    case 8:
      v5 = a1 + 20;
      break;
    default:
      return -2147418113;
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v5);
  return CDevicesFlow::_HandleAcquireDeviceSource((LPVOID *)v5, (int)a3, (int)a4);
}
