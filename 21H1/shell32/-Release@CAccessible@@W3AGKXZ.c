/*
 * XREFs of ?Release@CAccessible@@W3AGKXZ @ 0x699B51D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __stdcall CAccessible::Release(int a1)
{
  return CAccessible::Release((CAccessible *)(a1 - 4));
}
