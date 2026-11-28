/*
 * XREFs of _tlgKeywordOn @ 0x1C0007138
 * Callers:
 *     WfpAlepReAuthTelemetry @ 0x1C0008870 (WfpAlepReAuthTelemetry.c)
 *     TcpCheckAndThrottleInitialCwndTcb @ 0x1C000ADE0 (TcpCheckAndThrottleInitialCwndTcb.c)
 *     TcpRetransmitTcbSend @ 0x1C000DDDC (TcpRetransmitTcbSend.c)
 *     TcpTcbExtractDatagram @ 0x1C0017AE0 (TcpTcbExtractDatagram.c)
 *     IpNlpSetSessionInfo @ 0x1C00255D0 (IpNlpSetSessionInfo.c)
 *     TcpCreateAndAcceptTcb @ 0x1C0038D90 (TcpCreateAndAcceptTcb.c)
 *     Ipv4pFragmentPacketHelper @ 0x1C003AB30 (Ipv4pFragmentPacketHelper.c)
 *     TcpContinueCreateAndConnect @ 0x1C0059094 (TcpContinueCreateAndConnect.c)
 *     TcpShutdownTcb @ 0x1C005F680 (TcpShutdownTcb.c)
 *     TcpCreateAndConnectTcb @ 0x1C00684A8 (TcpCreateAndConnectTcb.c)
 *     IppLogRouteDgdStateChange @ 0x1C0075418 (IppLogRouteDgdStateChange.c)
 *     Ipv6pFragmentPacketHelper @ 0x1C00796F0 (Ipv6pFragmentPacketHelper.c)
 *     IppCreateLocalAddress @ 0x1C00851FC (IppCreateLocalAddress.c)
 *     RawCreateEndpoint @ 0x1C008B1C0 (RawCreateEndpoint.c)
 *     NetioHistogramUpload @ 0x1C009AC7C (NetioHistogramUpload.c)
 *     TraceVailGuestPortFailure @ 0x1C00F42B8 (TraceVailGuestPortFailure.c)
 *     OlmNotifyRscIncompatibleCallout @ 0x1C00FBEC0 (OlmNotifyRscIncompatibleCallout.c)
 *     TcpTraceConnectionSummary @ 0x1C0107D48 (TcpTraceConnectionSummary.c)
 *     WfpAlepAuthTelemetry @ 0x1C01380DC (WfpAlepAuthTelemetry.c)
 *     IpFlcAddInterface @ 0x1C014EF00 (IpFlcAddInterface.c)
 *     IpFlcDeleteInterface @ 0x1C014FB70 (IpFlcDeleteInterface.c)
 *     IppRemoveLocalAddressUnderLock @ 0x1C0166224 (IppRemoveLocalAddressUnderLock.c)
 *     FallbackCheck @ 0x1C017CE5C (FallbackCheck.c)
 *     FallbackLoad @ 0x1C017D050 (FallbackLoad.c)
 *     FallbackUpdate @ 0x1C017D228 (FallbackUpdate.c)
 *     FlpOpenAdapterComplete @ 0x1C01A0CF4 (FlpOpenAdapterComplete.c)
 *     FlpTraceWakeStatistics @ 0x1C01A2B04 (FlpTraceWakeStatistics.c)
 *     FlpNdisDirectRequestUnderReference @ 0x1C01A6680 (FlpNdisDirectRequestUnderReference.c)
 *     MicrosoftTelemetryAssertTriggeredWorker @ 0x1C01B3660 (MicrosoftTelemetryAssertTriggeredWorker.c)
 *     RssControlAddInterface @ 0x1C0233270 (RssControlAddInterface.c)
 *     RssControlSetGlobalConfig @ 0x1C0233CB0 (RssControlSetGlobalConfig.c)
 *     RssFindOrCreateAdapter @ 0x1C0233F60 (RssFindOrCreateAdapter.c)
 *     RssUpdateAdapterProcessorInfo @ 0x1C023566C (RssUpdateAdapterProcessorInfo.c)
 *     LookUpTableFlushComplete @ 0x1C0236598 (LookUpTableFlushComplete.c)
 * Callees:
 *     <none>
 */

char __fastcall tlgKeywordOn(__int64 a1, __int64 a2)
{
  char v2; // r8

  v2 = 0;
  if ( !a2 || (a2 & *(_QWORD *)(a1 + 16)) != 0 && (a2 & *(_QWORD *)(a1 + 24)) == *(_QWORD *)(a1 + 24) )
    return 1;
  return v2;
}
