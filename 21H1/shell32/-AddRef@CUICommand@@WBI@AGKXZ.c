/*
 * XREFs of ?AddRef@CUICommand@@WBI@AGKXZ @ 0x699AA400
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

signed __int32 __stdcall CUICommand::AddRef(int a1)
{
  return CFilterEventSink::AddRef((CFilterEventSink *)(a1 - 24));
}
