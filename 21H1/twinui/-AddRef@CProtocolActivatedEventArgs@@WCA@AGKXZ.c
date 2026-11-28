/*
 * XREFs of ?AddRef@CProtocolActivatedEventArgs@@WCA@AGKXZ @ 0x10154B30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __stdcall CProtocolActivatedEventArgs::AddRef(int a1)
{
  return CProtocolActivatedEventArgs::AddRef((CProtocolActivatedEventArgs *)(a1 - 32));
}
