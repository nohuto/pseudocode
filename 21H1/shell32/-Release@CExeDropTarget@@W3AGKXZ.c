/*
 * XREFs of ?Release@CExeDropTarget@@W3AGKXZ @ 0x699AE460
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __stdcall CExeDropTarget::Release(int a1)
{
  return CExeDropTarget::Release((CExeDropTarget *)(a1 - 4));
}
