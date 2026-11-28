/*
 * XREFs of ?GetIids@CAppointmentsProviderReplaceAppointmentActivatedEventArgs@@W3AGJPAKPAPAU_GUID@@@Z @ 0x101564A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CAppointmentsProviderReplaceAppointmentActivatedEventArgs::GetIids(
        int a1,
        unsigned int *a2,
        struct _GUID **a3)
{
  return CAppointmentsProviderReplaceAppointmentActivatedEventArgs::GetIids(
           (CAppointmentsProviderReplaceAppointmentActivatedEventArgs *)(a1 - 4),
           a2,
           a3);
}
