/*
 * XREFs of ?GetRuntimeClassName@CAppointmentHostedWindowActivationInfo@@WGE@AGJPAPAUHSTRING__@@@Z @ 0x101565A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CAppointmentHostedWindowActivationInfo::GetRuntimeClassName(int a1, HSTRING *a2)
{
  return Windows::ApplicationModel::Actions::CMainWindowActivationInfo::GetRuntimeClassName(
           (Windows::ApplicationModel::Actions::CMainWindowActivationInfo *)(a1 - 100),
           a2);
}
