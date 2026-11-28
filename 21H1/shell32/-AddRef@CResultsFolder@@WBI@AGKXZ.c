/*
 * XREFs of ?AddRef@CResultsFolder@@WBI@AGKXZ @ 0x699ACC30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CResultsFolder::AddRef(int a1)
{
  return CAggregatedUnknown::AddRef((CAggregatedUnknown *)(a1 - 24));
}
