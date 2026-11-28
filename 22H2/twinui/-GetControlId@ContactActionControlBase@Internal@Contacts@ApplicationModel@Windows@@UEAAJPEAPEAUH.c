/*
 * XREFs of ?GetControlId@ContactActionControlBase@Internal@Contacts@ApplicationModel@Windows@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1801DFEA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall Windows::ApplicationModel::Contacts::Internal::ContactActionControlBase::GetControlId(
        HSTRING *this,
        HSTRING *a2)
{
  return WindowsDuplicateString(this[3], a2);
}
