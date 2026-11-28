/*
 * XREFs of ?get_IsEnabled@TaskbarFeedsViewMode@Taskbar@SystemSettings@@UEAAJPEAE@Z @ 0x180175160
 * Callers:
 *     <none>
 * Callees:
 *     ?AreTaskbarSettingsChangesRestricted@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAA_NXZ @ 0x180179B18 (-AreTaskbarSettingsChangesRestricted@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAA_NXZ.c)
 *     ?IsFeedsAvailable@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAA_NXZ @ 0x180179BE8 (-IsFeedsAvailable@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAA_NXZ.c)
 *     ?IsFeedsEnabled@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAA_NXZ @ 0x180179C2C (-IsFeedsEnabled@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAA_NXZ.c)
 */

__int64 __fastcall SystemSettings::Taskbar::TaskbarFeedsViewMode::get_IsEnabled(
        SystemSettings::Taskbar::TaskbarFeedsViewMode *this,
        unsigned __int8 *a2)
{
  SystemSettings::Taskbar::TaskbarSettingsSingleton *v3; // rcx
  unsigned __int8 IsFeedsEnabled; // bl
  SystemSettings::Taskbar::TaskbarSettingsSingleton *v5; // rcx

  IsFeedsEnabled = 0;
  if ( !SystemSettings::Taskbar::TaskbarSettingsSingleton::AreTaskbarSettingsChangesRestricted(this)
    && SystemSettings::Taskbar::TaskbarSettingsSingleton::IsFeedsAvailable(v3) )
  {
    IsFeedsEnabled = SystemSettings::Taskbar::TaskbarSettingsSingleton::IsFeedsEnabled(v5);
  }
  *a2 = IsFeedsEnabled;
  return 0LL;
}
