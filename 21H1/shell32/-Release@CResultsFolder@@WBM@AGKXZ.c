/*
 * XREFs of ?Release@CResultsFolder@@WBM@AGKXZ @ 0x699ACDC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __stdcall CResultsFolder::Release(int a1)
{
  return CPublishedItemsFolder::Release((CPublishedItemsFolder *)(a1 - 28));
}
