/*
 * XREFs of TcpSignalExternalPageableEvent @ 0x1C00FE6F8
 * Callers:
 *     TcpEnqueueLoopbackTcbSend @ 0x1C00FD818 (TcpEnqueueLoopbackTcbSend.c)
 * Callees:
 *     TcpMppNppEvaluationHelper @ 0x1C0111CB0 (TcpMppNppEvaluationHelper.c)
 */

LONG TcpSignalExternalPageableEvent()
{
  LONG result; // eax

  result = KeReadStateEvent(HighNonPagedPoolEvent);
  if ( !result )
    return TcpMppNppEvaluationHelper();
  return result;
}
