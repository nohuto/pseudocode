/*
 * XREFs of McTemplateK0pqq_EtwWriteTransfer @ 0x1C00FDF78
 * Callers:
 *     TcpBeginProbeTcbSend @ 0x1C0001ED8 (TcpBeginProbeTcbSend.c)
 *     TcpCreateTimeWaitTcb @ 0x1C0009F58 (TcpCreateTimeWaitTcb.c)
 *     TcpFastRetransmitTcbSend @ 0x1C000AF54 (TcpFastRetransmitTcbSend.c)
 *     TcpTcbProcessDuplicateAcknowledgement @ 0x1C000B190 (TcpTcbProcessDuplicateAcknowledgement.c)
 *     TcpTcbKeepAliveSend @ 0x1C000B7E8 (TcpTcbKeepAliveSend.c)
 *     TcpTcbProcessCarefulCumulativeAcknowledgement @ 0x1C000C09C (TcpTcbProcessCarefulCumulativeAcknowledgement.c)
 *     TcpSackRetransmitTcbSend @ 0x1C000C214 (TcpSackRetransmitTcbSend.c)
 *     TcpFlushTcbDelivery @ 0x1C000C8B8 (TcpFlushTcbDelivery.c)
 *     TcpRetransmitTcbSend @ 0x1C000DDDC (TcpRetransmitTcbSend.c)
 *     TcpTcbSetReassembly @ 0x1C000EC2C (TcpTcbSetReassembly.c)
 *     TcpProcessExpiredTcbTimers @ 0x1C00109E0 (TcpProcessExpiredTcbTimers.c)
 *     TcpDeliverDataToClient @ 0x1C0012520 (TcpDeliverDataToClient.c)
 *     TcpTcbFastDatagram @ 0x1C0015A10 (TcpTcbFastDatagram.c)
 *     TcpDequeueTcbSend @ 0x1C00189E0 (TcpDequeueTcbSend.c)
 *     TcpTcbCarefulDatagram @ 0x1C001AB90 (TcpTcbCarefulDatagram.c)
 *     TcpTcbSend @ 0x1C0053EC0 (TcpTcbSend.c)
 *     TcpBeginTcbSend @ 0x1C00558B0 (TcpBeginTcbSend.c)
 *     TcpCreateAndConnectTcbInspectConnectComplete @ 0x1C005B670 (TcpCreateAndConnectTcbInspectConnectComplete.c)
 *     TcpCreateAndConnectTcbComplete @ 0x1C005C788 (TcpCreateAndConnectTcbComplete.c)
 *     TcpSetSockOptTcb @ 0x1C0061970 (TcpSetSockOptTcb.c)
 *     TcpLimitedTransmitTcbSend @ 0x1C007E584 (TcpLimitedTransmitTcbSend.c)
 *     TcpStopTimerTcbAndTraceInternal @ 0x1C007EF2C (TcpStopTimerTcbAndTraceInternal.c)
 *     ndkpiRequestCompletionCore @ 0x1C009ABC8 (ndkpiRequestCompletionCore.c)
 *     TcpEndProbeTcbSend @ 0x1C00FEE88 (TcpEndProbeTcbSend.c)
 *     TcpTcbChangeFastopenState @ 0x1C01004A4 (TcpTcbChangeFastopenState.c)
 *     CTcpSend @ 0x1C0118A30 (CTcpSend.c)
 *     CTcpSpuriousTimeout @ 0x1C0118DF4 (CTcpSpuriousTimeout.c)
 *     CTcpTimeout @ 0x1C0118EC0 (CTcpTimeout.c)
 *     NdkpiReject @ 0x1C01AE150 (NdkpiReject.c)
 * Callees:
 *     __security_check_cookie @ 0x1C009B1E0 (__security_check_cookie.c)
 *     McGenEventWrite_EtwWriteTransfer @ 0x1C00EF33C (McGenEventWrite_EtwWriteTransfer.c)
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
