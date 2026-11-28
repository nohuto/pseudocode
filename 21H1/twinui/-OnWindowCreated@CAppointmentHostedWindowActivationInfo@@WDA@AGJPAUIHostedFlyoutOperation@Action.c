/*
 * XREFs of ?OnWindowCreated@CAppointmentHostedWindowActivationInfo@@WDA@AGJPAUIHostedFlyoutOperation@Actions@ApplicationModel@Windows@@@Z @ 0x101567A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CAppointmentHostedWindowActivationInfo::OnWindowCreated(
        int a1,
        struct Windows::ApplicationModel::Actions::IHostedFlyoutOperation *a2)
{
  return CAppointmentHostedWindowActivationInfo::OnWindowCreated(
           (CAppointmentHostedWindowActivationInfo *)(a1 - 48),
           a2);
}
