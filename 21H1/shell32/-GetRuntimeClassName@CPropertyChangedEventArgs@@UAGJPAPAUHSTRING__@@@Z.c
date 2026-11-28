/*
 * XREFs of ?GetRuntimeClassName@CPropertyChangedEventArgs@@UAGJPAPAUHSTRING__@@@Z @ 0x69BC98C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CPropertyChangedEventArgs::GetRuntimeClassName(CPropertyChangedEventArgs *this, HSTRING *string)
{
  *string = 0;
  return WindowsCreateString(L"Windows.UI.Xaml.Data.IPropertyChangedEventArgs", 0x2Eu, string);
}
