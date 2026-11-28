/*
 * XREFs of ?Release@CCommonPlaceFolder@@WEA@AGKXZ @ 0x699ACE40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __stdcall CCommonPlaceFolder::Release(int a1)
{
  return CPublishedItemsFolder::Release((CPublishedItemsFolder *)(a1 - 64));
}
