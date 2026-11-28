/*
 * XREFs of ?GetValue@TaskbarFeeds@Taskbar@SystemSettings@@UEAA_NXZ @ 0x180174DE0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsFeedsAvailable@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAA_NXZ @ 0x180179BE8 (-IsFeedsAvailable@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAA_NXZ.c)
 *     ?IsFeedsEnabled@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAA_NXZ @ 0x180179C2C (-IsFeedsEnabled@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAA_NXZ.c)
 */

char __fastcall SystemSettings::Taskbar::TaskbarFeeds::GetValue(SystemSettings::Taskbar::TaskbarFeeds *this)
{
  SystemSettings::Taskbar::TaskbarSettingsSingleton *v1; // rcx
  char v2; // bl

  v2 = 0;
  if ( SystemSettings::Taskbar::TaskbarSettingsSingleton::IsFeedsEnabled(this) )
    return SystemSettings::Taskbar::TaskbarSettingsSingleton::IsFeedsAvailable(v1);
  return v2;
}
