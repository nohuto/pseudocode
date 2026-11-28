/*
 * XREFs of ?get_SourcePackageFamilyName@CReplaceAppointmentOperation@@UAGJPAPAUHSTRING__@@@Z @ 0x101C73F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CReplaceAppointmentOperation::get_SourcePackageFamilyName(HSTRING *this, HSTRING *newString)
{
  return WindowsDuplicateString(this[12], newString);
}
