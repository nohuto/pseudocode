/*
 * XREFs of ?GetRuntimeClassName@CHostedFlyoutHandler@@W7AGJPAPAUHSTRING__@@@Z @ 0x101549B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CHostedFlyoutHandler::GetRuntimeClassName(int a1, HSTRING *a2)
{
  return Windows::ApplicationModel::Actions::CMainWindowActivationInfo::GetRuntimeClassName(
           (Windows::ApplicationModel::Actions::CMainWindowActivationInfo *)(a1 - 8),
           a2);
}
