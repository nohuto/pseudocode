/*
 * XREFs of ?GetRuntimeClassName@CPickerClosingOperation@@UAGJPAPAUHSTRING__@@@Z @ 0x10318860
 * Callers:
 *     ?GetRuntimeClassName@CPickerClosingOperation@@W7AGJPAPAUHSTRING__@@@Z @ 0x1015F890 (-GetRuntimeClassName@CPickerClosingOperation@@W7AGJPAPAUHSTRING__@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall CPickerClosingOperation::GetRuntimeClassName(CPickerClosingOperation *this, HSTRING *string)
{
  *string = 0;
  return WindowsCreateString(L"Windows.Storage.Pickers.Provider.PickerClosingOperation", 0x37u, string);
}
