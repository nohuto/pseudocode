/*
 * XREFs of ?GetMonitorPreference@CLauncherUIMode@@UAGJPAW4ACTIVATION_MONITOR_PREFERENCE@@@Z @ 0x100D1500
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CLauncherUIMode::GetMonitorPreference(CLauncherUIMode *this, enum ACTIVATION_MONITOR_PREFERENCE *a2)
{
  *(_DWORD *)a2 = *((_DWORD *)this + 15);
  return 0;
}
