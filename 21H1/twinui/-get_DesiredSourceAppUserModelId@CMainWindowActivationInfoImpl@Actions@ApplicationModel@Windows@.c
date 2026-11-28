/*
 * XREFs of ?get_DesiredSourceAppUserModelId@CMainWindowActivationInfoImpl@Actions@ApplicationModel@Windows@@UAGJPAPAUHSTRING__@@@Z @ 0x101C7280
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall Windows::ApplicationModel::Actions::CMainWindowActivationInfoImpl::get_DesiredSourceAppUserModelId(
        HSTRING *this,
        HSTRING *newString)
{
  return WindowsDuplicateString(this[2], newString);
}
