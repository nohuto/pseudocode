/*
 * XREFs of ?GetRuntimeClassName@CObservableProperty@@UAGJPAPAUHSTRING__@@@Z @ 0x69BC98A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CObservableProperty::GetRuntimeClassName(CObservableProperty *this, HSTRING *string)
{
  *string = 0;
  return WindowsCreateString(L"Windows.UI.Xaml.Data.ICustomProperty", 0x24u, string);
}
