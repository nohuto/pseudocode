/*
 * XREFs of ?Release@CItemStore@@W3AGKXZ @ 0x699AECF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __stdcall CItemStore::Release(int a1)
{
  return CItemStore::Release((CItemStore *)(a1 - 4));
}
