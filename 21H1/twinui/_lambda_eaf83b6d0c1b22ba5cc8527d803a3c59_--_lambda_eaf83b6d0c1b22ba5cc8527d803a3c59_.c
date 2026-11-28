/*
 * XREFs of _lambda_eaf83b6d0c1b22ba5cc8527d803a3c59_::_lambda_eaf83b6d0c1b22ba5cc8527d803a3c59_ @ 0x10135441
 * Callers:
 *     ?DisplaySettingsChange@CDevicesFlowExperienceManager@@UAGJPAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x10242E70 (-DisplaySettingsChange@CDevicesFlowExperienceManager@@UAGJPAUIImmersiveMonitor@@W4IMMERSIVE_MONI.c)
 * Callees:
 *     ?InternalAddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIDeviceDiscoveryExperienceManager@Experience@Shell@Internal@Windows@@UIImmersiveMonitorNotification@@UIDevicesFlowController@@UIClosable@Foundation@8@@Details@WRL@Microsoft@@IAEKXZ @ 0x10135843 (-InternalAddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIDeviceDis.c)
 */

_DWORD *__thiscall lambda_eaf83b6d0c1b22ba5cc8527d803a3c59_::_lambda_eaf83b6d0c1b22ba5cc8527d803a3c59_(
        _DWORD *this,
        int a2,
        int *a3)
{
  int v4; // ecx

  *this = a2;
  v4 = *a3;
  this[1] = *a3;
  if ( v4 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Experience::IDeviceDiscoveryExperienceManager,IImmersiveMonitorNotification,IDevicesFlowController,Windows::Foundation::IClosable>::InternalAddRef();
  return this;
}
