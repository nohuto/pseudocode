/*
 * XREFs of ?GetValue@TaskbarFeedsReduceUpdates@Taskbar@SystemSettings@@UEAA_NXZ @ 0x180175940
 * Callers:
 *     <none>
 * Callees:
 *     ?IsFeedsAvailable@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAA_NXZ @ 0x180179BE8 (-IsFeedsAvailable@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAA_NXZ.c)
 *     ?EnsureFeedsSettingsBroker@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAAJXZ @ 0x180179C74 (-EnsureFeedsSettingsBroker@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAAJXZ.c)
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

char __fastcall SystemSettings::Taskbar::TaskbarFeedsReduceUpdates::GetValue(
        SystemSettings::Taskbar::TaskbarFeedsReduceUpdates *this)
{
  char v1; // bl
  SystemSettings::Taskbar::TaskbarSettingsSingleton *v2; // rcx
  int v4; // [rsp+38h] [rbp+10h] BYREF

  v1 = 0;
  v4 = 0;
  if ( (int)SystemSettings::Taskbar::TaskbarSettingsSingleton::EnsureFeedsSettingsBroker(this) >= 0 )
    (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)qword_180342A60 + 56LL))(qword_180342A60, &v4);
  if ( v4 && SystemSettings::Taskbar::TaskbarSettingsSingleton::IsFeedsAvailable(v2) )
    return 1;
  return v1;
}
