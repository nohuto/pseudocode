/*
 * XREFs of ?get_DisplayName@ContactServiceDescription@Internal@Contacts@ApplicationModel@Windows@@UAGJPAPAUHSTRING__@@@Z @ 0x100AC450
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall Windows::ApplicationModel::Contacts::Internal::ContactServiceDescription::get_DisplayName(
        HSTRING *this,
        HSTRING *newString)
{
  return WindowsDuplicateString(this[5], newString);
}
