/*
 * XREFs of ?QueryInterface@CRemoveAppointmentOperation@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800EA400
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CRemoveAppointmentOperation::QueryInterface(__int64 a1)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::ApplicationModel::Appointments::AppointmentsProvider::IRemoveAppointmentOperation,Microsoft::WRL::FtmBase>::QueryInterface(a1 - 16);
}
