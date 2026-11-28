/*
 * XREFs of ?GetRuntimeClassName@CDeviceActivatedEventArgs@@UAGJPAPAUHSTRING__@@@Z @ 0x101C9740
 * Callers:
 *     ?GetRuntimeClassName@CDeviceActivatedEventArgs@@W3AGJPAPAUHSTRING__@@@Z @ 0x101574C0 (-GetRuntimeClassName@CDeviceActivatedEventArgs@@W3AGJPAPAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CDeviceActivatedEventArgs@@W7AGJPAPAUHSTRING__@@@Z @ 0x101574D0 (-GetRuntimeClassName@CDeviceActivatedEventArgs@@W7AGJPAPAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CDeviceActivatedEventArgs@@WFA@AGJPAPAUHSTRING__@@@Z @ 0x101574E0 (-GetRuntimeClassName@CDeviceActivatedEventArgs@@WFA@AGJPAPAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CDeviceActivatedEventArgs@@WFE@AGJPAPAUHSTRING__@@@Z @ 0x101574F0 (-GetRuntimeClassName@CDeviceActivatedEventArgs@@WFE@AGJPAPAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CDeviceActivatedEventArgs@@WFI@AGJPAPAUHSTRING__@@@Z @ 0x10157500 (-GetRuntimeClassName@CDeviceActivatedEventArgs@@WFI@AGJPAPAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CDeviceActivatedEventArgs@@WIM@AGJPAPAUHSTRING__@@@Z @ 0x10157510 (-GetRuntimeClassName@CDeviceActivatedEventArgs@@WIM@AGJPAPAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CDeviceActivatedEventArgs@@WM@AGJPAPAUHSTRING__@@@Z @ 0x10157520 (-GetRuntimeClassName@CDeviceActivatedEventArgs@@WM@AGJPAPAUHSTRING__@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall CDeviceActivatedEventArgs::GetRuntimeClassName(CDeviceActivatedEventArgs *this, HSTRING *string)
{
  *string = 0;
  return WindowsCreateString(L"Windows.ApplicationModel.Activation.DeviceActivatedEventArgs", 0x3Cu, string);
}
