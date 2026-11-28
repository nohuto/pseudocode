/*
 * XREFs of ?put_DisplayMode@CLauncherUIOptions@@UAGJW4LauncherUIDisplayMode@Private@System@Windows@@@Z @ 0x69971190
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CLauncherUIOptions::put_DisplayMode(int a1, int a2)
{
  *(_DWORD *)(a1 + 64) = a2;
  return 0;
}
