/*
 * XREFs of ?AddRef@CUICommand@@WBE@AGKXZ @ 0x699AA3F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

signed __int32 __stdcall CUICommand::AddRef(int a1)
{
  return CFilterEventSink::AddRef((CFilterEventSink *)(a1 - 20));
}
