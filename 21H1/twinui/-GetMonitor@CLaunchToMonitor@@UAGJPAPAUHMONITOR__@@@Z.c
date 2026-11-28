/*
 * XREFs of ?GetMonitor@CLaunchToMonitor@@UAGJPAPAUHMONITOR__@@@Z @ 0x100D0CD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CLaunchToMonitor::GetMonitor(CLaunchToMonitor *this, HMONITOR *a2)
{
  *a2 = (HMONITOR)*((_DWORD *)this + 9);
  return 0;
}
