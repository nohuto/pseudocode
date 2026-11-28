/*
 * XREFs of ?OnWindowCreated@CAppointmentHostedWindowActivationInfo@@UAGJPAUIHostedFlyoutOperation@Actions@ApplicationModel@Windows@@@Z @ 0x101C4240
 * Callers:
 *     ?OnWindowCreated@CAppointmentHostedWindowActivationInfo@@WDA@AGJPAUIHostedFlyoutOperation@Actions@ApplicationModel@Windows@@@Z @ 0x101567A0 (-OnWindowCreated@CAppointmentHostedWindowActivationInfo@@WDA@AGJPAUIHostedFlyoutOperation@Action.c)
 * Callees:
 *     <none>
 */

int __stdcall CAppointmentHostedWindowActivationInfo::OnWindowCreated(
        CAppointmentHostedWindowActivationInfo *this,
        struct IUnknown *a2)
{
  return Windows::ApplicationModel::Actions::CHostedFlyoutActivationInfoImpl::OnWindowCreated(this, a2);
}
