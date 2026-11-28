/*
 * XREFs of ?Release@CContactCallActivatedEventArgs@@WM@AGKXZ @ 0x10156FA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __stdcall CContactCallActivatedEventArgs::Release(int a1)
{
  return CAppointmentsProviderShowTimeFrameActivatedEventArgs::Release((CAppointmentsProviderShowTimeFrameActivatedEventArgs *)(a1 - 12));
}
