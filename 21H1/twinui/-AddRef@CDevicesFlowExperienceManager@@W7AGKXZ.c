/*
 * XREFs of ?AddRef@CDevicesFlowExperienceManager@@W7AGKXZ @ 0x1015B290
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CDevicesFlowExperienceManager::AddRef(int a1)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Experience::IDeviceDiscoveryExperienceManager,IImmersiveMonitorNotification,IDevicesFlowController,Windows::Foundation::IClosable>::AddRef(a1 - 8);
}
