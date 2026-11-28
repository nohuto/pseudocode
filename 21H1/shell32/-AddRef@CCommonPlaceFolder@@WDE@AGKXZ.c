/*
 * XREFs of ?AddRef@CCommonPlaceFolder@@WDE@AGKXZ @ 0x699ACCA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CCommonPlaceFolder::AddRef(int a1)
{
  return CAggregatedUnknown::AddRef((CAggregatedUnknown *)(a1 - 52));
}
