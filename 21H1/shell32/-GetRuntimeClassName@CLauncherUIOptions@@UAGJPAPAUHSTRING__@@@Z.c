/*
 * XREFs of ?GetRuntimeClassName@CLauncherUIOptions@@UAGJPAPAUHSTRING__@@@Z @ 0x69ACAE10
 * Callers:
 *     ?GetRuntimeClassName@CLauncherUIOptions@@W7AGJPAPAUHSTRING__@@@Z @ 0x699ABD40 (-GetRuntimeClassName@CLauncherUIOptions@@W7AGJPAPAUHSTRING__@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall CLauncherUIOptions::GetRuntimeClassName(CLauncherUIOptions *this, HSTRING *string)
{
  *string = 0;
  return WindowsCreateString(L"Windows.System.LauncherUIOptions", 0x20u, string);
}
