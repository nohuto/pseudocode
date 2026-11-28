/*
 * XREFs of ?GetIids@CLauncherUIOptions@@W7AGJPAKPAPAU_GUID@@@Z @ 0x699ABC50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CLauncherUIOptions::GetIids(int a1, unsigned int *a2, struct _GUID **a3)
{
  return CLauncherUIOptions::GetIids((CLauncherUIOptions *)(a1 - 8), a2, a3);
}
