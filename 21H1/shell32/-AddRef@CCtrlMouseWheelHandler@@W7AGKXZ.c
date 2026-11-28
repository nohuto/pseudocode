/*
 * XREFs of ?AddRef@CCtrlMouseWheelHandler@@W7AGKXZ @ 0x699AF740
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

signed __int32 __stdcall CCtrlMouseWheelHandler::AddRef(int a1)
{
  return CFilterEventSink::AddRef((CFilterEventSink *)(a1 - 8));
}
