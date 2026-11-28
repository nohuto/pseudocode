/*
 * XREFs of WPP_SF_qd @ 0x1C0100928
 * Callers:
 *     TcpTcbHeaderSend @ 0x1C0011590 (TcpTcbHeaderSend.c)
 *     TcpAdvanceTcbRcvWnd @ 0x1C0013240 (TcpAdvanceTcbRcvWnd.c)
 *     TcpTcbFastDatagram @ 0x1C0015A10 (TcpTcbFastDatagram.c)
 *     TcpDequeueTcbSend @ 0x1C00189E0 (TcpDequeueTcbSend.c)
 *     TcpTcbCarefulDatagram @ 0x1C001AB90 (TcpTcbCarefulDatagram.c)
 *     WfpAleReauthorizeConnection @ 0x1C0042510 (WfpAleReauthorizeConnection.c)
 *     TcpBeginTcbSend @ 0x1C00558B0 (TcpBeginTcbSend.c)
 *     TcpBwUpdateCwndEstimate @ 0x1C007AD98 (TcpBwUpdateCwndEstimate.c)
 *     RawCloseEndpoint @ 0x1C008BA08 (RawCloseEndpoint.c)
 *     TcpInjectReceive @ 0x1C0109FC8 (TcpInjectReceive.c)
 *     EQoSpProcessPolicyChange @ 0x1C0145AFC (EQoSpProcessPolicyChange.c)
 *     EQoSpCounterSetCallback @ 0x1C014A070 (EQoSpCounterSetCallback.c)
 *     IpSecEspInitInbound @ 0x1C0184C28 (IpSecEspInitInbound.c)
 *     IpSecAhInitInbound @ 0x1C0184E6C (IpSecAhInitInbound.c)
 *     PtClientReleasePortRange @ 0x1C01B43B0 (PtClientReleasePortRange.c)
 *     FseRemoveMessageContextFromPartitionQueueCommon @ 0x1C01B6BFC (FseRemoveMessageContextFromPartitionQueueCommon.c)
 *     IPSecStartLifeTimeTimerSa @ 0x1C023D838 (IPSecStartLifeTimeTimerSa.c)
 *     IPSecUnplumbHw @ 0x1C024E4D0 (IPSecUnplumbHw.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C009C540 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_qd(__int64 a1, unsigned __int16 a2, __int64 a3, __int64 a4, int a5)
{
  __int64 v6; // [rsp+78h] [rbp+20h] BYREF

  v6 = a4;
  return ((__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD, __int64 *, __int64, int *, __int64, _QWORD))pfnWppTraceMessage)(
           a1,
           43LL,
           a3,
           a2,
           &v6,
           8LL,
           &a5,
           4LL,
           0LL);
}
