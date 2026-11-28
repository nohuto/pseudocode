/*
 * XREFs of ?Release@CAddAppointmentOperation@@UAGKXZ @ 0x101C4BB0
 * Callers:
 *     ?Release@CAddAppointmentOperation@@W3AGKXZ @ 0x10156EC0 (-Release@CAddAppointmentOperation@@W3AGKXZ.c)
 *     ?Release@CAddAppointmentOperation@@W7AGKXZ @ 0x10156ED0 (-Release@CAddAppointmentOperation@@W7AGKXZ.c)
 * Callees:
 *     <none>
 */

unsigned int __stdcall CAddAppointmentOperation::Release(int this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::ApplicationModel::Appointments::AppointmentsProvider::IAddAppointmentOperation,Microsoft::WRL::FtmBase>::Release(this);
}
