/*
 * XREFs of ?AddRef@CPublishedItemsFolder@@WEM@AGKXZ @ 0x699ADBF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CPublishedItemsFolder::AddRef(int a1)
{
  return CAggregatedUnknown::AddRef((CAggregatedUnknown *)(a1 - 76));
}
