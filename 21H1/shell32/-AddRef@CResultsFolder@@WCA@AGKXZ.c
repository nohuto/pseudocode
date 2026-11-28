/*
 * XREFs of ?AddRef@CResultsFolder@@WCA@AGKXZ @ 0x699ACC50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CResultsFolder::AddRef(int a1)
{
  return CAggregatedUnknown::AddRef((CAggregatedUnknown *)(a1 - 32));
}
