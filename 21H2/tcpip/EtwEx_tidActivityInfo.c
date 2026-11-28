/*
 * XREFs of EtwEx_tidActivityInfo @ 0x1C01009CC
 * Callers:
 *     TcpPeriodicTimeoutHandler @ 0x1C0007E30 (TcpPeriodicTimeoutHandler.c)
 *     TcpCleanupEndpointWorkQueueRoutine @ 0x1C0019BA0 (TcpCleanupEndpointWorkQueueRoutine.c)
 *     TcpipTraceActivityIDStart @ 0x1C001AC68 (TcpipTraceActivityIDStart.c)
 *     TcpCreateTimeWaitTcb @ 0x1C0020794 (TcpCreateTimeWaitTcb.c)
 *     TcpCleanupTcbWorkQueueRoutine @ 0x1C0021DA0 (TcpCleanupTcbWorkQueueRoutine.c)
 *     UdpCloseEndpoint @ 0x1C0024708 (UdpCloseEndpoint.c)
 *     TcpCreateAndAcceptTcb @ 0x1C004CDE0 (TcpCreateAndAcceptTcb.c)
 *     TcpCreateEndpoint @ 0x1C0064E14 (TcpCreateEndpoint.c)
 *     UdpCreateEndpoint @ 0x1C00654EC (UdpCreateEndpoint.c)
 *     TcpipTraceActivityIDStop @ 0x1C0077BC8 (TcpipTraceActivityIDStop.c)
 *     TcpCreateAndConnectTcb @ 0x1C00837A8 (TcpCreateAndConnectTcb.c)
 *     RssTraceAdapterActivityStop @ 0x1C01B028C (RssTraceAdapterActivityStop.c)
 *     RssTraceAdapterActivityStart @ 0x1C01B0634 (RssTraceAdapterActivityStart.c)
 *     RssTraceBindingActivityStart @ 0x1C01B06A4 (RssTraceBindingActivityStart.c)
 *     RssTraceBindingActivityStop @ 0x1C01B0714 (RssTraceBindingActivityStop.c)
 *     WfpTraceActivityIdStart @ 0x1C01C1374 (WfpTraceActivityIdStart.c)
 *     WfpTraceActivityIdStop @ 0x1C01C13DC (WfpTraceActivityIdStop.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00A70F0 (__security_check_cookie.c)
 */

NTSTATUS __fastcall EtwEx_tidActivityInfo(
        __int64 a1,
        const EVENT_DESCRIPTOR *a2,
        const GUID *a3,
        __int64 a4,
        __int64 a5)
{
  _QWORD UserData[4]; // [rsp+30h] [rbp-38h] BYREF

  if ( !Microsoft_Windows_Networking_CorrelationTraceActivityPayload )
    return EtwWrite(Microsoft_Windows_Networking_CorrelationHandle, a2, a3, 0, 0LL);
  UserData[1] = 16LL;
  UserData[0] = &Microsoft_Windows_Networking_ProviderId;
  UserData[3] = 4LL;
  UserData[2] = &a5;
  return EtwWrite(Microsoft_Windows_Networking_CorrelationHandle, a2, a3, 2u, (PEVENT_DATA_DESCRIPTOR)UserData);
}
