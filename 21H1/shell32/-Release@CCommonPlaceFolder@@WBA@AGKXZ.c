/*
 * XREFs of ?Release@CCommonPlaceFolder@@WBA@AGKXZ @ 0x699ACD90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __stdcall CCommonPlaceFolder::Release(int a1)
{
  return CPublishedItemsFolder::Release((CPublishedItemsFolder *)(a1 - 16));
}
