/*
 * XREFs of ?AddRef@CContactMapActivatedEventArgs@@WFI@AGKXZ @ 0x10156360
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __stdcall CContactMapActivatedEventArgs::AddRef(int a1)
{
  return CAppointmentsProviderShowTimeFrameActivatedEventArgs::AddRef((CAppointmentsProviderShowTimeFrameActivatedEventArgs *)(a1 - 88));
}
