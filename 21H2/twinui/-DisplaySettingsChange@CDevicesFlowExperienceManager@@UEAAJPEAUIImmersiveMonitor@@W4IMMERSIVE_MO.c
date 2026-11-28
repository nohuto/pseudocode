/*
 * XREFs of ?DisplaySettingsChange@CDevicesFlowExperienceManager@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x1802045A0
 * Callers:
 *     <none>
 * Callees:
 *     ?IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ @ 0x18012FC98 (-IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_884692b28ee74d7a6f497b5f7b998d3c___ @ 0x18020407C (Windows--Internal--ComTaskPool--QueueTask__lambda_884692b28ee74d7a6f497b5f7b998d3c___.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIDeviceDiscoveryExperienceManager@Experience@Shell@Internal@Windows@@UIImmersiveMonitorNotification@@UIDevicesFlowController@@UIClosable@Foundation@8@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180204C80 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIDev_ea_180204C80.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDevicesFlowExperienceManager::DisplaySettingsChange(__int64 a1, volatile int *a2, char a3)
{
  __int64 v3; // rbx
  int v4; // r10d
  signed __int64 v5; // rax
  signed __int64 v6; // rtt
  signed __int64 v7; // rax
  signed __int64 v8; // rtt
  __int64 v10; // [rsp+28h] [rbp-20h] BYREF
  __int64 v11; // [rsp+30h] [rbp-18h]

  if ( (a3 & 0x11) != 0 && *(_BYTE *)(a1 + 97) )
  {
    v3 = a1 - 16;
    v4 = 0x7FFFFFFF;
    if ( a1 != 16 )
    {
      v5 = *(_QWORD *)(v3 + 48);
      while ( 1 )
      {
        a1 = (unsigned __int64)v5 >> 63;
        if ( v5 < 0 )
          break;
        if ( (_DWORD)v5 != 0x7FFFFFFF )
        {
          a1 = v5 + 1;
          v6 = v5;
          v5 = _InterlockedCompareExchange64((volatile signed __int64 *)(v3 + 48), v5 + 1, v5);
          if ( v6 != v5 )
            continue;
        }
        goto LABEL_10;
      }
      Microsoft::WRL::Details::StrongReference::IncrementStrongReference((Microsoft::WRL::Details *)(2 * v5 + 16), a2);
    }
LABEL_10:
    v10 = v3;
    v11 = v3;
    if ( v3 )
    {
      v7 = *(_QWORD *)(v3 + 48);
      while ( 1 )
      {
        a1 = (unsigned __int64)v7 >> 63;
        if ( v7 < 0 )
          break;
        if ( (_DWORD)v7 != v4 )
        {
          a1 = v7 + 1;
          v8 = v7;
          v7 = _InterlockedCompareExchange64((volatile signed __int64 *)(v3 + 48), v7 + 1, v7);
          if ( v8 != v7 )
            continue;
        }
        goto LABEL_17;
      }
      Microsoft::WRL::Details::StrongReference::IncrementStrongReference((Microsoft::WRL::Details *)(2 * v7 + 16), a2);
    }
LABEL_17:
    Windows::Internal::ComTaskPool::QueueTask__lambda_884692b28ee74d7a6f497b5f7b998d3c___(a1, &v10);
    if ( v11 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Experience::IDeviceDiscoveryExperienceManager,IImmersiveMonitorNotification,IDevicesFlowController,Windows::Foundation::IClosable>::Release(v11);
    if ( v3 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Experience::IDeviceDiscoveryExperienceManager,IImmersiveMonitorNotification,IDevicesFlowController,Windows::Foundation::IClosable>::Release(v3);
  }
  return 0LL;
}
