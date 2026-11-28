/*
 * XREFs of ?AddRef@CPublishedItemsFolder@@WFA@AGKXZ @ 0x699ADC00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CPublishedItemsFolder::AddRef(int a1)
{
  return CAggregatedUnknown::AddRef((CAggregatedUnknown *)(a1 - 80));
}
