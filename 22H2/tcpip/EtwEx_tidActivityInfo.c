/*
 * XREFs of EtwEx_tidActivityInfo @ 0x1C00FF2AC
 * Callers:
 *     TcpCreateEndpoint @ 0x1C00108C4 (TcpCreateEndpoint.c)
 *     UdpCreateEndpoint @ 0x1C0010F9C (UdpCreateEndpoint.c)
 *     TcpCreateAndAcceptTcb @ 0x1C003BFD0 (TcpCreateAndAcceptTcb.c)
 *     TcpCleanupEndpointWorkQueueRoutine @ 0x1C0046D20 (TcpCleanupEndpointWorkQueueRoutine.c)
 *     TcpipTraceActivityIDStart @ 0x1C0047B88 (TcpipTraceActivityIDStart.c)
 *     TcpCreateTimeWaitTcb @ 0x1C004D6B4 (TcpCreateTimeWaitTcb.c)
 *     TcpCleanupTcbWorkQueueRoutine @ 0x1C004ECC0 (TcpCleanupTcbWorkQueueRoutine.c)
 *     UdpCloseEndpoint @ 0x1C0051398 (UdpCloseEndpoint.c)
 *     TcpPeriodicTimeoutHandler @ 0x1C0069020 (TcpPeriodicTimeoutHandler.c)
 *     TcpipTraceActivityIDStop @ 0x1C007B388 (TcpipTraceActivityIDStop.c)
 *     TcpCreateAndConnectTcb @ 0x1C00824E8 (TcpCreateAndConnectTcb.c)
 *     RssTraceAdapterActivityStop @ 0x1C01AE7EC (RssTraceAdapterActivityStop.c)
 *     RssTraceAdapterActivityStart @ 0x1C01AEB94 (RssTraceAdapterActivityStart.c)
 *     RssTraceBindingActivityStart @ 0x1C01AEC04 (RssTraceBindingActivityStart.c)
 *     RssTraceBindingActivityStop @ 0x1C01AEC74 (RssTraceBindingActivityStop.c)
 *     WfpTraceActivityIdStart @ 0x1C01BF644 (WfpTraceActivityIdStart.c)
 *     WfpTraceActivityIdStop @ 0x1C01BF6AC (WfpTraceActivityIdStop.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00A5030 (__security_check_cookie.c)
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
