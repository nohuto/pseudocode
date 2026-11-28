/*
 * XREFs of ?get_AppUserModelId@CActionArgsImpl@Actions@ApplicationModel@Windows@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18009FFF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall Windows::ApplicationModel::Actions::CActionArgsImpl::get_AppUserModelId(HSTRING *this, HSTRING *a2)
{
  return WindowsDuplicateString(this[7], a2);
}
