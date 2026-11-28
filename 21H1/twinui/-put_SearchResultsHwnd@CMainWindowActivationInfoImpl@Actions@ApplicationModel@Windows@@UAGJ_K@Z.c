/*
 * XREFs of ?put_SearchResultsHwnd@CMainWindowActivationInfoImpl@Actions@ApplicationModel@Windows@@UAGJ_K@Z @ 0x100D12D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall Windows::ApplicationModel::Actions::CMainWindowActivationInfoImpl::put_SearchResultsHwnd(
        Windows::ApplicationModel::Actions::CMainWindowActivationInfoImpl *this,
        unsigned __int64 a2)
{
  *((_DWORD *)this + 5) = a2;
  return 0;
}
