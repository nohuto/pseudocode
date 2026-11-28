/*
 * XREFs of ?AddRef@CProtocolActivatedEventArgs@@WBA@AGKXZ @ 0x10154B10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __stdcall CProtocolActivatedEventArgs::AddRef(int a1)
{
  return CProtocolActivatedEventArgs::AddRef((CProtocolActivatedEventArgs *)(a1 - 16));
}
