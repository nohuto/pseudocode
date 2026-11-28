/*
 * XREFs of ?AddRef@CSearchConnectorFolder@@WBE@AGKXZ @ 0x699ACC20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CSearchConnectorFolder::AddRef(int a1)
{
  return CAggregatedUnknown::AddRef((CAggregatedUnknown *)(a1 - 20));
}
