/*
 * XREFs of ?IsFeedsEnabled@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAA_NXZ @ 0x180179C2C
 * Callers:
 *     ?GetValue@TaskbarFeeds@Taskbar@SystemSettings@@UEAA_NXZ @ 0x180174DE0 (-GetValue@TaskbarFeeds@Taskbar@SystemSettings@@UEAA_NXZ.c)
 *     ?get_IsEnabled@TaskbarFeedsViewMode@Taskbar@SystemSettings@@UEAAJPEAE@Z @ 0x180175160 (-get_IsEnabled@TaskbarFeedsViewMode@Taskbar@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     ?EnsureFeedsSettingsBroker@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAAJXZ @ 0x180179C74 (-EnsureFeedsSettingsBroker@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAAJXZ.c)
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall SystemSettings::Taskbar::TaskbarSettingsSingleton::IsFeedsEnabled(
        SystemSettings::Taskbar::TaskbarSettingsSingleton *this)
{
  int v2; // [rsp+30h] [rbp+8h] BYREF
  int v3; // [rsp+34h] [rbp+Ch]

  v3 = HIDWORD(this);
  v2 = 2;
  if ( (int)SystemSettings::Taskbar::TaskbarSettingsSingleton::EnsureFeedsSettingsBroker(this) >= 0 )
    (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)qword_180342A60 + 32LL))(qword_180342A60, &v2);
  return v2 != 2;
}
