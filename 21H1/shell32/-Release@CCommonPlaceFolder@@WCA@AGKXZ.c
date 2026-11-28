/*
 * XREFs of ?Release@CCommonPlaceFolder@@WCA@AGKXZ @ 0x699ACDD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __stdcall CCommonPlaceFolder::Release(int a1)
{
  return CPublishedItemsFolder::Release((CPublishedItemsFolder *)(a1 - 32));
}
