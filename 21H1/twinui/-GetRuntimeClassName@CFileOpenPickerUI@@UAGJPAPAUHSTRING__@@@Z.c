/*
 * XREFs of ?GetRuntimeClassName@CFileOpenPickerUI@@UAGJPAPAUHSTRING__@@@Z @ 0x1030BBD0
 * Callers:
 *     ?GetRuntimeClassName@CFileOpenPickerUI@@WBA@AGJPAPAUHSTRING__@@@Z @ 0x1015EF40 (-GetRuntimeClassName@CFileOpenPickerUI@@WBA@AGJPAPAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CFileOpenPickerUI@@WBE@AGJPAPAUHSTRING__@@@Z @ 0x1015EF50 (-GetRuntimeClassName@CFileOpenPickerUI@@WBE@AGJPAPAUHSTRING__@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall CFileOpenPickerUI::GetRuntimeClassName(CFileOpenPickerUI *this, HSTRING *string)
{
  *string = 0;
  return WindowsCreateString(L"Windows.Storage.Pickers.Provider.FileOpenPickerUI", 0x31u, string);
}
