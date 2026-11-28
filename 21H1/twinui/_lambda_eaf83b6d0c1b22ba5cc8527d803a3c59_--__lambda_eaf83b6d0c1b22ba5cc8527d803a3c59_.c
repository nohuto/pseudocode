/*
 * XREFs of _lambda_eaf83b6d0c1b22ba5cc8527d803a3c59_::__lambda_eaf83b6d0c1b22ba5cc8527d803a3c59_ @ 0x101354D6
 * Callers:
 *     ?DisplaySettingsChange@CDevicesFlowExperienceManager@@UAGJPAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x10242E70 (-DisplaySettingsChange@CDevicesFlowExperienceManager@@UAGJPAUIImmersiveMonitor@@W4IMMERSIVE_MONI.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIDeviceDiscoveryExperienceManager@Experience@Shell@Internal@Windows@@UIImmersiveMonitorNotification@@UIDevicesFlowController@@UIClosable@Foundation@8@@Details@WRL@Microsoft@@UAGKXZ @ 0x101358F0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIDeviceDiscoveryE.c)
 */

int __thiscall lambda_eaf83b6d0c1b22ba5cc8527d803a3c59_::__lambda_eaf83b6d0c1b22ba5cc8527d803a3c59_(_DWORD *this)
{
  int result; // eax

  result = this[1];
  if ( result )
  {
    this[1] = 0;
    return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Experience::IDeviceDiscoveryExperienceManager,IImmersiveMonitorNotification,IDevicesFlowController,Windows::Foundation::IClosable>::Release(result);
  }
  return result;
}
