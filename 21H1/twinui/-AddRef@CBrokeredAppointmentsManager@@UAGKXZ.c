/*
 * XREFs of ?AddRef@CBrokeredAppointmentsManager@@UAGKXZ @ 0x101C18D0
 * Callers:
 *     ?AddRef@CBrokeredAppointmentsManager@@W3AGKXZ @ 0x10156380 (-AddRef@CBrokeredAppointmentsManager@@W3AGKXZ.c)
 * Callees:
 *     <none>
 */

signed __int32 __stdcall CBrokeredAppointmentsManager::AddRef(int this)
{
  return Microsoft::WRL::ActivationFactory<Windows::ApplicationModel::Appointments::IAppointmentManagerStatics,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::AddRef(this);
}
