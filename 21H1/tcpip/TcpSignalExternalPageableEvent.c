/*
 * XREFs of TcpSignalExternalPageableEvent @ 0x1C00FFE34
 * Callers:
 *     TcpEnqueueLoopbackTcbSend @ 0x1C00FEF60 (TcpEnqueueLoopbackTcbSend.c)
 * Callees:
 *     TcpMppNppEvaluationHelper @ 0x1C0113760 (TcpMppNppEvaluationHelper.c)
 */

LONG TcpSignalExternalPageableEvent()
{
  LONG result; // eax

  result = KeReadStateEvent(HighNonPagedPoolEvent);
  if ( !result )
    return TcpMppNppEvaluationHelper();
  return result;
}
