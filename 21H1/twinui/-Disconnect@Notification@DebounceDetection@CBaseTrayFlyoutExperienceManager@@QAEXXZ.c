/*
 * XREFs of ?Disconnect@Notification@DebounceDetection@CBaseTrayFlyoutExperienceManager@@QAEXXZ @ 0x102582D3
 * Callers:
 *     ??1CBaseTrayFlyoutExperienceManager@@UAE@XZ @ 0x10257D9D (--1CBaseTrayFlyoutExperienceManager@@UAE@XZ.c)
 *     ?BlockImmediateReshow@DebounceDetection@CBaseTrayFlyoutExperienceManager@@QAEXXZ @ 0x10257FC0 (-BlockImmediateReshow@DebounceDetection@CBaseTrayFlyoutExperienceManager@@QAEXXZ.c)
 *     ?ObservedMouseButtonUp@Notification@DebounceDetection@CBaseTrayFlyoutExperienceManager@@UAGJUtagPOINT@@W4RAW_INPUT_MOUSE_BUTTON@@@Z @ 0x10258BB0 (-ObservedMouseButtonUp@Notification@DebounceDetection@CBaseTrayFlyoutExperienceManager@@UAGJUtag.c)
 *     ?UpdateFocusOnDismiss@CBaseTrayFlyoutExperienceManager@@AAEJXZ @ 0x10259F71 (-UpdateFocusOnDismiss@CBaseTrayFlyoutExperienceManager@@AAEJXZ.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

void __thiscall CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification::Disconnect(
        CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification *this)
{
  int v2; // [esp-Ch] [ebp-14h]

  *((_DWORD *)this + 5) = 0;
  if ( *((_DWORD *)this + 7) )
  {
    v2 = *((_DWORD *)this + 6);
    (*(void (__thiscall **)(_DWORD, int, _DWORD))(*(_DWORD *)v2 + 16))(
      *(_DWORD *)(*(_DWORD *)v2 + 16),
      v2,
      *((_DWORD *)this + 7));
    *((_DWORD *)this + 7) = 0;
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 6);
}
