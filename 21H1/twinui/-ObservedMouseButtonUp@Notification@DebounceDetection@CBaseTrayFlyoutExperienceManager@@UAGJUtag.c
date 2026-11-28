/*
 * XREFs of ?ObservedMouseButtonUp@Notification@DebounceDetection@CBaseTrayFlyoutExperienceManager@@UAGJUtagPOINT@@W4RAW_INPUT_MOUSE_BUTTON@@@Z @ 0x10258BB0
 * Callers:
 *     <none>
 * Callees:
 *     ?Disconnect@Notification@DebounceDetection@CBaseTrayFlyoutExperienceManager@@QAEXXZ @ 0x102582D3 (-Disconnect@Notification@DebounceDetection@CBaseTrayFlyoutExperienceManager@@QAEXXZ.c)
 */

int __stdcall CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification::ObservedMouseButtonUp(
        int a1,
        int a2,
        int a3,
        int a4)
{
  if ( !a4 && *(_DWORD *)(a1 + 16) )
  {
    *(_QWORD *)*(_DWORD *)(a1 + 16) = GetTickCount64();
    CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification::Disconnect((CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification *)(a1 - 4));
  }
  return 0;
}
