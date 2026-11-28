/*
 * XREFs of ?InputHostHiding@CBaseTrayFlyoutExperienceManager@@UAGJPAUHWND__@@W4IHM_DISPLAY_MODE@@@Z @ 0x10258A70
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?HandleInputHostVisibilityChanged@CBaseTrayFlyoutExperienceManager@@IAEJAAUtagRECT@@W4IHM_DISPLAY_MODE@@@Z @ 0x1025888A (-HandleInputHostVisibilityChanged@CBaseTrayFlyoutExperienceManager@@IAEJAAUtagRECT@@W4IHM_DISPLA.c)
 */

void *__stdcall CBaseTrayFlyoutExperienceManager::InputHostHiding(int a1, int a2, int a3)
{
  _BYTE v4[16]; // [esp+4h] [ebp-14h] BYREF

  memset(v4, 0, sizeof(v4));
  return CBaseTrayFlyoutExperienceManager::HandleInputHostVisibilityChanged(
           (CBaseTrayFlyoutExperienceManager *)(a1 - 12),
           (int)v4,
           a3);
}
