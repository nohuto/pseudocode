/*
 * XREFs of ?Release@CCommonPlaceFolder@@WDA@AGKXZ @ 0x699ACE10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __stdcall CCommonPlaceFolder::Release(int a1)
{
  return CPublishedItemsFolder::Release((CPublishedItemsFolder *)(a1 - 48));
}
