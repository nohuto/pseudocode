/*
 * XREFs of WPP_SF_qD @ 0x1C0100918
 * Callers:
 *     TcpTcbHeaderSend @ 0x1C000A510 (TcpTcbHeaderSend.c)
 *     TcpAdvanceTcbRcvWnd @ 0x1C000C4B0 (TcpAdvanceTcbRcvWnd.c)
 *     TcpTcbFastDatagram @ 0x1C000EC30 (TcpTcbFastDatagram.c)
 *     TcpDequeueTcbSend @ 0x1C0011EF0 (TcpDequeueTcbSend.c)
 *     TcpTcbCarefulDatagram @ 0x1C00140A0 (TcpTcbCarefulDatagram.c)
 *     TcpBeginTcbSend @ 0x1C005CBA0 (TcpBeginTcbSend.c)
 *     WfpAleReauthorizeConnection @ 0x1C006EB18 (WfpAleReauthorizeConnection.c)
 *     TcpBwUpdateCwndEstimate @ 0x1C00849E8 (TcpBwUpdateCwndEstimate.c)
 *     RawCloseEndpoint @ 0x1C0097078 (RawCloseEndpoint.c)
 *     TcpInjectReceive @ 0x1C0109CE8 (TcpInjectReceive.c)
 *     EQoSpProcessPolicyChange @ 0x1C014587C (EQoSpProcessPolicyChange.c)
 *     EQoSpCounterSetCallback @ 0x1C0149DF0 (EQoSpCounterSetCallback.c)
 *     IpSecEspInitInbound @ 0x1C0184D88 (IpSecEspInitInbound.c)
 *     IpSecAhInitInbound @ 0x1C0184FCC (IpSecAhInitInbound.c)
 *     PtClientReleasePortRange @ 0x1C01B47BC (PtClientReleasePortRange.c)
 *     FseRemoveMessageContextFromPartitionQueueCommon @ 0x1C01B70CC (FseRemoveMessageContextFromPartitionQueueCommon.c)
 *     IPSecStartLifeTimeTimerSa @ 0x1C023E858 (IPSecStartLifeTimeTimerSa.c)
 *     IPSecUnplumbHw @ 0x1C024F580 (IPSecUnplumbHw.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00AA760 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_qD(__int64 a1, unsigned __int16 a2, __int64 a3, __int64 a4, int a5)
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
