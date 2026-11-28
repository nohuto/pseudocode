/*
 * XREFs of ?AddRef@CResultsFolder@@WCE@AGKXZ @ 0x699ACC60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CResultsFolder::AddRef(int a1)
{
  return CAggregatedUnknown::AddRef((CAggregatedUnknown *)(a1 - 36));
}
