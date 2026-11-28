/*
 * XREFs of ?get_ReplaceAppointmentOperation@CAppointmentsProviderReplaceAppointmentActivatedEventArgs@@UEAAJPEAPEAUIReplaceAppointmentOperation@AppointmentsProvider@Appointments@ApplicationModel@Windows@@@Z @ 0x1801662D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAppointmentsProviderReplaceAppointmentActivatedEventArgs::get_ReplaceAppointmentOperation(
        CAppointmentsProviderReplaceAppointmentActivatedEventArgs *this,
        struct Windows::ApplicationModel::Appointments::AppointmentsProvider::IReplaceAppointmentOperation **a2)
{
  Microsoft::WRL::AgileRef *v2; // rcx

  v2 = (CAppointmentsProviderReplaceAppointmentActivatedEventArgs *)((char *)this + 24);
  if ( *(_QWORD *)v2 )
    return Microsoft::WRL::AgileRef::InternalResolve(v2, &GUID_f4903d9b_9e61_4de2_a732_2687c07d1de8, (void **)a2);
  *a2 = 0LL;
  return 2147942487LL;
}
