/*
 * XREFs of ?GetRuntimeClassName@CFileSavePickerUIInternal@@UAGJPAPAUHSTRING__@@@Z @ 0x1030BC70
 * Callers:
 *     ?GetRuntimeClassName@CFileSavePickerUIInternal@@W7AGJPAPAUHSTRING__@@@Z @ 0x1015F020 (-GetRuntimeClassName@CFileSavePickerUIInternal@@W7AGJPAPAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CFileSavePickerUIInternal@@WBI@AGJPAPAUHSTRING__@@@Z @ 0x1015F030 (-GetRuntimeClassName@CFileSavePickerUIInternal@@WBI@AGJPAPAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CFileSavePickerUIInternal@@WBM@AGJPAPAUHSTRING__@@@Z @ 0x1015F040 (-GetRuntimeClassName@CFileSavePickerUIInternal@@WBM@AGJPAPAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CFileSavePickerUIInternal@@WM@AGJPAPAUHSTRING__@@@Z @ 0x1015F050 (-GetRuntimeClassName@CFileSavePickerUIInternal@@WM@AGJPAPAUHSTRING__@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall CFileSavePickerUIInternal::GetRuntimeClassName(CFileSavePickerUIInternal *this, HSTRING *string)
{
  *string = 0;
  return WindowsCreateString(L"Windows.Storage.Pickers.Provider.FileSavePickerUIInternal", 0x39u, string);
}
