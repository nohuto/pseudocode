/*
 * XREFs of ?get_PropertyName@CPropertyChangedEventArgs@@UAGJPAPAUHSTRING__@@@Z @ 0x69CF5C80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CPropertyChangedEventArgs::get_PropertyName(HSTRING *this, HSTRING *newString)
{
  return WindowsDuplicateString(this[4], newString);
}
