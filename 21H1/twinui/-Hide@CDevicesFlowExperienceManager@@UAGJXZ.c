/*
 * XREFs of ?Hide@CDevicesFlowExperienceManager@@UAGJXZ @ 0x10242EF0
 * Callers:
 *     <none>
 * Callees:
 *     ?HideFlyout@CDevicesFlowExperienceManager@@UAGJXZ @ 0x10242F10 (-HideFlyout@CDevicesFlowExperienceManager@@UAGJXZ.c)
 */

int __stdcall CDevicesFlowExperienceManager::Hide(CDevicesFlowExperienceManager *this)
{
  return CDevicesFlowExperienceManager::HideFlyout((CDevicesFlowExperienceManager *)((char *)this - 12));
}
