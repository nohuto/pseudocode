/*
 * XREFs of ?Release@CRemoveAppointmentOperation@@UAGKXZ @ 0x101C4C00
 * Callers:
 *     ?Release@CRemoveAppointmentOperation@@W3AGKXZ @ 0x10157010 (-Release@CRemoveAppointmentOperation@@W3AGKXZ.c)
 *     ?Release@CRemoveAppointmentOperation@@W7AGKXZ @ 0x10157020 (-Release@CRemoveAppointmentOperation@@W7AGKXZ.c)
 * Callees:
 *     <none>
 */

unsigned int __stdcall CRemoveAppointmentOperation::Release(int this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::ApplicationModel::Appointments::AppointmentsProvider::IRemoveAppointmentOperation,Microsoft::WRL::FtmBase>::Release(this);
}
