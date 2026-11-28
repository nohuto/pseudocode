/*
 * XREFs of ?GetRuntimeClassName@CFileOpenPickerUIInternal@@UAGJPAPAUHSTRING__@@@Z @ 0x1030BBF0
 * Callers:
 *     ?GetRuntimeClassName@CFileOpenPickerUIInternal@@W7AGJPAPAUHSTRING__@@@Z @ 0x1015EF60 (-GetRuntimeClassName@CFileOpenPickerUIInternal@@W7AGJPAPAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CFileOpenPickerUIInternal@@WBI@AGJPAPAUHSTRING__@@@Z @ 0x1015EF70 (-GetRuntimeClassName@CFileOpenPickerUIInternal@@WBI@AGJPAPAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CFileOpenPickerUIInternal@@WBM@AGJPAPAUHSTRING__@@@Z @ 0x1015EF80 (-GetRuntimeClassName@CFileOpenPickerUIInternal@@WBM@AGJPAPAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CFileOpenPickerUIInternal@@WM@AGJPAPAUHSTRING__@@@Z @ 0x1015EF90 (-GetRuntimeClassName@CFileOpenPickerUIInternal@@WM@AGJPAPAUHSTRING__@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall CFileOpenPickerUIInternal::GetRuntimeClassName(CFileOpenPickerUIInternal *this, HSTRING *string)
{
  *string = 0;
  return WindowsCreateString(L"Windows.Storage.Pickers.Provider.FileOpenPickerUIInternal", 0x39u, string);
}
