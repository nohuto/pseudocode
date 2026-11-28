/*
 * XREFs of ?Release@CBrokeredAppointmentsManager@@UEAAKXZ @ 0x1801614F0
 * Callers:
 *     ?Release@CBrokeredAppointmentsManager@@W7EAAKXZ @ 0x1800E8A30 (-Release@CBrokeredAppointmentsManager@@W7EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CBrokeredAppointmentsManager::Release(__int64 this, volatile int *a2)
{
  return Microsoft::WRL::ActivationFactory<Windows::ApplicationModel::Background::IAlarmApplicationManagerStatics,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::Release(
           this,
           a2);
}
