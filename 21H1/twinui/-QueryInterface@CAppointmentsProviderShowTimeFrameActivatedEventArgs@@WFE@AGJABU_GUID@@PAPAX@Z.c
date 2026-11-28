/*
 * XREFs of ?QueryInterface@CAppointmentsProviderShowTimeFrameActivatedEventArgs@@WFE@AGJABU_GUID@@PAPAX@Z @ 0x10156BE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CAppointmentsProviderShowTimeFrameActivatedEventArgs::QueryInterface(int a1, int a2, int a3)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CActivatedEventArgsBase,Windows::ApplicationModel::Activation::IAppointmentsProviderActivatedEventArgs,Windows::ApplicationModel::Activation::IAppointmentsProviderShowTimeFrameActivatedEventArgs>::QueryInterface(
           a1 - 84,
           a2,
           a3);
}
