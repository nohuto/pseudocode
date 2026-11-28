/*
 * XREFs of ?GetIids@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@VCHostedFlyoutActivationInfoImpl@Actions@ApplicationModel@Windows@@UIHostedFlyoutActivationInfo@567@@Details@WRL@Microsoft@@WGE@AGJPAKPAPAU_GUID@@@Z @ 0x101563B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::ApplicationModel::Actions::CHostedFlyoutActivationInfoImpl,Windows::ApplicationModel::Actions::IHostedFlyoutActivationInfo>::GetIids(
        int a1,
        unsigned int *a2,
        struct _GUID **a3)
{
  return CAppointmentHostedWindowActivationInfo::GetIids((CAppointmentHostedWindowActivationInfo *)(a1 - 100), a2, a3);
}
