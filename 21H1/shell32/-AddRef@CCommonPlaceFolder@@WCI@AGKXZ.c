/*
 * XREFs of ?AddRef@CCommonPlaceFolder@@WCI@AGKXZ @ 0x699ACC70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CCommonPlaceFolder::AddRef(int a1)
{
  return CAggregatedUnknown::AddRef((CAggregatedUnknown *)(a1 - 40));
}
