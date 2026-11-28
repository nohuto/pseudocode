/*
 * XREFs of ?QueryInterface@CDevicesFlowExperienceManager@@UAGJABU_GUID@@PAPAX@Z @ 0x102431B0
 * Callers:
 *     ?QueryInterface@CDevicesFlowExperienceManager@@W3AGJABU_GUID@@PAPAX@Z @ 0x1015B320 (-QueryInterface@CDevicesFlowExperienceManager@@W3AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CDevicesFlowExperienceManager@@W7AGJABU_GUID@@PAPAX@Z @ 0x1015B330 (-QueryInterface@CDevicesFlowExperienceManager@@W7AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CDevicesFlowExperienceManager@@WBA@AGJABU_GUID@@PAPAX@Z @ 0x1015B340 (-QueryInterface@CDevicesFlowExperienceManager@@WBA@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CDevicesFlowExperienceManager@@WM@AGJABU_GUID@@PAPAX@Z @ 0x1015B350 (-QueryInterface@CDevicesFlowExperienceManager@@WM@AGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     <none>
 */

int __stdcall CDevicesFlowExperienceManager::QueryInterface(int this, _DWORD *a2, _DWORD *a3)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Experience::IDeviceDiscoveryExperienceManager,IImmersiveMonitorNotification,IDevicesFlowController,Windows::Foundation::IClosable>::QueryInterface(
           this,
           a2,
           a3);
}
