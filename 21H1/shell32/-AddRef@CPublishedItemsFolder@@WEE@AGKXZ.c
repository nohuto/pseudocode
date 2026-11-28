/*
 * XREFs of ?AddRef@CPublishedItemsFolder@@WEE@AGKXZ @ 0x699ADBD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CPublishedItemsFolder::AddRef(int a1)
{
  return CAggregatedUnknown::AddRef((CAggregatedUnknown *)(a1 - 68));
}
