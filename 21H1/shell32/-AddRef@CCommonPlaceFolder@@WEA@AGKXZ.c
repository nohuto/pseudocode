/*
 * XREFs of ?AddRef@CCommonPlaceFolder@@WEA@AGKXZ @ 0x699ACCC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CCommonPlaceFolder::AddRef(int a1)
{
  return CAggregatedUnknown::AddRef((CAggregatedUnknown *)(a1 - 64));
}
