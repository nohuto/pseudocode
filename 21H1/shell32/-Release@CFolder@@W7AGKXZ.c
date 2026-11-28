/*
 * XREFs of ?Release@CFolder@@W7AGKXZ @ 0x699B45E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __stdcall CFolder::Release(int a1)
{
  return CFolder::Release((CFolder *)(a1 - 8));
}
