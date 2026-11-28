/*
 * XREFs of ?GetRuntimeClassName@CLauncherOptions@@UAGJPAPAUHSTRING__@@@Z @ 0x69ACADF0
 * Callers:
 *     ?GetRuntimeClassName@CLauncherOptions@@W7AGJPAPAUHSTRING__@@@Z @ 0x699ABCD0 (-GetRuntimeClassName@CLauncherOptions@@W7AGJPAPAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CLauncherOptions@@WDE@AGJPAPAUHSTRING__@@@Z @ 0x699ABCE0 (-GetRuntimeClassName@CLauncherOptions@@WDE@AGJPAPAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CLauncherOptions@@WDI@AGJPAPAUHSTRING__@@@Z @ 0x699ABCF0 (-GetRuntimeClassName@CLauncherOptions@@WDI@AGJPAPAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CLauncherOptions@@WDM@AGJPAPAUHSTRING__@@@Z @ 0x699ABD00 (-GetRuntimeClassName@CLauncherOptions@@WDM@AGJPAPAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CLauncherOptions@@WEA@AGJPAPAUHSTRING__@@@Z @ 0x699ABD10 (-GetRuntimeClassName@CLauncherOptions@@WEA@AGJPAPAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CLauncherOptions@@WEE@AGJPAPAUHSTRING__@@@Z @ 0x699ABD20 (-GetRuntimeClassName@CLauncherOptions@@WEE@AGJPAPAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CLauncherOptions@@WM@AGJPAPAUHSTRING__@@@Z @ 0x699ABD30 (-GetRuntimeClassName@CLauncherOptions@@WM@AGJPAPAUHSTRING__@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall CLauncherOptions::GetRuntimeClassName(CLauncherOptions *this, HSTRING *string)
{
  *string = 0;
  return WindowsCreateString(L"Windows.System.LauncherOptions", 0x1Eu, string);
}
