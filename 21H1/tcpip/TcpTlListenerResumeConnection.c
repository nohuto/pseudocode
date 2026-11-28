/*
 * XREFs of TcpTlListenerResumeConnection @ 0x1C010C6A0
 * Callers:
 *     <none>
 * Callees:
 *     TcpResumeConnectionOnListener @ 0x1C010B7B0 (TcpResumeConnectionOnListener.c)
 */

__int64 __fastcall TcpTlListenerResumeConnection(__int64 a1, __int64 a2)
{
  return TcpResumeConnectionOnListener(a2);
}
