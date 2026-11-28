/*
 * XREFs of ?put_GroupingPreference@CLauncherOptions@@UAGJW4ViewGrouping@ViewManagement@UI@Windows@@@Z @ 0x699711B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CLauncherOptions::put_GroupingPreference(int a1, int a2)
{
  *(_DWORD *)(a1 - 16) = a2;
  return 0;
}
