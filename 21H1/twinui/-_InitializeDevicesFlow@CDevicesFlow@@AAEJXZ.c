/*
 * XREFs of ?_InitializeDevicesFlow@CDevicesFlow@@AAEJXZ @ 0x1036FAD3
 * Callers:
 *     ?InvokeFlowFromApplication@CDevicesFlow@@UAGJH@Z @ 0x1036EF80 (-InvokeFlowFromApplication@CDevicesFlow@@UAGJH@Z.c)
 *     ?StartFlow@CDevicesFlow@@UAGJPAUIImmersiveMonitor@@PAUHWND__@@@Z @ 0x1036F4A0 (-StartFlow@CDevicesFlow@@UAGJPAUIImmersiveMonitor@@PAUHWND__@@@Z.c)
 * Callees:
 *     ?Register@KeyboardNavigationBehaviorFactory@@SGJXZ @ 0x1036F137 (-Register@KeyboardNavigationBehaviorFactory@@SGJXZ.c)
 *     ?InitThread@CDUIResourceManager@@QAEJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z @ 0x103CD064 (-InitThread@CDUIResourceManager@@QAEJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z.c)
 */

int __thiscall CDevicesFlow::_InitializeDevicesFlow(CDevicesFlow *this)
{
  int result; // eax

  result = CDUIResourceManager::InitThread(&g_SharingAndDevicesDUILifetimeManager, 65538, 0);
  if ( result >= 0 )
  {
    result = KeyboardNavigationBehaviorFactory::Register();
    if ( result >= 0 )
      return RegisterPVLBehaviorFactory();
  }
  return result;
}
