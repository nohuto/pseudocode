/*
 * XREFs of ?Release@CDevicesFlowExperienceManager@@UAGKXZ @ 0x102431C0
 * Callers:
 *     ?Release@CDevicesFlowExperienceManager@@W3AGKXZ @ 0x1015B3A0 (-Release@CDevicesFlowExperienceManager@@W3AGKXZ.c)
 *     ?Release@CDevicesFlowExperienceManager@@W7AGKXZ @ 0x1015B3B0 (-Release@CDevicesFlowExperienceManager@@W7AGKXZ.c)
 *     ?Release@CDevicesFlowExperienceManager@@WBA@AGKXZ @ 0x1015B3C0 (-Release@CDevicesFlowExperienceManager@@WBA@AGKXZ.c)
 *     ?Release@CDevicesFlowExperienceManager@@WM@AGKXZ @ 0x1015B3D0 (-Release@CDevicesFlowExperienceManager@@WM@AGKXZ.c)
 * Callees:
 *     <none>
 */

signed __int32 __stdcall CDevicesFlowExperienceManager::Release(volatile signed __int32 *this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Experience::IDeviceDiscoveryExperienceManager,IImmersiveMonitorNotification,IDevicesFlowController,Windows::Foundation::IClosable>::Release(this);
}
