/*
 * XREFs of ?AddRef@CAppointmentsProviderReplaceAppointmentActivatedEventArgs@@WFA@AGKXZ @ 0x10156340
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __stdcall CAppointmentsProviderReplaceAppointmentActivatedEventArgs::AddRef(int a1)
{
  return CAppointmentsProviderShowTimeFrameActivatedEventArgs::AddRef((CAppointmentsProviderShowTimeFrameActivatedEventArgs *)(a1 - 80));
}
