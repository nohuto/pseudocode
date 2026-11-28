/*
 * XREFs of ?Release@CContextMenuForwarder@@W7AGKXZ @ 0x699AF870
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __stdcall CContextMenuForwarder::Release(int a1)
{
  return CContextMenuForwarder::Release((CContextMenuForwarder *)(a1 - 8));
}
