/*
 * XREFs of ??$MakeAndInitialize@VNotification@DebounceDetection@CBaseTrayFlyoutExperienceManager@@V123@PAV23@@Details@WRL@Microsoft@@YGJPAPAVNotification@DebounceDetection@CBaseTrayFlyoutExperienceManager@@$$QAPAV45@@Z @ 0x10257A53
 * Callers:
 *     ?BlockImmediateReshow@DebounceDetection@CBaseTrayFlyoutExperienceManager@@QAEXXZ @ 0x10257FC0 (-BlockImmediateReshow@DebounceDetection@CBaseTrayFlyoutExperienceManager@@QAEXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??0Notification@DebounceDetection@CBaseTrayFlyoutExperienceManager@@QAE@XZ @ 0x10257D4A (--0Notification@DebounceDetection@CBaseTrayFlyoutExperienceManager@@QAE@XZ.c)
 *     ?RuntimeClassInitialize@Notification@DebounceDetection@CBaseTrayFlyoutExperienceManager@@QAEJPAV23@@Z @ 0x10259CCD (-RuntimeClassInitialize@Notification@DebounceDetection@CBaseTrayFlyoutExperienceManager@@QAEJPAV.c)
 */

int __fastcall Microsoft::WRL::Details::MakeAndInitialize<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification,CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification,CBaseTrayFlyoutExperienceManager::DebounceDetection *>(
        CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification **a1,
        struct CBaseTrayFlyoutExperienceManager::DebounceDetection **a2)
{
  CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification *v4; // eax
  int v5; // esi
  CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification *v6; // edi
  struct CBaseTrayFlyoutExperienceManager::DebounceDetection *v8; // [esp-4h] [ebp-2Ch]
  CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification *v9; // [esp+18h] [ebp-10h] BYREF
  int v10; // [esp+24h] [ebp-4h]

  *a1 = 0;
  v10 = 0;
  v4 = (CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification *)operator new(0x20u);
  if ( !v4 )
    return -2147024882;
  v6 = (CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification *)CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification::Notification(v4);
  LOBYTE(v10) = 1;
  v8 = *a2;
  v9 = v6;
  v5 = CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification::RuntimeClassInitialize(v6, v8);
  if ( v5 >= 0 )
  {
    if ( v6 )
      (*(void (__thiscall **)(_DWORD, CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification *))(*(_DWORD *)v6 + 4))(
        *(_DWORD *)(*(_DWORD *)v6 + 4),
        v6);
    *a1 = v6;
    v5 = 0;
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v9);
  return v5;
}
