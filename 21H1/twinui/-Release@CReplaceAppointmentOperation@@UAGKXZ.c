/*
 * XREFs of ?Release@CReplaceAppointmentOperation@@UAGKXZ @ 0x101C4C10
 * Callers:
 *     ?Release@CReplaceAppointmentOperation@@W3AGKXZ @ 0x10157030 (-Release@CReplaceAppointmentOperation@@W3AGKXZ.c)
 *     ?Release@CReplaceAppointmentOperation@@W7AGKXZ @ 0x10157040 (-Release@CReplaceAppointmentOperation@@W7AGKXZ.c)
 * Callees:
 *     <none>
 */

unsigned int __stdcall CReplaceAppointmentOperation::Release(int this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::ApplicationModel::Appointments::AppointmentsProvider::IReplaceAppointmentOperation,Microsoft::WRL::FtmBase>::Release(this);
}
