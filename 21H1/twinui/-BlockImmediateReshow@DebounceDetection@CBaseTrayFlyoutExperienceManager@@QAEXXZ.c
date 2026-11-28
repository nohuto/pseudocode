/*
 * XREFs of ?BlockImmediateReshow@DebounceDetection@CBaseTrayFlyoutExperienceManager@@QAEXXZ @ 0x10257FC0
 * Callers:
 *     ?UpdateFocusOnDismiss@CBaseTrayFlyoutExperienceManager@@AAEJXZ @ 0x10259F71 (-UpdateFocusOnDismiss@CBaseTrayFlyoutExperienceManager@@AAEJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??$MakeAndInitialize@VNotification@DebounceDetection@CBaseTrayFlyoutExperienceManager@@V123@PAV23@@Details@WRL@Microsoft@@YGJPAPAVNotification@DebounceDetection@CBaseTrayFlyoutExperienceManager@@$$QAPAV45@@Z @ 0x10257A53 (--$MakeAndInitialize@VNotification@DebounceDetection@CBaseTrayFlyoutExperienceManager@@V123@PAV2.c)
 *     ?Disconnect@Notification@DebounceDetection@CBaseTrayFlyoutExperienceManager@@QAEXXZ @ 0x102582D3 (-Disconnect@Notification@DebounceDetection@CBaseTrayFlyoutExperienceManager@@QAEXXZ.c)
 */

void __thiscall CBaseTrayFlyoutExperienceManager::DebounceDetection::BlockImmediateReshow(
        CBaseTrayFlyoutExperienceManager::DebounceDetection *this)
{
  CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification **v2; // edi
  struct CBaseTrayFlyoutExperienceManager::DebounceDetection *v3; // [esp+Ch] [ebp-4h] BYREF

  if ( GetAsyncKeyState(1) < 0 )
  {
    v2 = (CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification **)((char *)this + 8);
    v3 = this;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 2);
    Microsoft::WRL::Details::MakeAndInitialize<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification,CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification,CBaseTrayFlyoutExperienceManager::DebounceDetection *>(
      (CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification **)this + 2,
      &v3);
    if ( GetAsyncKeyState(1) < 0 )
      return;
    *(_DWORD *)this = 0;
    *((_DWORD *)this + 1) = 0;
    if ( *v2 )
    {
      CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification::Disconnect(*v2);
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 2);
    }
  }
  *(_QWORD *)this = GetTickCount64();
}
