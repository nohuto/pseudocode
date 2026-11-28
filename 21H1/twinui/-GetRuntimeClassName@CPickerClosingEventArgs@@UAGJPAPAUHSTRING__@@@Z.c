/*
 * XREFs of ?GetRuntimeClassName@CPickerClosingEventArgs@@UAGJPAPAUHSTRING__@@@Z @ 0x10318840
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CPickerClosingEventArgs::GetRuntimeClassName(CPickerClosingEventArgs *this, HSTRING *string)
{
  *string = 0;
  return WindowsCreateString(L"Windows.Storage.Pickers.Provider.PickerClosingEventArgs", 0x37u, string);
}
