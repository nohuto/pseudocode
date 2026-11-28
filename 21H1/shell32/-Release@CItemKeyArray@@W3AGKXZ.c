/*
 * XREFs of ?Release@CItemKeyArray@@W3AGKXZ @ 0x699AB990
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __stdcall CItemKeyArray::Release(int a1)
{
  return CItemKeyArray::Release((CItemKeyArray *)(a1 - 4));
}
