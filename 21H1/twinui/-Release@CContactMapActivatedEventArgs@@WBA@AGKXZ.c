/*
 * XREFs of ?Release@CContactMapActivatedEventArgs@@WBA@AGKXZ @ 0x10156F60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __stdcall CContactMapActivatedEventArgs::Release(int a1)
{
  return CAppointmentsProviderShowTimeFrameActivatedEventArgs::Release((CAppointmentsProviderShowTimeFrameActivatedEventArgs *)(a1 - 16));
}
