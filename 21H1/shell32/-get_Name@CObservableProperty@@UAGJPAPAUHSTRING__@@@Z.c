/*
 * XREFs of ?get_Name@CObservableProperty@@UAGJPAPAUHSTRING__@@@Z @ 0x69BCEBE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CObservableProperty::get_Name(HSTRING *this, HSTRING *newString)
{
  return WindowsDuplicateString(this[5], newString);
}
