/*
 * XREFs of ?Release@CItemStore@@W7AGKXZ @ 0x699AED00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __stdcall CItemStore::Release(int a1)
{
  return CItemStore::Release((CItemStore *)(a1 - 8));
}
