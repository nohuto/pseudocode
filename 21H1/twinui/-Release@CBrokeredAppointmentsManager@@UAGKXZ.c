/*
 * XREFs of ?Release@CBrokeredAppointmentsManager@@UAGKXZ @ 0x101C4BE0
 * Callers:
 *     ?Release@CBrokeredAppointmentsManager@@W3AGKXZ @ 0x10156FB0 (-Release@CBrokeredAppointmentsManager@@W3AGKXZ.c)
 * Callees:
 *     <none>
 */

signed __int32 __stdcall CBrokeredAppointmentsManager::Release(int this)
{
  return Microsoft::WRL::ActivationFactory<Windows::ApplicationModel::Appointments::IAppointmentManagerStatics,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::Release(this);
}
