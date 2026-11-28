/*
 * XREFs of ?GetRuntimeClassName@CLauncherOptions@@WDM@AGJPAPAUHSTRING__@@@Z @ 0x699ABD00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CLauncherOptions::GetRuntimeClassName(int a1, HSTRING *a2)
{
  return CLauncherOptions::GetRuntimeClassName((CLauncherOptions *)(a1 - 60), a2);
}
