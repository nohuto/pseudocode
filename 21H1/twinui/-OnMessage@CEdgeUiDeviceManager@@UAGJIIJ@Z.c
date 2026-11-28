/*
 * XREFs of ?OnMessage@CEdgeUiDeviceManager@@UAGJIIJ@Z @ 0x10232500
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?_TryRegisterDeviceWithManagers@CEdgeUiDeviceManager@@AAEXPAX@Z @ 0x1023271F (-_TryRegisterDeviceWithManagers@CEdgeUiDeviceManager@@AAEXPAX@Z.c)
 *     ?_TryUnregisterDeviceWithManagers@CEdgeUiDeviceManager@@AAEXPAX@Z @ 0x10232767 (-_TryUnregisterDeviceWithManagers@CEdgeUiDeviceManager@@AAEXPAX@Z.c)
 */

int __stdcall CEdgeUiDeviceManager::OnMessage(CEdgeUiDeviceManager *this, unsigned int a2, __int16 a3, HANDLE device)
{
  POINTER_DEVICE_INFO pointerDevice; // [esp+8h] [ebp-430h] BYREF

  if ( (a3 & 1) != 0 )
  {
    if ( GetPointerDevice(device, &pointerDevice) && pointerDevice.displayOrientation == 3 )
      goto LABEL_11;
  }
  else if ( (a3 & 2) != 0 )
  {
    CEdgeUiDeviceManager::_TryUnregisterDeviceWithManagers((CEdgeUiDeviceManager *)((char *)this - 44), device);
  }
  else if ( (a3 & 0x700) != 0 && GetPointerDevice(device, &pointerDevice) && pointerDevice.displayOrientation == 3 )
  {
    CEdgeUiDeviceManager::_TryUnregisterDeviceWithManagers((CEdgeUiDeviceManager *)((char *)this - 44), device);
LABEL_11:
    CEdgeUiDeviceManager::_TryRegisterDeviceWithManagers((CEdgeUiDeviceManager *)((char *)this - 44), device);
  }
  return 0;
}
