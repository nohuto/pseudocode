/*
 * XREFs of ?AddRef@CPublishedItemsFolder@@WEI@AGKXZ @ 0x699ADBE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CPublishedItemsFolder::AddRef(int a1)
{
  return CAggregatedUnknown::AddRef((CAggregatedUnknown *)(a1 - 72));
}
