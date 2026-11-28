/*
 * XREFs of ?Release@CResultsFolder@@WCM@AGKXZ @ 0x699ACE00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __stdcall CResultsFolder::Release(int a1)
{
  return CPublishedItemsFolder::Release((CPublishedItemsFolder *)(a1 - 44));
}
