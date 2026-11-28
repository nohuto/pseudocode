/*
 * XREFs of ?GetRuntimeClassName@ContactServiceDescription@Internal@Contacts@ApplicationModel@Windows@@UAGJPAPAUHSTRING__@@@Z @ 0x103EA8D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall Windows::ApplicationModel::Contacts::Internal::ContactServiceDescription::GetRuntimeClassName(
        Windows::ApplicationModel::Contacts::Internal::ContactServiceDescription *this,
        HSTRING *string)
{
  *string = 0;
  return WindowsCreateString(L"Windows.ApplicationModel.Contacts.Internal.ContactServiceDescription", 0x44u, string);
}
