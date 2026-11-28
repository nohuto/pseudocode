/*
 * XREFs of ?InputHostShowing@CBaseTrayFlyoutExperienceManager@@UAGJPAUHWND__@@PAUtagRECT@@W4IHM_DISPLAY_MODE@@11@Z @ 0x1013C480
 * Callers:
 *     <none>
 * Callees:
 *     ?HandleInputHostVisibilityChanged@CBaseTrayFlyoutExperienceManager@@IAEJAAUtagRECT@@W4IHM_DISPLAY_MODE@@@Z @ 0x1025888A (-HandleInputHostVisibilityChanged@CBaseTrayFlyoutExperienceManager@@IAEJAAUtagRECT@@W4IHM_DISPLA.c)
 */

int __stdcall CBaseTrayFlyoutExperienceManager::InputHostShowing(int a1, int a2, int a3, int a4, int a5, int a6)
{
  return CBaseTrayFlyoutExperienceManager::HandleInputHostVisibilityChanged(a1 - 12, a3, a4);
}
