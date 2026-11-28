/*
 * XREFs of ?AddRef@CPublishedItemsFolder@@WDM@AGKXZ @ 0x699ADBC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CPublishedItemsFolder::AddRef(int a1)
{
  return CAggregatedUnknown::AddRef((CAggregatedUnknown *)(a1 - 60));
}
