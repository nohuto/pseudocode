/*
 * XREFs of ?Release@CContextMenuForwarder@@WBA@AGKXZ @ 0x699AF880
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __stdcall CContextMenuForwarder::Release(int a1)
{
  return CContextMenuForwarder::Release((CContextMenuForwarder *)(a1 - 16));
}
