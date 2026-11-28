/*
 * XREFs of ?put_AppUserModelId@CActionArgsImpl@Actions@ApplicationModel@Windows@@UAGJPAUHSTRING__@@@Z @ 0x101C75A0
 * Callers:
 *     <none>
 * Callees:
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QAEJABQAUHSTRING__@@@Z @ 0x100A5765 (-Set@HString@Wrappers@WRL@Microsoft@@QAEJABQAUHSTRING__@@@Z.c)
 */

HRESULT __stdcall Windows::ApplicationModel::Actions::CActionArgsImpl::put_AppUserModelId(HSTRING *this, HSTRING a2)
{
  return Microsoft::WRL::Wrappers::HString::Set(this + 7, &a2);
}
