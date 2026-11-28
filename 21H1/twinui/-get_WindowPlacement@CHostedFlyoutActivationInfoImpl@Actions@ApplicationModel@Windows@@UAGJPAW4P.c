/*
 * XREFs of ?get_WindowPlacement@CHostedFlyoutActivationInfoImpl@Actions@ApplicationModel@Windows@@UAGJPAW4Placement@Popups@UI@4@@Z @ 0x100D12B0
 * Callers:
 *     ?get_WindowPlacement@CAppointmentHostedWindowActivationInfo@@WDA@AGJPAW4Placement@Popups@UI@Windows@@@Z @ 0x10157060 (-get_WindowPlacement@CAppointmentHostedWindowActivationInfo@@WDA@AGJPAW4Placement@Popups@UI@Wind.c)
 * Callees:
 *     <none>
 */

int __stdcall Windows::ApplicationModel::Actions::CHostedFlyoutActivationInfoImpl::get_WindowPlacement(
        Windows::ApplicationModel::Actions::CHostedFlyoutActivationInfoImpl *this,
        enum Windows::UI::Popups::Placement *a2)
{
  *(_DWORD *)a2 = *((_DWORD *)this + 10);
  return 0;
}
