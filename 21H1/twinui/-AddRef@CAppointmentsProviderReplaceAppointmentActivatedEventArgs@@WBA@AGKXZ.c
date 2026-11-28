/*
 * XREFs of ?AddRef@CAppointmentsProviderReplaceAppointmentActivatedEventArgs@@WBA@AGKXZ @ 0x10156330
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __stdcall CAppointmentsProviderReplaceAppointmentActivatedEventArgs::AddRef(int a1)
{
  return CAppointmentsProviderShowTimeFrameActivatedEventArgs::AddRef((CAppointmentsProviderShowTimeFrameActivatedEventArgs *)(a1 - 16));
}
