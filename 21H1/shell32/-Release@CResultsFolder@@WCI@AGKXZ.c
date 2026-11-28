/*
 * XREFs of ?Release@CResultsFolder@@WCI@AGKXZ @ 0x699ACDF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __stdcall CResultsFolder::Release(int a1)
{
  return CPublishedItemsFolder::Release((CPublishedItemsFolder *)(a1 - 40));
}
