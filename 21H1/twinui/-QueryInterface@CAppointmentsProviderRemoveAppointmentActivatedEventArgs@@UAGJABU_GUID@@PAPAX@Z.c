/*
 * XREFs of ?QueryInterface@CAppointmentsProviderRemoveAppointmentActivatedEventArgs@@UAGJABU_GUID@@PAPAX@Z @ 0x101C47C0
 * Callers:
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCActivatedEventArgsBase@@UIAppointmentsProviderActivatedEventArgs@Activation@ApplicationModel@Windows@@UIAppointmentsProviderRemoveAppointmentActivatedEventArgs@678@@Details@WRL@Microsoft@@W3AGJABU_GUID@@PAPAX@Z @ 0x10156AC0 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A_ea_10156AC0.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCActivatedEventArgsBase@@UIAppointmentsProviderActivatedEventArgs@Activation@ApplicationModel@Windows@@UIAppointmentsProviderRemoveAppointmentActivatedEventArgs@678@@Details@WRL@Microsoft@@W7AGJABU_GUID@@PAPAX@Z @ 0x10156AD0 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A_ea_10156AD0.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCActivatedEventArgsBase@@UIAppointmentsProviderActivatedEventArgs@Activation@ApplicationModel@Windows@@UIAppointmentsProviderRemoveAppointmentActivatedEventArgs@678@@Details@WRL@Microsoft@@WBA@AGJABU_GUID@@PAPAX@Z @ 0x10156AE0 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A_ea_10156AE0.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCActivatedEventArgsBase@@UIAppointmentsProviderActivatedEventArgs@Activation@ApplicationModel@Windows@@UIAppointmentsProviderRemoveAppointmentActivatedEventArgs@678@@Details@WRL@Microsoft@@WFA@AGJABU_GUID@@PAPAX@Z @ 0x10156AF0 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A_ea_10156AF0.c)
 *     ?QueryInterface@CAppointmentsProviderRemoveAppointmentActivatedEventArgs@@WFE@AGJABU_GUID@@PAPAX@Z @ 0x10156B00 (-QueryInterface@CAppointmentsProviderRemoveAppointmentActivatedEventArgs@@WFE@AGJABU_GUID@@PAPAX.c)
 *     ?QueryInterface@CAppointmentsProviderRemoveAppointmentActivatedEventArgs@@WFI@AGJABU_GUID@@PAPAX@Z @ 0x10156B10 (-QueryInterface@CAppointmentsProviderRemoveAppointmentActivatedEventArgs@@WFI@AGJABU_GUID@@PAPAX.c)
 *     ?QueryInterface@CAppointmentsProviderRemoveAppointmentActivatedEventArgs@@WM@AGJABU_GUID@@PAPAX@Z @ 0x10156B20 (-QueryInterface@CAppointmentsProviderRemoveAppointmentActivatedEventArgs@@WM@AGJABU_GUID@@PAPAX@.c)
 * Callees:
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCActivatedEventArgsBase@@UIAppointmentsProviderActivatedEventArgs@Activation@ApplicationModel@Windows@@UIAppointmentsProviderRemoveAppointmentActivatedEventArgs@678@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$02@Details@WRL@Microsoft@@KGJPAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCActivatedEventArgsBase@@UIAppointmentsProviderActivatedEventArgs@Activation@ApplicationModel@Windows@@UIAppointmentsProviderRemoveAppointmentActivatedEventArgs@678@@123@ABU_GUID@@PAPAX@Z @ 0x101BE333 (--$AsIID@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCAct_ea_101BE333.c)
 */

int __stdcall CAppointmentsProviderRemoveAppointmentActivatedEventArgs::QueryInterface(
        CAppointmentsProviderRemoveAppointmentActivatedEventArgs *this,
        const struct _GUID *a2,
        void **a3)
{
  return Microsoft::WRL::Details::RuntimeClassBaseT<3>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CActivatedEventArgsBase,Windows::ApplicationModel::Activation::IAppointmentsProviderActivatedEventArgs,Windows::ApplicationModel::Activation::IAppointmentsProviderRemoveAppointmentActivatedEventArgs>>(
           (int)this,
           (int)a2,
           a3);
}
