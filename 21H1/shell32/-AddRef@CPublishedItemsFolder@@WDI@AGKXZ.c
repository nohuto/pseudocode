/*
 * XREFs of ?AddRef@CPublishedItemsFolder@@WDI@AGKXZ @ 0x699ACCB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CPublishedItemsFolder::AddRef(int a1)
{
  return CAggregatedUnknown::AddRef((CAggregatedUnknown *)(a1 - 56));
}
