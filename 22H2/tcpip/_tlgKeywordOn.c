/*
 * XREFs of _tlgKeywordOn @ 0x1C0049AAC
 * Callers:
 *     TcpContinueCreateAndConnect @ 0x1C000C034 (TcpContinueCreateAndConnect.c)
 *     WfpAlepAuthorizeConnect @ 0x1C000D448 (WfpAlepAuthorizeConnect.c)
 *     IpNlpSetSessionInfo @ 0x1C00273E0 (IpNlpSetSessionInfo.c)
 *     TcpCreateAndAcceptTcb @ 0x1C003BFD0 (TcpCreateAndAcceptTcb.c)
 *     Ipv4pFragmentPacketHelper @ 0x1C003ECF0 (Ipv4pFragmentPacketHelper.c)
 *     WfpAleProcessSocketOption @ 0x1C0045A28 (WfpAleProcessSocketOption.c)
 *     WfpAlepReAuthTelemetry @ 0x1C004B204 (WfpAlepReAuthTelemetry.c)
 *     TcpShutdownTcb @ 0x1C004F2F0 (TcpShutdownTcb.c)
 *     TcpCheckAndThrottleInitialCwndTcb @ 0x1C00647DC (TcpCheckAndThrottleInitialCwndTcb.c)
 *     TcpRetransmitTcbSend @ 0x1C00676B4 (TcpRetransmitTcbSend.c)
 *     TcpTcbExtractDatagram @ 0x1C0071EF0 (TcpTcbExtractDatagram.c)
 *     IppLogRouteDgdStateChange @ 0x1C007E528 (IppLogRouteDgdStateChange.c)
 *     Ipv6pFragmentPacketHelper @ 0x1C00812E0 (Ipv6pFragmentPacketHelper.c)
 *     TcpCreateAndConnectTcb @ 0x1C00824E8 (TcpCreateAndConnectTcb.c)
 *     IppCreateLocalAddress @ 0x1C008E84C (IppCreateLocalAddress.c)
 *     RawCreateEndpoint @ 0x1C0094840 (RawCreateEndpoint.c)
 *     NetioHistogramUpload @ 0x1C00A4ABC (NetioHistogramUpload.c)
 *     TraceVailGuestPortFailure @ 0x1C00F2B28 (TraceVailGuestPortFailure.c)
 *     OlmNotifyRscIncompatibleCallout @ 0x1C00FA760 (OlmNotifyRscIncompatibleCallout.c)
 *     TcpTraceConnectionSummary @ 0x1C0106348 (TcpTraceConnectionSummary.c)
 *     AlePostProcessClassify @ 0x1C012EAE0 (AlePostProcessClassify.c)
 *     AleQueryConnectionRedirectState @ 0x1C012F210 (AleQueryConnectionRedirectState.c)
 *     WfpAlepAuthTelemetry @ 0x1C01364CC (WfpAlepAuthTelemetry.c)
 *     IpFlcAddInterface @ 0x1C014D430 (IpFlcAddInterface.c)
 *     IpFlcDeleteInterface @ 0x1C014E0A0 (IpFlcDeleteInterface.c)
 *     IppRemoveLocalAddressUnderLock @ 0x1C0164914 (IppRemoveLocalAddressUnderLock.c)
 *     FallbackCheck @ 0x1C017B4DC (FallbackCheck.c)
 *     FallbackLoad @ 0x1C017B6D0 (FallbackLoad.c)
 *     FallbackUpdate @ 0x1C017B8A8 (FallbackUpdate.c)
 *     FlpOpenAdapterComplete @ 0x1C019F368 (FlpOpenAdapterComplete.c)
 *     FlpTraceWakeStatistics @ 0x1C01A1184 (FlpTraceWakeStatistics.c)
 *     FlpNdisDirectRequestUnderReference @ 0x1C01A4D00 (FlpNdisDirectRequestUnderReference.c)
 *     MicrosoftTelemetryAssertTriggeredWorker @ 0x1C01B1CE0 (MicrosoftTelemetryAssertTriggeredWorker.c)
 *     RssControlAddInterface @ 0x1C0233200 (RssControlAddInterface.c)
 *     RssControlSetGlobalConfig @ 0x1C0233C40 (RssControlSetGlobalConfig.c)
 *     RssFindOrCreateAdapter @ 0x1C0233EF0 (RssFindOrCreateAdapter.c)
 *     RssUpdateAdapterProcessorInfo @ 0x1C02355FC (RssUpdateAdapterProcessorInfo.c)
 *     LookUpTableFlushComplete @ 0x1C0236528 (LookUpTableFlushComplete.c)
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
