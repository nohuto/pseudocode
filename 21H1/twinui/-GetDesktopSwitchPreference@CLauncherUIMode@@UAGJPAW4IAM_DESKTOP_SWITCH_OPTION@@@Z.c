/*
 * XREFs of ?GetDesktopSwitchPreference@CLauncherUIMode@@UAGJPAW4IAM_DESKTOP_SWITCH_OPTION@@@Z @ 0x100D14C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CLauncherUIMode::GetDesktopSwitchPreference(CLauncherUIMode *this, enum IAM_DESKTOP_SWITCH_OPTION *a2)
{
  *(_DWORD *)a2 = *((_DWORD *)this + 22);
  return 0;
}
