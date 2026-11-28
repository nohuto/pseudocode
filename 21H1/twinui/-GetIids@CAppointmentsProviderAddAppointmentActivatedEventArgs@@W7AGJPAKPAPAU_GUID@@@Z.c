/*
 * XREFs of ?GetIids@CAppointmentsProviderAddAppointmentActivatedEventArgs@@W7AGJPAKPAPAU_GUID@@@Z @ 0x10156410
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CAppointmentsProviderAddAppointmentActivatedEventArgs::GetIids(
        int a1,
        unsigned int *a2,
        struct _GUID **a3)
{
  return CAppointmentsProviderAddAppointmentActivatedEventArgs::GetIids(
           (CAppointmentsProviderAddAppointmentActivatedEventArgs *)(a1 - 8),
           a2,
           a3);
}
