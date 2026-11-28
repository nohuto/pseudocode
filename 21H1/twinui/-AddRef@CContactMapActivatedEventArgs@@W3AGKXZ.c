/*
 * XREFs of ?AddRef@CContactMapActivatedEventArgs@@W3AGKXZ @ 0x10156310
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __stdcall CContactMapActivatedEventArgs::AddRef(int a1)
{
  return CAppointmentsProviderShowTimeFrameActivatedEventArgs::AddRef((CAppointmentsProviderShowTimeFrameActivatedEventArgs *)(a1 - 4));
}
