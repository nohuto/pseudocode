/*
 * XREFs of ?QueryInterface@CAppointmentsProviderAddAppointmentActivatedEventArgs@@W3AGJABU_GUID@@PAPAX@Z @ 0x10156A50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CAppointmentsProviderAddAppointmentActivatedEventArgs::QueryInterface(int a1, int a2, int a3)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CActivatedEventArgsBase,Windows::ApplicationModel::Activation::IAppointmentsProviderActivatedEventArgs,Windows::ApplicationModel::Activation::IAppointmentsProviderAddAppointmentActivatedEventArgs>::QueryInterface(
           a1 - 4,
           a2,
           a3);
}
