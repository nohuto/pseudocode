/*
 * XREFs of ?AddRef@CPublishedItemsFolder@@WCM@AGKXZ @ 0x699ACC80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CPublishedItemsFolder::AddRef(int a1)
{
  return CAggregatedUnknown::AddRef((CAggregatedUnknown *)(a1 - 44));
}
