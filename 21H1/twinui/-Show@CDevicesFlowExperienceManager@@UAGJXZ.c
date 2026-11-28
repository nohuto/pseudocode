/*
 * XREFs of ?Show@CDevicesFlowExperienceManager@@UAGJXZ @ 0x102433A0
 * Callers:
 *     <none>
 * Callees:
 *     ?ShowFlyout@CDevicesFlowExperienceManager@@UAGJXZ @ 0x102433C0 (-ShowFlyout@CDevicesFlowExperienceManager@@UAGJXZ.c)
 */

int __stdcall CDevicesFlowExperienceManager::Show(CDevicesFlowExperienceManager *this)
{
  return CDevicesFlowExperienceManager::ShowFlyout((CDevicesFlowExperienceManager *)((char *)this - 12));
}
