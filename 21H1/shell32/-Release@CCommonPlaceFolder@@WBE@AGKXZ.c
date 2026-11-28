/*
 * XREFs of ?Release@CCommonPlaceFolder@@WBE@AGKXZ @ 0x699ACDA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __stdcall CCommonPlaceFolder::Release(int a1)
{
  return CPublishedItemsFolder::Release((CPublishedItemsFolder *)(a1 - 20));
}
