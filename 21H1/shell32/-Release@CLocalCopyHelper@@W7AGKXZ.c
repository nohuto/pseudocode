/*
 * XREFs of ?Release@CLocalCopyHelper@@W7AGKXZ @ 0x699AD940
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __stdcall CLocalCopyHelper::Release(int a1)
{
  return CLocalCopyHelper::Release((CLocalCopyHelper *)(a1 - 8));
}
