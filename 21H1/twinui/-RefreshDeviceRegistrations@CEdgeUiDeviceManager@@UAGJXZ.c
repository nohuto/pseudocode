/*
 * XREFs of ?RefreshDeviceRegistrations@CEdgeUiDeviceManager@@UAGJXZ @ 0x100CB9C0
 * Callers:
 *     ?s_SendPendingNotifications@CImmersiveMonitorManager@@CGXPAV?$CCoSimpleArray@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@@@@@@Z @ 0x100CB95F (-s_SendPendingNotifications@CImmersiveMonitorManager@@CGXPAV-$CCoSimpleArray@UPENDING_DISPLAY_CH.c)
 * Callees:
 *     ??_U@YAPAXIABUnothrow_t@std@@@Z @ 0x10127B08 (--_U@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ?_TryRegisterDeviceWithManagers@CEdgeUiDeviceManager@@AAEXPAX@Z @ 0x1023271F (-_TryRegisterDeviceWithManagers@CEdgeUiDeviceManager@@AAEXPAX@Z.c)
 */

int __stdcall CEdgeUiDeviceManager::RefreshDeviceRegistrations(CEdgeUiDeviceManager *this)
{
  UINT32 v1; // edi
  POINTER_DEVICE_INFO *v3; // eax
  POINTER_DEVICE_INFO *v4; // esi
  UINT32 v5; // eax
  HANDLE *p_device; // ebx
  POINTER_DEVICE_INFO *v7; // [esp+4h] [ebp-8h]
  UINT32 deviceCount; // [esp+8h] [ebp-4h] BYREF

  v1 = 0;
  deviceCount = 0;
  if ( GetPointerDevices(&deviceCount, 0) )
  {
    if ( deviceCount )
    {
      v3 = (POINTER_DEVICE_INFO *)operator new[](
                                    (1064 * (unsigned __int64)deviceCount) >> 32 != 0 ? -1 : 1064 * deviceCount,
                                    (const struct std::nothrow_t *)std::nothrow);
      v4 = v3;
      v7 = v3;
      if ( v3 )
      {
        if ( GetPointerDevices(&deviceCount, v3) )
        {
          v5 = deviceCount;
          if ( deviceCount )
          {
            p_device = &v4->device;
            do
            {
              if ( p_device[1] == HANDLE_FLAG_PROTECT_FROM_CLOSE|HANDLE_FLAG_INHERIT )
              {
                CEdgeUiDeviceManager::_TryRegisterDeviceWithManagers(
                  (CEdgeUiDeviceManager *)((char *)this - 48),
                  *p_device);
                v5 = deviceCount;
              }
              ++v1;
              p_device += 266;
            }
            while ( v1 < v5 );
            v4 = v7;
          }
        }
        else
        {
          GetLastError();
        }
      }
      operator delete(v4);
    }
  }
  else
  {
    GetLastError();
  }
  return 0;
}
