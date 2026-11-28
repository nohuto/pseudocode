/*
 * XREFs of ?get_AppUserModelId@CActionArgsImpl@Actions@ApplicationModel@Windows@@UAGJPAPAUHSTRING__@@@Z @ 0x100C72D0
 * Callers:
 *     ?MarshalObjectToPropertySet@CLaunchActivatedEventArgs@@UAGJPAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x100C6FE0 (-MarshalObjectToPropertySet@CLaunchActivatedEventArgs@@UAGJPAUIPropertySet@Collections@Foundatio.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall Windows::ApplicationModel::Actions::CActionArgsImpl::get_AppUserModelId(
        HSTRING *this,
        HSTRING *newString)
{
  return WindowsDuplicateString(this[7], newString);
}
