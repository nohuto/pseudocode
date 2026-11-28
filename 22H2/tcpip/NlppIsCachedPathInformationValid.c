/*
 * XREFs of NlppIsCachedPathInformationValid @ 0x1C00662EC
 * Callers:
 *     UdpSendMessages @ 0x1C0022DA0 (UdpSendMessages.c)
 *     TcpLimitedTransmitTcbSend @ 0x1C0063E08 (TcpLimitedTransmitTcbSend.c)
 *     TcpTcbProcessDuplicateAcknowledgement @ 0x1C0064BEC (TcpTcbProcessDuplicateAcknowledgement.c)
 *     TcpTcbKeepAliveSend @ 0x1C0065244 (TcpTcbKeepAliveSend.c)
 *     TcpTcbProcessCarefulCumulativeAcknowledgement @ 0x1C0065AF8 (TcpTcbProcessCarefulCumulativeAcknowledgement.c)
 *     TcpSackRetransmitTcbSend @ 0x1C0065C70 (TcpSackRetransmitTcbSend.c)
 *     TcpEnqueueLoopbackTcbSend @ 0x1C00FD818 (TcpEnqueueLoopbackTcbSend.c)
 *     TcpLoopbackTcbSend @ 0x1C00FDCC4 (TcpLoopbackTcbSend.c)
 *     TcpProcessConnectCompleteLoopback @ 0x1C0102DDC (TcpProcessConnectCompleteLoopback.c)
 * Callees:
 *     <none>
 */

bool __fastcall NlppIsCachedPathInformationValid(int a1, _DWORD *a2)
{
  return a2[7] == a1 && a2[6] == *(_DWORD *)(**(_QWORD **)(*(_QWORD *)a2 + 8LL) + 20LL);
}
