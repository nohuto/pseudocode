/*
 * XREFs of ?Release@CResultsFolder@@WBI@AGKXZ @ 0x699ACDB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __stdcall CResultsFolder::Release(int a1)
{
  return CPublishedItemsFolder::Release((CPublishedItemsFolder *)(a1 - 24));
}
