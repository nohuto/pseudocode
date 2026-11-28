/*
 * XREFs of ?QueryInterface@CReplaceAppointmentOperation@@W7AGJABU_GUID@@PAPAX@Z @ 0x10156820
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CReplaceAppointmentOperation::QueryInterface(int a1, int a2, int a3)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::ApplicationModel::Appointments::AppointmentsProvider::IReplaceAppointmentOperation,Microsoft::WRL::FtmBase>::QueryInterface(
           a1 - 8,
           a2,
           a3);
}
