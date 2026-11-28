/*
 * XREFs of ?AddRef@CContactMapActivatedEventArgs@@W7AGKXZ @ 0x10156320
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __stdcall CContactMapActivatedEventArgs::AddRef(int a1)
{
  return CAppointmentsProviderShowTimeFrameActivatedEventArgs::AddRef((CAppointmentsProviderShowTimeFrameActivatedEventArgs *)(a1 - 8));
}
