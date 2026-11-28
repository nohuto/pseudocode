/*
 * XREFs of ?GetValue@TaskbarBadging@Taskbar@SystemSettings@@UEAA_NXZ @ 0x180172CD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

char __fastcall SystemSettings::Taskbar::TaskbarBadging::GetValue(SystemSettings::Taskbar::TaskbarBadging *this)
{
  char v1; // bl

  v1 = 1;
  if ( !SHRegGetBoolValueFromHKCUHKLM(
          (LPCSTR)L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
          (LPCSTR)L"TaskbarBadges")
    || SHRegGetBoolValueFromHKCUHKLM(
         (LPCSTR)L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
         (LPCSTR)L"TaskbarSmallIcons") )
  {
    return 0;
  }
  return v1;
}
