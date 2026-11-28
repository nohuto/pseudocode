/*
 * XREFs of ?get_EnterpriseId@CFileSavePickerActivatedEventArgs@@UAGJPAPAUHSTRING__@@@Z @ 0x1031CE50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CFileSavePickerActivatedEventArgs::get_EnterpriseId(HSTRING *this, HSTRING *newString)
{
  return WindowsDuplicateString(this[14], newString);
}
