/*
 * XREFs of ?Release@CContextMenuForwarder@@WBE@AGKXZ @ 0x699AF890
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __stdcall CContextMenuForwarder::Release(int a1)
{
  return CContextMenuForwarder::Release((CContextMenuForwarder *)(a1 - 20));
}
