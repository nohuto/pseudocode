/*
 * XREFs of McTemplateK0pqq_EtwWriteTransfer @ 0x1C00FDF38
 * Callers:
 *     TcpBeginProbeTcbSend @ 0x1C0001ED8 (TcpBeginProbeTcbSend.c)
 *     TcpLimitedTransmitTcbSend @ 0x1C0002C18 (TcpLimitedTransmitTcbSend.c)
 *     TcpFastRetransmitTcbSend @ 0x1C00037C0 (TcpFastRetransmitTcbSend.c)
 *     TcpTcbProcessDuplicateAcknowledgement @ 0x1C00039FC (TcpTcbProcessDuplicateAcknowledgement.c)
 *     TcpTcbKeepAliveSend @ 0x1C0004054 (TcpTcbKeepAliveSend.c)
 *     TcpTcbProcessCarefulCumulativeAcknowledgement @ 0x1C0004908 (TcpTcbProcessCarefulCumulativeAcknowledgement.c)
 *     TcpSackRetransmitTcbSend @ 0x1C0004A80 (TcpSackRetransmitTcbSend.c)
 *     TcpFlushTcbDelivery @ 0x1C0005124 (TcpFlushTcbDelivery.c)
 *     TcpRetransmitTcbSend @ 0x1C00064C4 (TcpRetransmitTcbSend.c)
 *     TcpTcbSetReassembly @ 0x1C0007BA0 (TcpTcbSetReassembly.c)
 *     TcpProcessExpiredTcbTimers @ 0x1C0009960 (TcpProcessExpiredTcbTimers.c)
 *     TcpDeliverDataToClient @ 0x1C000B790 (TcpDeliverDataToClient.c)
 *     TcpTcbFastDatagram @ 0x1C000EC30 (TcpTcbFastDatagram.c)
 *     TcpDequeueTcbSend @ 0x1C0011EF0 (TcpDequeueTcbSend.c)
 *     TcpTcbCarefulDatagram @ 0x1C00140A0 (TcpTcbCarefulDatagram.c)
 *     TcpCreateAndConnectTcbComplete @ 0x1C001F730 (TcpCreateAndConnectTcbComplete.c)
 *     TcpCreateTimeWaitTcb @ 0x1C0020794 (TcpCreateTimeWaitTcb.c)
 *     TcpSetSockOptTcb @ 0x1C00262E0 (TcpSetSockOptTcb.c)
 *     TcpTcbSend @ 0x1C005B1A0 (TcpTcbSend.c)
 *     TcpBeginTcbSend @ 0x1C005CBA0 (TcpBeginTcbSend.c)
 *     TcpCreateAndConnectTcbInspectConnectComplete @ 0x1C0063930 (TcpCreateAndConnectTcbInspectConnectComplete.c)
 *     TcpStopTimerTcbAndTraceInternal @ 0x1C008938C (TcpStopTimerTcbAndTraceInternal.c)
 *     ndkpiRequestCompletionCore @ 0x1C00A6AC8 (ndkpiRequestCompletionCore.c)
 *     TcpEndProbeTcbSend @ 0x1C00FEE60 (TcpEndProbeTcbSend.c)
 *     TcpTcbChangeFastopenState @ 0x1C0100494 (TcpTcbChangeFastopenState.c)
 *     CTcpSend @ 0x1C01186A0 (CTcpSend.c)
 *     CTcpSpuriousTimeout @ 0x1C0118A64 (CTcpSpuriousTimeout.c)
 *     CTcpTimeout @ 0x1C0118B30 (CTcpTimeout.c)
 *     NdkpiReject @ 0x1C01AE270 (NdkpiReject.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00A70F0 (__security_check_cookie.c)
 *     McGenEventWrite_EtwWriteTransfer @ 0x1C00EF2DC (McGenEventWrite_EtwWriteTransfer.c)
 */

NTSTATUS McTemplateK0pqq_EtwWriteTransfer(REGHANDLE *a1, const EVENT_DESCRIPTOR *a2, const GUID *a3, __int64 a4, ...)
{
  _BYTE v5[16]; // [rsp+30h] [rbp-50h] BYREF
  __int64 *v6; // [rsp+40h] [rbp-40h]
  __int64 v7; // [rsp+48h] [rbp-38h]
  va_list v8; // [rsp+50h] [rbp-30h]
  __int64 v9; // [rsp+58h] [rbp-28h]
  va_list v10; // [rsp+60h] [rbp-20h]
  __int64 v11; // [rsp+68h] [rbp-18h]
  __int64 v12; // [rsp+A8h] [rbp+28h] BYREF
  __int64 v13; // [rsp+B0h] [rbp+30h] BYREF
  va_list va; // [rsp+B0h] [rbp+30h]
  va_list va1; // [rsp+B8h] [rbp+38h] BYREF

  va_start(va1, a4);
  va_start(va, a4);
  v13 = va_arg(va1, _QWORD);
  v12 = a4;
  v7 = 8LL;
  v9 = 4LL;
  v6 = &v12;
  va_copy(v8, va);
  va_copy(v10, va1);
  v11 = 4LL;
  return McGenEventWrite_EtwWriteTransfer(a1, a2, a3, 4u, (PEVENT_DATA_DESCRIPTOR)v5);
}
