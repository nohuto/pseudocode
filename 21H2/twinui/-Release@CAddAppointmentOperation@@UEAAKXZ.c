/*
 * XREFs of ?Release@CAddAppointmentOperation@@UEAAKXZ @ 0x1801633F0
 * Callers:
 *     ?Release@CAddAppointmentOperation@@W7EAAKXZ @ 0x1800EAAC0 (-Release@CAddAppointmentOperation@@W7EAAKXZ.c)
 *     ?Release@CAddAppointmentOperation@@WBA@EAAKXZ @ 0x1800EAAD0 (-Release@CAddAppointmentOperation@@WBA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CAddAppointmentOperation::Release(__int64 this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::ApplicationModel::Appointments::AppointmentsProvider::IAddAppointmentOperation,Microsoft::WRL::FtmBase>::Release(this);
}
