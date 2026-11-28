/*
 * XREFs of ?GetRuntimeClassName@ContactActionControlBase@Internal@Contacts@ApplicationModel@Windows@@UAGJPAPAUHSTRING__@@@Z @ 0x10226120
 * Callers:
 *     ?GetRuntimeClassName@ContactActionControlBase@Internal@Contacts@ApplicationModel@Windows@@W3AGJPAPAUHSTRING__@@@Z @ 0x10159F20 (-GetRuntimeClassName@ContactActionControlBase@Internal@Contacts@ApplicationModel@Windows@@W3AGJP.c)
 *     ?GetRuntimeClassName@ContactActionControlBase@Internal@Contacts@ApplicationModel@Windows@@WBI@AGJPAPAUHSTRING__@@@Z @ 0x10159F30 (-GetRuntimeClassName@ContactActionControlBase@Internal@Contacts@ApplicationModel@Windows@@WBI@AG.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall Windows::ApplicationModel::Contacts::Internal::ContactActionControlBase::GetRuntimeClassName(
        Windows::ApplicationModel::Contacts::Internal::ContactActionControlBase *this,
        HSTRING *string)
{
  *string = 0;
  return WindowsCreateString(L"Windows::UI::Xaml::Data::ICustomPropertyProvider", 0x30u, string);
}
