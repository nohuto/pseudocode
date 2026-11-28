/*
 * XREFs of ?GetControlId@ContactActionControlBase@Internal@Contacts@ApplicationModel@Windows@@UAGJPAPAUHSTRING__@@@Z @ 0x10225D50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall Windows::ApplicationModel::Contacts::Internal::ContactActionControlBase::GetControlId(
        HSTRING *this,
        HSTRING *newString)
{
  return WindowsDuplicateString(this[3], newString);
}
