/*
 * XREFs of ?get_CallerPackageFamilyName@CFileSavePickerActivatedEventArgs@@UAGJPAPAUHSTRING__@@@Z @ 0x10319DC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CFileSavePickerActivatedEventArgs::get_CallerPackageFamilyName(HSTRING *this, HSTRING *newString)
{
  return WindowsDuplicateString(this[13], newString);
}
