/*
 * XREFs of ?get_PickerEnterpriseId@CPickerController@@UAGJPAPAUHSTRING__@@@Z @ 0x10328890
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CPickerController::get_PickerEnterpriseId(CPickerController *this, HSTRING *newString)
{
  *newString = 0;
  return WindowsDuplicateString(*(HSTRING *)(*((_DWORD *)this + 26) + 108), newString);
}
