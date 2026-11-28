/*
 * XREFs of ?get_CallerPackageFamilyName@CProtocolActivatedEventArgs@@UAGJPAPAUHSTRING__@@@Z @ 0x103D9590
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CProtocolActivatedEventArgs::get_CallerPackageFamilyName(HSTRING *this, HSTRING *newString)
{
  return WindowsDuplicateString(this[51], newString);
}
