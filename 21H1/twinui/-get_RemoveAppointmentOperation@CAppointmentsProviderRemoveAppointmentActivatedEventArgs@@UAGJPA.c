/*
 * XREFs of ?get_RemoveAppointmentOperation@CAppointmentsProviderRemoveAppointmentActivatedEventArgs@@UAGJPAPAUIRemoveAppointmentOperation@AppointmentsProvider@Appointments@ApplicationModel@Windows@@@Z @ 0x101C7370
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalResolve@AgileRef@WRL@Microsoft@@IBEJABU_GUID@@PAPAX@Z @ 0x100A89F1 (-InternalResolve@AgileRef@WRL@Microsoft@@IBEJABU_GUID@@PAPAX@Z.c)
 */

int __stdcall CAppointmentsProviderRemoveAppointmentActivatedEventArgs::get_RemoveAppointmentOperation(
        CAppointmentsProviderRemoveAppointmentActivatedEventArgs *this,
        struct Windows::ApplicationModel::Appointments::AppointmentsProvider::IRemoveAppointmentOperation **a2)
{
  if ( *((_DWORD *)this + 4) )
    return Microsoft::WRL::AgileRef::InternalResolve(
             (CAppointmentsProviderRemoveAppointmentActivatedEventArgs *)((char *)this + 16),
             &_GUID_08b66aba_fe33_46cd_a50c_a8ffb3260537,
             (void **)a2);
  *a2 = 0;
  return -2147024809;
}
