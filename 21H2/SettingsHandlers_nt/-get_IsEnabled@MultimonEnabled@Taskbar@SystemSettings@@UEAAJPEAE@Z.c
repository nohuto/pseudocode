/*
 * XREFs of ?get_IsEnabled@MultimonEnabled@Taskbar@SystemSettings@@UEAAJPEAE@Z @ 0x180174590
 * Callers:
 *     <none>
 * Callees:
 *     ?AreTaskbarSettingsChangesRestricted@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAA_NXZ @ 0x180179B18 (-AreTaskbarSettingsChangesRestricted@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAA_NXZ.c)
 *     SHRegGetUSDWORDW @ 0x1801C42EC (SHRegGetUSDWORDW.c)
 */

__int64 __fastcall SystemSettings::Taskbar::MultimonEnabled::get_IsEnabled(
        SystemSettings::Taskbar::MultimonEnabled *this,
        unsigned __int8 *a2)
{
  const CHAR *v3; // rdx
  const CHAR *v4; // rdx
  unsigned __int8 v5; // bl

  if ( SystemSettings::Taskbar::TaskbarSettingsSingleton::AreTaskbarSettingsChangesRestricted(this)
    || SHWindowsPolicy(&POLID_TaskbarNoMultimon, v3)
    || (v5 = 1, GetSystemMetrics(80) <= 1) )
  {
    v5 = 0;
  }
  else if ( !SHWindowsPolicy(&POLID_TaskbarNoMultimon, v4) )
  {
    SHRegGetUSDWORDW(L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced", L"MMTaskbarEnabled");
  }
  *a2 = v5;
  return 0LL;
}
