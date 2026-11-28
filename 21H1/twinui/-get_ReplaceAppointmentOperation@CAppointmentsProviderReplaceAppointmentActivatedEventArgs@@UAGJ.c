/*
 * XREFs of ?get_ReplaceAppointmentOperation@CAppointmentsProviderReplaceAppointmentActivatedEventArgs@@UAGJPAPAUIReplaceAppointmentOperation@AppointmentsProvider@Appointments@ApplicationModel@Windows@@@Z @ 0x101C73A0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalResolve@AgileRef@WRL@Microsoft@@IBEJABU_GUID@@PAPAX@Z @ 0x100A89F1 (-InternalResolve@AgileRef@WRL@Microsoft@@IBEJABU_GUID@@PAPAX@Z.c)
 */

int __stdcall CAppointmentsProviderReplaceAppointmentActivatedEventArgs::get_ReplaceAppointmentOperation(
        CAppointmentsProviderReplaceAppointmentActivatedEventArgs *this,
        struct Windows::ApplicationModel::Appointments::AppointmentsProvider::IReplaceAppointmentOperation **a2)
{
  if ( *((_DWORD *)this + 4) )
    return Microsoft::WRL::AgileRef::InternalResolve(
             (CAppointmentsProviderReplaceAppointmentActivatedEventArgs *)((char *)this + 16),
             &_GUID_f4903d9b_9e61_4de2_a732_2687c07d1de8,
             (void **)a2);
  *a2 = 0;
  return -2147024809;
}
