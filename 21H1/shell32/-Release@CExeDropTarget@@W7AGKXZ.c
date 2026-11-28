/*
 * XREFs of ?Release@CExeDropTarget@@W7AGKXZ @ 0x699AE470
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __stdcall CExeDropTarget::Release(int a1)
{
  return CExeDropTarget::Release((CExeDropTarget *)(a1 - 8));
}
