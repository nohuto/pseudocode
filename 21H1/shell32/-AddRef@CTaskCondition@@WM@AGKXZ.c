/*
 * XREFs of ?AddRef@CTaskCondition@@WM@AGKXZ @ 0x699AA410
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

signed __int32 __stdcall CTaskCondition::AddRef(int a1)
{
  return CFilterEventSink::AddRef((CFilterEventSink *)(a1 - 12));
}
