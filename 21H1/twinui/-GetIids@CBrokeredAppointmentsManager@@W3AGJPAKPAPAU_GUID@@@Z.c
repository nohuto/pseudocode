/*
 * XREFs of ?GetIids@CBrokeredAppointmentsManager@@W3AGJPAKPAPAU_GUID@@@Z @ 0x10156390
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CBrokeredAppointmentsManager::GetIids(int a1, int a2, int a3)
{
  return Microsoft::WRL::ActivationFactory<Windows::ApplicationModel::Appointments::IAppointmentManagerStatics,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::GetIids(
           a1 - 4,
           a2,
           a3);
}
