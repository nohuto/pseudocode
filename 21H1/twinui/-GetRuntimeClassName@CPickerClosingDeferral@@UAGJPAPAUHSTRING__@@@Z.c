/*
 * XREFs of ?GetRuntimeClassName@CPickerClosingDeferral@@UAGJPAPAUHSTRING__@@@Z @ 0x10318820
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CPickerClosingDeferral::GetRuntimeClassName(CPickerClosingDeferral *this, HSTRING *string)
{
  *string = 0;
  return WindowsCreateString(L"Windows.Storage.Pickers.Provider.PickerClosingDeferral", 0x36u, string);
}
