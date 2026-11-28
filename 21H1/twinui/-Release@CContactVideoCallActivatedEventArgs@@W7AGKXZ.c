/*
 * XREFs of ?Release@CContactVideoCallActivatedEventArgs@@W7AGKXZ @ 0x10156F50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __stdcall CContactVideoCallActivatedEventArgs::Release(int a1)
{
  return CAppointmentsProviderShowTimeFrameActivatedEventArgs::Release((CAppointmentsProviderShowTimeFrameActivatedEventArgs *)(a1 - 8));
}
