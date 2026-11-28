/*
 * XREFs of ?Release@CAccessible@@W7AGKXZ @ 0x699B51E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __stdcall CAccessible::Release(int a1)
{
  return CAccessible::Release((CAccessible *)(a1 - 8));
}
