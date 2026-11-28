/*
 * XREFs of ?Release@CAppointmentsProviderShowTimeFrameActivatedEventArgs@@UAGKXZ @ 0x101C4BD0
 * Callers:
 *     ?Release@CAppointmentsProviderReplaceAppointmentActivatedEventArgs@@W3AGKXZ @ 0x10156F40 (-Release@CAppointmentsProviderReplaceAppointmentActivatedEventArgs@@W3AGKXZ.c)
 *     ?Release@CContactVideoCallActivatedEventArgs@@W7AGKXZ @ 0x10156F50 (-Release@CContactVideoCallActivatedEventArgs@@W7AGKXZ.c)
 *     ?Release@CContactMapActivatedEventArgs@@WBA@AGKXZ @ 0x10156F60 (-Release@CContactMapActivatedEventArgs@@WBA@AGKXZ.c)
 *     ?Release@CContactPostActivatedEventArgs@@WFA@AGKXZ @ 0x10156F70 (-Release@CContactPostActivatedEventArgs@@WFA@AGKXZ.c)
 *     ?Release@CAppointmentsProviderShowTimeFrameActivatedEventArgs@@WFE@AGKXZ @ 0x10156F80 (-Release@CAppointmentsProviderShowTimeFrameActivatedEventArgs@@WFE@AGKXZ.c)
 *     ?Release@CContactVideoCallActivatedEventArgs@@WFI@AGKXZ @ 0x10156F90 (-Release@CContactVideoCallActivatedEventArgs@@WFI@AGKXZ.c)
 *     ?Release@CContactCallActivatedEventArgs@@WM@AGKXZ @ 0x10156FA0 (-Release@CContactCallActivatedEventArgs@@WM@AGKXZ.c)
 * Callees:
 *     <none>
 */

signed __int32 __stdcall CAppointmentsProviderShowTimeFrameActivatedEventArgs::Release(volatile signed __int32 *this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CActivatedEventArgsBase,Windows::ApplicationModel::Activation::IAppointmentsProviderActivatedEventArgs,Windows::ApplicationModel::Activation::IAppointmentsProviderShowTimeFrameActivatedEventArgs>::Release(this);
}
