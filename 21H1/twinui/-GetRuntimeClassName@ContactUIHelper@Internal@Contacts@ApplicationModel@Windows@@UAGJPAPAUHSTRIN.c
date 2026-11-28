/*
 * XREFs of ?GetRuntimeClassName@ContactUIHelper@Internal@Contacts@ApplicationModel@Windows@@UAGJPAPAUHSTRING__@@@Z @ 0x10219110
 * Callers:
 *     ?GetRuntimeClassName@ContactUIHelper@Internal@Contacts@ApplicationModel@Windows@@W7AGJPAPAUHSTRING__@@@Z @ 0x10158E80 (-GetRuntimeClassName@ContactUIHelper@Internal@Contacts@ApplicationModel@Windows@@W7AGJPAPAUHSTRI.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall Windows::ApplicationModel::Contacts::Internal::ContactUIHelper::GetRuntimeClassName(
        Windows::ApplicationModel::Contacts::Internal::ContactUIHelper *this,
        HSTRING *string)
{
  *string = 0;
  return WindowsCreateString(L"Windows.ApplicationModel.Contacts.Internal.ContactUIHelper", 0x3Au, string);
}
