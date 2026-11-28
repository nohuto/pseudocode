/*
 * XREFs of ??0Notification@DebounceDetection@CBaseTrayFlyoutExperienceManager@@QAE@XZ @ 0x10257D4A
 * Callers:
 *     ??$MakeAndInitialize@VNotification@DebounceDetection@CBaseTrayFlyoutExperienceManager@@V123@PAV23@@Details@WRL@Microsoft@@YGJPAPAVNotification@DebounceDetection@CBaseTrayFlyoutExperienceManager@@$$QAPAV45@@Z @ 0x10257A53 (--$MakeAndInitialize@VNotification@DebounceDetection@CBaseTrayFlyoutExperienceManager@@V123@PAV2.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$02@WRL@Microsoft@@UIImmersiveRawInputMouseNotification@@@WRL@Microsoft@@QAE@XZ @ 0x10257B53 (--0-$RuntimeClass@U-$RuntimeClassFlags@$02@WRL@Microsoft@@UIImmersiveRawInputMouseNo_ea_10257B53.c)
 */

CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification *__thiscall CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification::Notification(
        CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification *this)
{
  CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification *result; // eax

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,IImmersiveRawInputMouseNotification>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,IImmersiveRawInputMouseNotification>(this);
  *(_DWORD *)this = &CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification::`vftable';
  *((_DWORD *)this + 5) = 0;
  *((_DWORD *)this + 6) = 0;
  *((_DWORD *)this + 7) = 0;
  result = this;
  *((_DWORD *)this + 1) = &CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification::`vftable'{for `IImmersiveRawInputMouseNotification'};
  *((_DWORD *)this + 2) = &CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IWeakReferenceSource>'};
  return result;
}
