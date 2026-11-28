/*
 * XREFs of ?GetRuntimeClassName@CFileOpenPickerActivatedEventArgs@@UAGJPAPAUHSTRING__@@@Z @ 0x1030BBB0
 * Callers:
 *     ?GetRuntimeClassName@CFileOpenPickerActivatedEventArgs@@W3AGJPAPAUHSTRING__@@@Z @ 0x1015EEE0 (-GetRuntimeClassName@CFileOpenPickerActivatedEventArgs@@W3AGJPAPAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CFileOpenPickerActivatedEventArgs@@W7AGJPAPAUHSTRING__@@@Z @ 0x1015EEF0 (-GetRuntimeClassName@CFileOpenPickerActivatedEventArgs@@W7AGJPAPAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CFileOpenPickerActivatedEventArgs@@WFE@AGJPAPAUHSTRING__@@@Z @ 0x1015EF00 (-GetRuntimeClassName@CFileOpenPickerActivatedEventArgs@@WFE@AGJPAPAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CFileOpenPickerActivatedEventArgs@@WFI@AGJPAPAUHSTRING__@@@Z @ 0x1015EF10 (-GetRuntimeClassName@CFileOpenPickerActivatedEventArgs@@WFI@AGJPAPAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CFileOpenPickerActivatedEventArgs@@WFM@AGJPAPAUHSTRING__@@@Z @ 0x1015EF20 (-GetRuntimeClassName@CFileOpenPickerActivatedEventArgs@@WFM@AGJPAPAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CFileOpenPickerActivatedEventArgs@@WM@AGJPAPAUHSTRING__@@@Z @ 0x1015EF30 (-GetRuntimeClassName@CFileOpenPickerActivatedEventArgs@@WM@AGJPAPAUHSTRING__@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall CFileOpenPickerActivatedEventArgs::GetRuntimeClassName(
        CFileOpenPickerActivatedEventArgs *this,
        HSTRING *string)
{
  *string = 0;
  return WindowsCreateString(L"Windows.ApplicationModel.Activation.FileOpenPickerActivatedEventArgs", 0x44u, string);
}
