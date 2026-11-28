/*
 * XREFs of ?AddRef@CDeviceActivatedEventArgs@@WIA@EAAKXZ @ 0x1800E8E90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall CDeviceActivatedEventArgs::AddRef(__int64 a1)
{
  return CDeviceActivatedEventArgs::AddRef((CDeviceActivatedEventArgs *)(a1 - 128));
}
