/*
 * XREFs of ?Release@CAppointmentsProviderReplaceAppointmentActivatedEventArgs@@W3AGKXZ @ 0x10156F40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __stdcall CAppointmentsProviderReplaceAppointmentActivatedEventArgs::Release(int a1)
{
  return CAppointmentsProviderShowTimeFrameActivatedEventArgs::Release((CAppointmentsProviderShowTimeFrameActivatedEventArgs *)(a1 - 4));
}
