/*
 * XREFs of ?DisplaySettingsChange@CDevicesFlowExperienceManager@@UAGJPAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x10242E70
 * Callers:
 *     <none>
 * Callees:
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_eaf83b6d0c1b22ba5cc8527d803a3c59___ @ 0x101353EC (Windows--Internal--ComTaskPool--QueueTask__lambda_eaf83b6d0c1b22ba5cc8527d803a3c59___.c)
 *     _lambda_eaf83b6d0c1b22ba5cc8527d803a3c59_::_lambda_eaf83b6d0c1b22ba5cc8527d803a3c59_ @ 0x10135441 (_lambda_eaf83b6d0c1b22ba5cc8527d803a3c59_--_lambda_eaf83b6d0c1b22ba5cc8527d803a3c59_.c)
 *     _lambda_eaf83b6d0c1b22ba5cc8527d803a3c59_::__lambda_eaf83b6d0c1b22ba5cc8527d803a3c59_ @ 0x101354D6 (_lambda_eaf83b6d0c1b22ba5cc8527d803a3c59_--__lambda_eaf83b6d0c1b22ba5cc8527d803a3c59_.c)
 *     ?InternalAddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIDeviceDiscoveryExperienceManager@Experience@Shell@Internal@Windows@@UIImmersiveMonitorNotification@@UIDevicesFlowController@@UIClosable@Foundation@8@@Details@WRL@Microsoft@@IAEKXZ @ 0x10135843 (-InternalAddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIDeviceDis.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIDeviceDiscoveryExperienceManager@Experience@Shell@Internal@Windows@@UIImmersiveMonitorNotification@@UIDevicesFlowController@@UIClosable@Foundation@8@@Details@WRL@Microsoft@@UAGKXZ @ 0x101358F0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIDeviceDiscoveryE.c)
 */

int __stdcall CDevicesFlowExperienceManager::DisplaySettingsChange(int a1, int a2, char a3)
{
  volatile signed __int32 *v3; // esi
  _DWORD *v4; // eax
  int v5; // ecx
  _DWORD v7[2]; // [esp+0h] [ebp-Ch] BYREF
  int v8; // [esp+8h] [ebp-4h] BYREF

  if ( (a3 & 0x11) != 0 && *(_BYTE *)(a1 + 49) )
  {
    v3 = (volatile signed __int32 *)(a1 - 8);
    v8 = a1 - 8;
    if ( a1 != 8 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Experience::IDeviceDiscoveryExperienceManager,IImmersiveMonitorNotification,IDevicesFlowController,Windows::Foundation::IClosable>::InternalAddRef(v3);
    v4 = lambda_eaf83b6d0c1b22ba5cc8527d803a3c59_::_lambda_eaf83b6d0c1b22ba5cc8527d803a3c59_(v7, (int)v3, &v8);
    Windows::Internal::ComTaskPool::QueueTask__lambda_eaf83b6d0c1b22ba5cc8527d803a3c59___(v5, v4);
    lambda_eaf83b6d0c1b22ba5cc8527d803a3c59_::__lambda_eaf83b6d0c1b22ba5cc8527d803a3c59_(v7);
    if ( a1 != 8 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Experience::IDeviceDiscoveryExperienceManager,IImmersiveMonitorNotification,IDevicesFlowController,Windows::Foundation::IClosable>::Release(v3);
  }
  return 0;
}
