/*
 * XREFs of ?QueryInterface@CAppointmentsProviderReplaceAppointmentActivatedEventArgs@@UAGJABU_GUID@@PAPAX@Z @ 0x101C47E0
 * Callers:
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCActivatedEventArgsBase@@UIAppointmentsProviderActivatedEventArgs@Activation@ApplicationModel@Windows@@UIAppointmentsProviderReplaceAppointmentActivatedEventArgs@678@@Details@WRL@Microsoft@@W3AGJABU_GUID@@PAPAX@Z @ 0x10156B30 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A_ea_10156B30.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCActivatedEventArgsBase@@UIAppointmentsProviderActivatedEventArgs@Activation@ApplicationModel@Windows@@UIAppointmentsProviderReplaceAppointmentActivatedEventArgs@678@@Details@WRL@Microsoft@@W7AGJABU_GUID@@PAPAX@Z @ 0x10156B40 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A_ea_10156B40.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCActivatedEventArgsBase@@UIAppointmentsProviderActivatedEventArgs@Activation@ApplicationModel@Windows@@UIAppointmentsProviderReplaceAppointmentActivatedEventArgs@678@@Details@WRL@Microsoft@@WBA@AGJABU_GUID@@PAPAX@Z @ 0x10156B50 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A_ea_10156B50.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCActivatedEventArgsBase@@UIAppointmentsProviderActivatedEventArgs@Activation@ApplicationModel@Windows@@UIAppointmentsProviderReplaceAppointmentActivatedEventArgs@678@@Details@WRL@Microsoft@@WFA@AGJABU_GUID@@PAPAX@Z @ 0x10156B60 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A_ea_10156B60.c)
 *     ?QueryInterface@CAppointmentsProviderReplaceAppointmentActivatedEventArgs@@WFE@AGJABU_GUID@@PAPAX@Z @ 0x10156B70 (-QueryInterface@CAppointmentsProviderReplaceAppointmentActivatedEventArgs@@WFE@AGJABU_GUID@@PAPA.c)
 *     ?QueryInterface@CAppointmentsProviderReplaceAppointmentActivatedEventArgs@@WFI@AGJABU_GUID@@PAPAX@Z @ 0x10156B80 (-QueryInterface@CAppointmentsProviderReplaceAppointmentActivatedEventArgs@@WFI@AGJABU_GUID@@PAPA.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCActivatedEventArgsBase@@UIAppointmentsProviderActivatedEventArgs@Activation@ApplicationModel@Windows@@UIAppointmentsProviderReplaceAppointmentActivatedEventArgs@678@@Details@WRL@Microsoft@@WM@AGJABU_GUID@@PAPAX@Z @ 0x10156B90 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A_ea_10156B90.c)
 * Callees:
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCActivatedEventArgsBase@@UIAppointmentsProviderActivatedEventArgs@Activation@ApplicationModel@Windows@@UIAppointmentsProviderReplaceAppointmentActivatedEventArgs@678@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$02@Details@WRL@Microsoft@@KGJPAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCActivatedEventArgsBase@@UIAppointmentsProviderActivatedEventArgs@Activation@ApplicationModel@Windows@@UIAppointmentsProviderReplaceAppointmentActivatedEventArgs@678@@123@ABU_GUID@@PAPAX@Z @ 0x101BE3A4 (--$AsIID@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCAct_ea_101BE3A4.c)
 */

int __stdcall CAppointmentsProviderReplaceAppointmentActivatedEventArgs::QueryInterface(
        CAppointmentsProviderReplaceAppointmentActivatedEventArgs *this,
        const struct _GUID *a2,
        void **a3)
{
  return Microsoft::WRL::Details::RuntimeClassBaseT<3>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CActivatedEventArgsBase,Windows::ApplicationModel::Activation::IAppointmentsProviderActivatedEventArgs,Windows::ApplicationModel::Activation::IAppointmentsProviderReplaceAppointmentActivatedEventArgs>>(
           (int)this,
           (int)a2,
           a3);
}
