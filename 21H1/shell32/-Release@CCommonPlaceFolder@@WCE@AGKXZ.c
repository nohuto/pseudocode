/*
 * XREFs of ?Release@CCommonPlaceFolder@@WCE@AGKXZ @ 0x699ACDE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __stdcall CCommonPlaceFolder::Release(int a1)
{
  return CPublishedItemsFolder::Release((CPublishedItemsFolder *)(a1 - 36));
}
