/*
 * XREFs of ?DismissUI@CRemoveAppointmentOperation@@UAGJXZ @ 0x101C26B0
 * Callers:
 *     <none>
 * Callees:
 *     ?DismissUI@CHostedFlyoutActivationInfoImpl@Actions@ApplicationModel@Windows@@QAEJXZ @ 0x101C2644 (-DismissUI@CHostedFlyoutActivationInfoImpl@Actions@ApplicationModel@Windows@@QAEJXZ.c)
 */

int __stdcall CRemoveAppointmentOperation::DismissUI(
        Windows::ApplicationModel::Actions::CHostedFlyoutActivationInfoImpl **this)
{
  return Windows::ApplicationModel::Actions::CHostedFlyoutActivationInfoImpl::DismissUI(this[8]);
}
