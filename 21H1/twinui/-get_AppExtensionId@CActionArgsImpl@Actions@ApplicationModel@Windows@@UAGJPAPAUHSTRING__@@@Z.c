/*
 * XREFs of ?get_AppExtensionId@CActionArgsImpl@Actions@ApplicationModel@Windows@@UAGJPAPAUHSTRING__@@@Z @ 0x100C72B0
 * Callers:
 *     ?MarshalObjectToPropertySet@CLaunchActivatedEventArgs@@UAGJPAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x100C6FE0 (-MarshalObjectToPropertySet@CLaunchActivatedEventArgs@@UAGJPAUIPropertySet@Collections@Foundatio.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall Windows::ApplicationModel::Actions::CActionArgsImpl::get_AppExtensionId(
        HSTRING *this,
        HSTRING *newString)
{
  return WindowsDuplicateString(this[8], newString);
}
