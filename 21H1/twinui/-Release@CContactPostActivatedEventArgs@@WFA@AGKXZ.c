/*
 * XREFs of ?Release@CContactPostActivatedEventArgs@@WFA@AGKXZ @ 0x10156F70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __stdcall CContactPostActivatedEventArgs::Release(int a1)
{
  return CAppointmentsProviderShowTimeFrameActivatedEventArgs::Release((CAppointmentsProviderShowTimeFrameActivatedEventArgs *)(a1 - 80));
}
