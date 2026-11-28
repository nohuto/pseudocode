/*
 * XREFs of ?get_ServiceUserId@CContactPostActivatedEventArgs@@UAGJPAPAUHSTRING__@@@Z @ 0x101C7100
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CContactPostActivatedEventArgs::get_ServiceUserId(HSTRING *this, HSTRING *newString)
{
  return WindowsDuplicateString(this[6], newString);
}
