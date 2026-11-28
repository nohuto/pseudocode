/*
 * XREFs of ?AddRef@CCommonPlaceFolder@@WDA@AGKXZ @ 0x699ACC90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CCommonPlaceFolder::AddRef(int a1)
{
  return CAggregatedUnknown::AddRef((CAggregatedUnknown *)(a1 - 48));
}
