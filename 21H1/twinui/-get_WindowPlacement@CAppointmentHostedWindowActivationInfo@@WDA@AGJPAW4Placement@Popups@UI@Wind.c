/*
 * XREFs of ?get_WindowPlacement@CAppointmentHostedWindowActivationInfo@@WDA@AGJPAW4Placement@Popups@UI@Windows@@@Z @ 0x10157060
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CAppointmentHostedWindowActivationInfo::get_WindowPlacement(
        int a1,
        enum Windows::UI::Popups::Placement *a2)
{
  return Windows::ApplicationModel::Actions::CHostedFlyoutActivationInfoImpl::get_WindowPlacement(
           (Windows::ApplicationModel::Actions::CHostedFlyoutActivationInfoImpl *)(a1 - 48),
           a2);
}
