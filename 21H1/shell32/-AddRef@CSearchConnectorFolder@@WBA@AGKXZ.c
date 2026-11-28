/*
 * XREFs of ?AddRef@CSearchConnectorFolder@@WBA@AGKXZ @ 0x699ACC10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CSearchConnectorFolder::AddRef(int a1)
{
  return CAggregatedUnknown::AddRef((CAggregatedUnknown *)(a1 - 16));
}
