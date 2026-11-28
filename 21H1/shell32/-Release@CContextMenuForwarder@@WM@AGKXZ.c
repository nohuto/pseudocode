/*
 * XREFs of ?Release@CContextMenuForwarder@@WM@AGKXZ @ 0x699AF8B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __stdcall CContextMenuForwarder::Release(int a1)
{
  return CContextMenuForwarder::Release((CContextMenuForwarder *)(a1 - 12));
}
