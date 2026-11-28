/*
 * XREFs of ?get_AddAppointmentOperation@CAppointmentsProviderAddAppointmentActivatedEventArgs@@UAGJPAPAUIAddAppointmentOperation@AppointmentsProvider@Appointments@ApplicationModel@Windows@@@Z @ 0x101C7180
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalResolve@AgileRef@WRL@Microsoft@@IBEJABU_GUID@@PAPAX@Z @ 0x100A89F1 (-InternalResolve@AgileRef@WRL@Microsoft@@IBEJABU_GUID@@PAPAX@Z.c)
 */

int __stdcall CAppointmentsProviderAddAppointmentActivatedEventArgs::get_AddAppointmentOperation(
        CAppointmentsProviderAddAppointmentActivatedEventArgs *this,
        struct Windows::ApplicationModel::Appointments::AppointmentsProvider::IAddAppointmentOperation **a2)
{
  if ( *((_DWORD *)this + 4) )
    return Microsoft::WRL::AgileRef::InternalResolve(
             (CAppointmentsProviderAddAppointmentActivatedEventArgs *)((char *)this + 16),
             &_GUID_ec4a9af3_620d_4c69_add7_9794e918081f,
             (void **)a2);
  *a2 = 0;
  return -2147024809;
}
