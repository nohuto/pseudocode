/*
 * XREFs of ?get_IsEnabled@TaskbarLock@Taskbar@SystemSettings@@UEAAJPEAE@Z @ 0x180172740
 * Callers:
 *     <none>
 * Callees:
 *     ?AreTaskbarSettingsChangesRestricted@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAA_NXZ @ 0x180178D38 (-AreTaskbarSettingsChangesRestricted@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAA_NXZ.c)
 */

__int64 __fastcall SystemSettings::Taskbar::TaskbarLock::get_IsEnabled(
        SystemSettings::Taskbar::TaskbarLock *this,
        bool *a2)
{
  bool v3; // bl

  v3 = 0;
  if ( !SystemSettings::Taskbar::TaskbarSettingsSingleton::AreTaskbarSettingsChangesRestricted(this) )
    v3 = !SHRegGetBoolValueFromHKCUHKLM(
            L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\Explorer",
            L"LockTaskbar");
  *a2 = v3;
  return 0LL;
}
