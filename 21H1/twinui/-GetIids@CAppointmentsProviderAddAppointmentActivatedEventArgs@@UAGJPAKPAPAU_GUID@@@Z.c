/*
 * XREFs of ?GetIids@CAppointmentsProviderAddAppointmentActivatedEventArgs@@UAGJPAKPAPAU_GUID@@@Z @ 0x101C32B0
 * Callers:
 *     ?GetIids@CAppointmentsProviderAddAppointmentActivatedEventArgs@@W3AGJPAKPAPAU_GUID@@@Z @ 0x10156400 (-GetIids@CAppointmentsProviderAddAppointmentActivatedEventArgs@@W3AGJPAKPAPAU_GUID@@@Z.c)
 *     ?GetIids@CAppointmentsProviderAddAppointmentActivatedEventArgs@@W7AGJPAKPAPAU_GUID@@@Z @ 0x10156410 (-GetIids@CAppointmentsProviderAddAppointmentActivatedEventArgs@@W7AGJPAKPAPAU_GUID@@@Z.c)
 *     ?GetIids@CAppointmentsProviderAddAppointmentActivatedEventArgs@@WFE@AGJPAKPAPAU_GUID@@@Z @ 0x10156420 (-GetIids@CAppointmentsProviderAddAppointmentActivatedEventArgs@@WFE@AGJPAKPAPAU_GUID@@@Z.c)
 *     ?GetIids@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCActivatedEventArgsBase@@UIAppointmentsProviderActivatedEventArgs@Activation@ApplicationModel@Windows@@UIAppointmentsProviderAddAppointmentActivatedEventArgs@678@@Details@WRL@Microsoft@@WFI@AGJPAKPAPAU_GUID@@@Z @ 0x10156430 (-GetIids@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCActivatedEventAr.c)
 *     ?GetIids@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCActivatedEventArgsBase@@UIAppointmentsProviderActivatedEventArgs@Activation@ApplicationModel@Windows@@UIAppointmentsProviderAddAppointmentActivatedEventArgs@678@@Details@WRL@Microsoft@@WM@AGJPAKPAPAU_GUID@@@Z @ 0x10156440 (-GetIids@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCActi_ea_10156440.c)
 * Callees:
 *     ??$GetImplementedIIDS@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCActivatedEventArgsBase@@UIAppointmentsProviderActivatedEventArgs@Activation@ApplicationModel@Windows@@UIAppointmentsProviderAddAppointmentActivatedEventArgs@678@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$02@Details@WRL@Microsoft@@KGJPAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCActivatedEventArgsBase@@UIAppointmentsProviderActivatedEventArgs@Activation@ApplicationModel@Windows@@UIAppointmentsProviderAddAppointmentActivatedEventArgs@678@@123@PAKPAPAU_GUID@@@Z @ 0x101BE91B (--$GetImplementedIIDS@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCAc.c)
 */

int __thiscall CAppointmentsProviderAddAppointmentActivatedEventArgs::GetIids(
        void *ecx0,
        CAppointmentsProviderAddAppointmentActivatedEventArgs *this,
        unsigned int *a3,
        struct _GUID **a4)
{
  return Microsoft::WRL::Details::RuntimeClassBaseT<3>::GetImplementedIIDS<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CActivatedEventArgsBase,Windows::ApplicationModel::Activation::IAppointmentsProviderActivatedEventArgs,Windows::ApplicationModel::Activation::IAppointmentsProviderAddAppointmentActivatedEventArgs>>(
           (int)ecx0,
           a3,
           a4);
}
