/*
 * XREFs of ?AddRef@CAppointmentsProviderShowTimeFrameActivatedEventArgs@@UAGKXZ @ 0x101C18B0
 * Callers:
 *     ?AddRef@CContactMapActivatedEventArgs@@W3AGKXZ @ 0x10156310 (-AddRef@CContactMapActivatedEventArgs@@W3AGKXZ.c)
 *     ?AddRef@CContactMapActivatedEventArgs@@W7AGKXZ @ 0x10156320 (-AddRef@CContactMapActivatedEventArgs@@W7AGKXZ.c)
 *     ?AddRef@CAppointmentsProviderReplaceAppointmentActivatedEventArgs@@WBA@AGKXZ @ 0x10156330 (-AddRef@CAppointmentsProviderReplaceAppointmentActivatedEventArgs@@WBA@AGKXZ.c)
 *     ?AddRef@CAppointmentsProviderReplaceAppointmentActivatedEventArgs@@WFA@AGKXZ @ 0x10156340 (-AddRef@CAppointmentsProviderReplaceAppointmentActivatedEventArgs@@WFA@AGKXZ.c)
 *     ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCActivatedEventArgsBase@@UIAppointmentsProviderActivatedEventArgs@Activation@ApplicationModel@Windows@@UIAppointmentsProviderShowTimeFrameActivatedEventArgs@678@@Details@WRL@Microsoft@@WFE@AGKXZ @ 0x10156350 (-AddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCActivatedEventArg.c)
 *     ?AddRef@CContactMapActivatedEventArgs@@WFI@AGKXZ @ 0x10156360 (-AddRef@CContactMapActivatedEventArgs@@WFI@AGKXZ.c)
 *     ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCActivatedEventArgsBase@@UIAppointmentsProviderActivatedEventArgs@Activation@ApplicationModel@Windows@@UIAppointmentsProviderShowTimeFrameActivatedEventArgs@678@@Details@WRL@Microsoft@@WM@AGKXZ @ 0x10156370 (-AddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCActiv_ea_10156370.c)
 * Callees:
 *     ?InternalAddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCActivatedEventArgsBase@@UIAppointmentsProviderActivatedEventArgs@Activation@ApplicationModel@Windows@@UIAppointmentsProviderShowTimeFrameActivatedEventArgs@678@@Details@WRL@Microsoft@@IAEKXZ @ 0x101C3DAD (-InternalAddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCActivated.c)
 */

int __stdcall CAppointmentsProviderShowTimeFrameActivatedEventArgs::AddRef(
        CAppointmentsProviderShowTimeFrameActivatedEventArgs *this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CActivatedEventArgsBase,Windows::ApplicationModel::Activation::IAppointmentsProviderActivatedEventArgs,Windows::ApplicationModel::Activation::IAppointmentsProviderShowTimeFrameActivatedEventArgs>::InternalAddRef(this);
}
