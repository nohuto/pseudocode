/*
 * XREFs of ?Release@CReplaceAppointmentOperation@@UEAAKXZ @ 0x180163450
 * Callers:
 *     ?Release@CReplaceAppointmentOperation@@W7EAAKXZ @ 0x1800EAC30 (-Release@CReplaceAppointmentOperation@@W7EAAKXZ.c)
 *     ?Release@CReplaceAppointmentOperation@@WBA@EAAKXZ @ 0x1800EAC40 (-Release@CReplaceAppointmentOperation@@WBA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CReplaceAppointmentOperation::Release(__int64 this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::ApplicationModel::Appointments::AppointmentsProvider::IReplaceAppointmentOperation,Microsoft::WRL::FtmBase>::Release(this);
}
