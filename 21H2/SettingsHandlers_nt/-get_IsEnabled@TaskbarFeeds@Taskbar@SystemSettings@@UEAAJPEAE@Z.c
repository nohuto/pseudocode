/*
 * XREFs of ?get_IsEnabled@TaskbarFeeds@Taskbar@SystemSettings@@UEAAJPEAE@Z @ 0x180174DA0
 * Callers:
 *     <none>
 * Callees:
 *     ?AreTaskbarSettingsChangesRestricted@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAA_NXZ @ 0x180179B18 (-AreTaskbarSettingsChangesRestricted@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAA_NXZ.c)
 *     ?IsFeedsAvailable@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAA_NXZ @ 0x180179BE8 (-IsFeedsAvailable@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAA_NXZ.c)
 */

__int64 __fastcall SystemSettings::Taskbar::TaskbarFeeds::get_IsEnabled(
        SystemSettings::Taskbar::TaskbarFeeds *this,
        unsigned __int8 *a2)
{
  SystemSettings::Taskbar::TaskbarSettingsSingleton *v3; // rcx
  unsigned __int8 IsFeedsAvailable; // bl

  IsFeedsAvailable = 0;
  if ( !SystemSettings::Taskbar::TaskbarSettingsSingleton::AreTaskbarSettingsChangesRestricted(this) )
    IsFeedsAvailable = SystemSettings::Taskbar::TaskbarSettingsSingleton::IsFeedsAvailable(v3);
  *a2 = IsFeedsAvailable;
  return 0LL;
}
