/*
 * XREFs of ?GetRuntimeClassName@CFileSavePickerActivatedEventArgs@@UAGJPAPAUHSTRING__@@@Z @ 0x1030BC30
 * Callers:
 *     ?GetRuntimeClassName@CFileSavePickerActivatedEventArgs@@W3AGJPAPAUHSTRING__@@@Z @ 0x1015EFA0 (-GetRuntimeClassName@CFileSavePickerActivatedEventArgs@@W3AGJPAPAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CFileSavePickerActivatedEventArgs@@W7AGJPAPAUHSTRING__@@@Z @ 0x1015EFB0 (-GetRuntimeClassName@CFileSavePickerActivatedEventArgs@@W7AGJPAPAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CFileSavePickerActivatedEventArgs@@WFE@AGJPAPAUHSTRING__@@@Z @ 0x1015EFC0 (-GetRuntimeClassName@CFileSavePickerActivatedEventArgs@@WFE@AGJPAPAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CFileSavePickerActivatedEventArgs@@WFI@AGJPAPAUHSTRING__@@@Z @ 0x1015EFD0 (-GetRuntimeClassName@CFileSavePickerActivatedEventArgs@@WFI@AGJPAPAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CFileSavePickerActivatedEventArgs@@WFM@AGJPAPAUHSTRING__@@@Z @ 0x1015EFE0 (-GetRuntimeClassName@CFileSavePickerActivatedEventArgs@@WFM@AGJPAPAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CFileSavePickerActivatedEventArgs@@WM@AGJPAPAUHSTRING__@@@Z @ 0x1015EFF0 (-GetRuntimeClassName@CFileSavePickerActivatedEventArgs@@WM@AGJPAPAUHSTRING__@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall CFileSavePickerActivatedEventArgs::GetRuntimeClassName(
        CFileSavePickerActivatedEventArgs *this,
        HSTRING *string)
{
  *string = 0;
  return WindowsCreateString(L"Windows.ApplicationModel.Activation.FileSavePickerActivatedEventArgs", 0x44u, string);
}
