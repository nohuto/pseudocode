/*
 * XREFs of ?GetRuntimeClassName@CLaunchActivatedEventArgs@@UAGJPAPAUHSTRING__@@@Z @ 0x69CEF530
 * Callers:
 *     ?GetRuntimeClassName@CLaunchActivatedEventArgs@@W3AGJPAPAUHSTRING__@@@Z @ 0x699B5760 (-GetRuntimeClassName@CLaunchActivatedEventArgs@@W3AGJPAPAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CLaunchActivatedEventArgs@@W7AGJPAPAUHSTRING__@@@Z @ 0x699B5770 (-GetRuntimeClassName@CLaunchActivatedEventArgs@@W7AGJPAPAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CLaunchActivatedEventArgs@@WFA@AGJPAPAUHSTRING__@@@Z @ 0x699B5780 (-GetRuntimeClassName@CLaunchActivatedEventArgs@@WFA@AGJPAPAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CLaunchActivatedEventArgs@@WFE@AGJPAPAUHSTRING__@@@Z @ 0x699B5790 (-GetRuntimeClassName@CLaunchActivatedEventArgs@@WFE@AGJPAPAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CLaunchActivatedEventArgs@@WFI@AGJPAPAUHSTRING__@@@Z @ 0x699B57A0 (-GetRuntimeClassName@CLaunchActivatedEventArgs@@WFI@AGJPAPAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CLaunchActivatedEventArgs@@WII@AGJPAPAUHSTRING__@@@Z @ 0x699B57B0 (-GetRuntimeClassName@CLaunchActivatedEventArgs@@WII@AGJPAPAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CLaunchActivatedEventArgs@@WJM@AGJPAPAUHSTRING__@@@Z @ 0x699B57C0 (-GetRuntimeClassName@CLaunchActivatedEventArgs@@WJM@AGJPAPAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CLaunchActivatedEventArgs@@WKA@AGJPAPAUHSTRING__@@@Z @ 0x699B57D0 (-GetRuntimeClassName@CLaunchActivatedEventArgs@@WKA@AGJPAPAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CLaunchActivatedEventArgs@@WKE@AGJPAPAUHSTRING__@@@Z @ 0x699B57E0 (-GetRuntimeClassName@CLaunchActivatedEventArgs@@WKE@AGJPAPAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CLaunchActivatedEventArgs@@WM@AGJPAPAUHSTRING__@@@Z @ 0x699B57F0 (-GetRuntimeClassName@CLaunchActivatedEventArgs@@WM@AGJPAPAUHSTRING__@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall CLaunchActivatedEventArgs::GetRuntimeClassName(CLaunchActivatedEventArgs *this, HSTRING *string)
{
  *string = 0;
  return WindowsCreateString(L"Windows.ApplicationModel.Activation.LaunchActivatedEventArgs", 0x3Cu, string);
}
