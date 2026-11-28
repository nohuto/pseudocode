/*
 * XREFs of ?GetRuntimeClassName@CLaunchActivatedEventArgs@@UAGJPAPAUHSTRING__@@@Z @ 0x100ADB70
 * Callers:
 *     ?GetRuntimeClassName@CLaunchActivatedEventArgs@@W3AGJPAPAUHSTRING__@@@Z @ 0x10155B60 (-GetRuntimeClassName@CLaunchActivatedEventArgs@@W3AGJPAPAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CLaunchActivatedEventArgs@@W7AGJPAPAUHSTRING__@@@Z @ 0x10155B70 (-GetRuntimeClassName@CLaunchActivatedEventArgs@@W7AGJPAPAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CLaunchActivatedEventArgs@@WFA@AGJPAPAUHSTRING__@@@Z @ 0x10155B80 (-GetRuntimeClassName@CLaunchActivatedEventArgs@@WFA@AGJPAPAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CLaunchActivatedEventArgs@@WFE@AGJPAPAUHSTRING__@@@Z @ 0x10155B90 (-GetRuntimeClassName@CLaunchActivatedEventArgs@@WFE@AGJPAPAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CLaunchActivatedEventArgs@@WFI@AGJPAPAUHSTRING__@@@Z @ 0x10155BA0 (-GetRuntimeClassName@CLaunchActivatedEventArgs@@WFI@AGJPAPAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CLaunchActivatedEventArgs@@WII@AGJPAPAUHSTRING__@@@Z @ 0x10155BB0 (-GetRuntimeClassName@CLaunchActivatedEventArgs@@WII@AGJPAPAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CLaunchActivatedEventArgs@@WJM@AGJPAPAUHSTRING__@@@Z @ 0x10155BC0 (-GetRuntimeClassName@CLaunchActivatedEventArgs@@WJM@AGJPAPAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CLaunchActivatedEventArgs@@WKA@AGJPAPAUHSTRING__@@@Z @ 0x10155BD0 (-GetRuntimeClassName@CLaunchActivatedEventArgs@@WKA@AGJPAPAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CLaunchActivatedEventArgs@@WKE@AGJPAPAUHSTRING__@@@Z @ 0x10155BE0 (-GetRuntimeClassName@CLaunchActivatedEventArgs@@WKE@AGJPAPAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CLaunchActivatedEventArgs@@WM@AGJPAPAUHSTRING__@@@Z @ 0x10155BF0 (-GetRuntimeClassName@CLaunchActivatedEventArgs@@WM@AGJPAPAUHSTRING__@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall CLaunchActivatedEventArgs::GetRuntimeClassName(CLaunchActivatedEventArgs *this, HSTRING *string)
{
  *string = 0;
  return WindowsCreateString(L"Windows.ApplicationModel.Activation.LaunchActivatedEventArgs", 0x3Cu, string);
}
