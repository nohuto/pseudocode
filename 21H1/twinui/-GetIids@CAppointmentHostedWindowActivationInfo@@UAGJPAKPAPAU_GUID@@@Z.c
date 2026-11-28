/*
 * XREFs of ?GetIids@CAppointmentHostedWindowActivationInfo@@UAGJPAKPAPAU_GUID@@@Z @ 0x101C3210
 * Callers:
 *     ?GetIids@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@VCHostedFlyoutActivationInfoImpl@Actions@ApplicationModel@Windows@@UIHostedFlyoutActivationInfo@567@@Details@WRL@Microsoft@@WDE@AGJPAKPAPAU_GUID@@@Z @ 0x101563A0 (-GetIids@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@VCHostedFlyoutActi.c)
 *     ?GetIids@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@VCHostedFlyoutActivationInfoImpl@Actions@ApplicationModel@Windows@@UIHostedFlyoutActivationInfo@567@@Details@WRL@Microsoft@@WGE@AGJPAKPAPAU_GUID@@@Z @ 0x101563B0 (-GetIids@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@VCHost_ea_101563B0.c)
 * Callees:
 *     ??$GetImplementedIIDS@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@VCHostedFlyoutActivationInfoImpl@Actions@ApplicationModel@Windows@@UIHostedFlyoutActivationInfo@567@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$00@Details@WRL@Microsoft@@KGJPAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@VCHostedFlyoutActivationInfoImpl@Actions@ApplicationModel@Windows@@UIHostedFlyoutActivationInfo@567@@123@PAKPAPAU_GUID@@@Z @ 0x101BE750 (--$GetImplementedIIDS@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@VCHo.c)
 */

int __thiscall CAppointmentHostedWindowActivationInfo::GetIids(
        void *ecx0,
        CAppointmentHostedWindowActivationInfo *this,
        unsigned int *a3,
        struct _GUID **a4)
{
  return Microsoft::WRL::Details::RuntimeClassBaseT<1>::GetImplementedIIDS<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::ApplicationModel::Actions::CHostedFlyoutActivationInfoImpl,Windows::ApplicationModel::Actions::IHostedFlyoutActivationInfo>>(
           (int)ecx0,
           a3,
           a4);
}
