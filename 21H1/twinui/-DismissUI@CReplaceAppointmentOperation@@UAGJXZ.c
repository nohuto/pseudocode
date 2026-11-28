/*
 * XREFs of ?DismissUI@CReplaceAppointmentOperation@@UAGJXZ @ 0x101C2630
 * Callers:
 *     <none>
 * Callees:
 *     ?DismissUI@CHostedFlyoutActivationInfoImpl@Actions@ApplicationModel@Windows@@QAEJXZ @ 0x101C2644 (-DismissUI@CHostedFlyoutActivationInfoImpl@Actions@ApplicationModel@Windows@@QAEJXZ.c)
 */

int __stdcall CReplaceAppointmentOperation::DismissUI(
        Windows::ApplicationModel::Actions::CHostedFlyoutActivationInfoImpl **this)
{
  return Windows::ApplicationModel::Actions::CHostedFlyoutActivationInfoImpl::DismissUI(this[9]);
}
