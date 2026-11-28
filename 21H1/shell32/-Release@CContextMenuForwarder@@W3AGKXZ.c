/*
 * XREFs of ?Release@CContextMenuForwarder@@W3AGKXZ @ 0x699AF860
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __stdcall CContextMenuForwarder::Release(int a1)
{
  return CContextMenuForwarder::Release((CContextMenuForwarder *)(a1 - 4));
}
