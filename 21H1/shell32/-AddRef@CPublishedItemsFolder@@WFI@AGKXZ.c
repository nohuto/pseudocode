/*
 * XREFs of ?AddRef@CPublishedItemsFolder@@WFI@AGKXZ @ 0x699ADC10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CPublishedItemsFolder::AddRef(int a1)
{
  return CAggregatedUnknown::AddRef((CAggregatedUnknown *)(a1 - 88));
}
