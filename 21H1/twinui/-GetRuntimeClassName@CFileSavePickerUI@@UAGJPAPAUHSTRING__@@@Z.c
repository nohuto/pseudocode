/*
 * XREFs of ?GetRuntimeClassName@CFileSavePickerUI@@UAGJPAPAUHSTRING__@@@Z @ 0x1030BC50
 * Callers:
 *     ?GetRuntimeClassName@CFileSavePickerUI@@WBA@AGJPAPAUHSTRING__@@@Z @ 0x1015F000 (-GetRuntimeClassName@CFileSavePickerUI@@WBA@AGJPAPAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CFileSavePickerUI@@WBE@AGJPAPAUHSTRING__@@@Z @ 0x1015F010 (-GetRuntimeClassName@CFileSavePickerUI@@WBE@AGJPAPAUHSTRING__@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall CFileSavePickerUI::GetRuntimeClassName(CFileSavePickerUI *this, HSTRING *string)
{
  *string = 0;
  return WindowsCreateString(L"Windows.Storage.Pickers.Provider.FileSavePickerUI", 0x31u, string);
}
