/*
 * XREFs of WPP_SF_qDD @ 0x1C010096C
 * Callers:
 *     TcpBwStopInboundEstimation @ 0x1C000222C (TcpBwStopInboundEstimation.c)
 *     TcpBwStartOutboundEstimation @ 0x1C0002670 (TcpBwStartOutboundEstimation.c)
 *     TcpBwStartInboundEstimation @ 0x1C00027CC (TcpBwStartInboundEstimation.c)
 *     TcpDeliverDataToClient @ 0x1C000B790 (TcpDeliverDataToClient.c)
 *     TcpAdvanceTcbRcvWnd @ 0x1C000C4B0 (TcpAdvanceTcbRcvWnd.c)
 *     TcpTcbFastDatagram @ 0x1C000EC30 (TcpTcbFastDatagram.c)
 *     TcpDequeueTcbSend @ 0x1C0011EF0 (TcpDequeueTcbSend.c)
 *     TcpTcbCarefulDatagram @ 0x1C00140A0 (TcpTcbCarefulDatagram.c)
 *     TcpUpdatePathInfoTcb @ 0x1C005F340 (TcpUpdatePathInfoTcb.c)
 *     TcpBwUpdateCwndEstimate @ 0x1C00849E8 (TcpBwUpdateCwndEstimate.c)
 *     TcpContinueSpuriousRtoDetection @ 0x1C009F078 (TcpContinueSpuriousRtoDetection.c)
 *     TcpContinueProbeTcbSend @ 0x1C00FED74 (TcpContinueProbeTcbSend.c)
 *     TcpRefreshMssAndRetransmitTcbSend @ 0x1C00FF8FC (TcpRefreshMssAndRetransmitTcbSend.c)
 *     TcpBwStopOutboundEstimation @ 0x1C010F528 (TcpBwStopOutboundEstimation.c)
 *     TcpCcmEcnEcho @ 0x1C011A13C (TcpCcmEcnEcho.c)
 *     IPSecUnplumbHw @ 0x1C024F580 (IPSecUnplumbHw.c)
 *     IPSecTraceIPSecSa @ 0x1C02510C0 (IPSecTraceIPSecSa.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00AA760 (_guard_dispatch_icall_nop.c)
 */

__int64 WPP_SF_qDD(__int64 a1, unsigned __int16 a2, __int64 a3, ...)
{
  __int64 v4; // [rsp+88h] [rbp+20h] BYREF
  va_list va; // [rsp+88h] [rbp+20h]
  __int64 v6; // [rsp+90h] [rbp+28h] BYREF
  va_list va1; // [rsp+90h] [rbp+28h]
  va_list va2; // [rsp+98h] [rbp+30h] BYREF

  va_start(va2, a3);
  va_start(va1, a3);
  va_start(va, a3);
  v4 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v6 = va_arg(va2, _QWORD);
  return ((__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD, __int64 *, __int64, __int64 *, __int64, char *, __int64, _QWORD))pfnWppTraceMessage)(
           a1,
           43LL,
           a3,
           a2,
           (__int64 *)va,
           8LL,
           (__int64 *)va1,
           4LL,
           va2,
           4LL,
           0LL);
}
