/*
 * XREFs of ?AddRef@CPublishedItemsFolder@@WBM@AGKXZ @ 0x699ACC40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CPublishedItemsFolder::AddRef(int a1)
{
  return CAggregatedUnknown::AddRef((CAggregatedUnknown *)(a1 - 28));
}
