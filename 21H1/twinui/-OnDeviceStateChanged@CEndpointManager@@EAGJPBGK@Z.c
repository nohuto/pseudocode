/*
 * XREFs of ?OnDeviceStateChanged@CEndpointManager@@EAGJPBGK@Z @ 0x103C3940
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?CreateNewDeviceMonitor@CEndpointManager@@AAEJPBG@Z @ 0x103C343B (-CreateNewDeviceMonitor@CEndpointManager@@AAEJPBG@Z.c)
 *     ?FindDeviceMonitor@CEndpointManager@@AAEJPBGPAPAVCEndpointMonitor@@@Z @ 0x103C34F6 (-FindDeviceMonitor@CEndpointManager@@AAEJPBGPAPAVCEndpointMonitor@@@Z.c)
 */

int __stdcall CEndpointManager::OnDeviceStateChanged(HWND *this, unsigned __int16 *a2, unsigned int a3)
{
  int DeviceMonitor; // ebx
  struct CEndpointMonitor *v4; // edi
  struct CEndpointMonitor *v6; // [esp+4h] [ebp-4h] BYREF

  if ( a3 == 1 )
    return CEndpointManager::CreateNewDeviceMonitor(this, a2);
  if ( a3 != 2 && a3 != 4 && a3 != 8 )
    return -2147024809;
  v6 = 0;
  DeviceMonitor = CEndpointManager::FindDeviceMonitor((CEndpointManager *)this, a2, &v6);
  if ( DeviceMonitor >= 0 )
  {
    v4 = v6;
    (*(void (__thiscall **)(_DWORD, _DWORD, struct CEndpointMonitor *))(**((_DWORD **)v6 + 3) + 16))(
      *(_DWORD *)(**((_DWORD **)v6 + 3) + 16),
      *((_DWORD *)v6 + 3),
      v6);
    *((_BYTE *)v4 + 4) = 1;
  }
  return DeviceMonitor;
}
