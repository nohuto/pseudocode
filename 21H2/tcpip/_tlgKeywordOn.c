/*
 * XREFs of _tlgKeywordOn @ 0x1C001CB8C
 * Callers:
 *     TcpCheckAndThrottleInitialCwndTcb @ 0x1C00035EC (TcpCheckAndThrottleInitialCwndTcb.c)
 *     TcpRetransmitTcbSend @ 0x1C00064C4 (TcpRetransmitTcbSend.c)
 *     TcpTcbExtractDatagram @ 0x1C0010D00 (TcpTcbExtractDatagram.c)
 *     WfpAleProcessSocketOption @ 0x1C00188FC (WfpAleProcessSocketOption.c)
 *     WfpAlepReAuthTelemetry @ 0x1C001E2E4 (WfpAlepReAuthTelemetry.c)
 *     TcpShutdownTcb @ 0x1C0022660 (TcpShutdownTcb.c)
 *     IpNlpSetSessionInfo @ 0x1C0038290 (IpNlpSetSessionInfo.c)
 *     TcpCreateAndAcceptTcb @ 0x1C004CDE0 (TcpCreateAndAcceptTcb.c)
 *     Ipv4pFragmentPacketHelper @ 0x1C004FB00 (Ipv4pFragmentPacketHelper.c)
 *     TcpContinueCreateAndConnect @ 0x1C00603F4 (TcpContinueCreateAndConnect.c)
 *     WfpAlepAuthorizeConnect @ 0x1C0061808 (WfpAlepAuthorizeConnect.c)
 *     IppLogRouteDgdStateChange @ 0x1C007E378 (IppLogRouteDgdStateChange.c)
 *     Ipv6pFragmentPacketHelper @ 0x1C00825A0 (Ipv6pFragmentPacketHelper.c)
 *     TcpCreateAndConnectTcb @ 0x1C00837A8 (TcpCreateAndConnectTcb.c)
 *     IppCreateLocalAddress @ 0x1C00906FC (IppCreateLocalAddress.c)
 *     RawCreateEndpoint @ 0x1C00966F0 (RawCreateEndpoint.c)
 *     NetioHistogramUpload @ 0x1C00A6B7C (NetioHistogramUpload.c)
 *     TraceVailGuestPortFailure @ 0x1C00F42A8 (TraceVailGuestPortFailure.c)
 *     OlmNotifyRscIncompatibleCallout @ 0x1C00FBE80 (OlmNotifyRscIncompatibleCallout.c)
 *     TcpTraceConnectionSummary @ 0x1C0107A70 (TcpTraceConnectionSummary.c)
 *     AlePostProcessClassify @ 0x1C0130340 (AlePostProcessClassify.c)
 *     AleQueryConnectionRedirectState @ 0x1C0130A70 (AleQueryConnectionRedirectState.c)
 *     WfpAlepAuthTelemetry @ 0x1C0137ECC (WfpAlepAuthTelemetry.c)
 *     IpFlcAddInterface @ 0x1C014ECA0 (IpFlcAddInterface.c)
 *     IpFlcDeleteInterface @ 0x1C014F910 (IpFlcDeleteInterface.c)
 *     IppRemoveLocalAddressUnderLock @ 0x1C0166184 (IppRemoveLocalAddressUnderLock.c)
 *     FallbackCheck @ 0x1C017CE1C (FallbackCheck.c)
 *     FallbackLoad @ 0x1C017D010 (FallbackLoad.c)
 *     FallbackUpdate @ 0x1C017D1E8 (FallbackUpdate.c)
 *     FlpOpenAdapterComplete @ 0x1C01A0E08 (FlpOpenAdapterComplete.c)
 *     FlpTraceWakeStatistics @ 0x1C01A2C24 (FlpTraceWakeStatistics.c)
 *     FlpNdisDirectRequestUnderReference @ 0x1C01A67A0 (FlpNdisDirectRequestUnderReference.c)
 *     MicrosoftTelemetryAssertTriggeredWorker @ 0x1C01B37D0 (MicrosoftTelemetryAssertTriggeredWorker.c)
 *     RssControlAddInterface @ 0x1C0234390 (RssControlAddInterface.c)
 *     RssControlSetGlobalConfig @ 0x1C0234DD0 (RssControlSetGlobalConfig.c)
 *     RssFindOrCreateAdapter @ 0x1C0235080 (RssFindOrCreateAdapter.c)
 *     RssUpdateAdapterProcessorInfo @ 0x1C023678C (RssUpdateAdapterProcessorInfo.c)
 *     LookUpTableFlushComplete @ 0x1C02376B8 (LookUpTableFlushComplete.c)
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
