/*
 * XREFs of ?GetRuntimeClassName@CPropertyChangedEventArgs@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1803FFC30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CPropertyChangedEventArgs::GetRuntimeClassName(CPropertyChangedEventArgs *this, HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString(L"Windows.UI.Xaml.Data.IPropertyChangedEventArgs", 0x2Eu, a2);
}
