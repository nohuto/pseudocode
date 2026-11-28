/*
 * XREFs of _tlgWriteTransfer_EtwWriteTransfer @ 0x1C00FBC64
 * Callers:
 *     TcpShutdownTcb @ 0x1C004F2F0 (TcpShutdownTcb.c)
 *     TcpCheckAndThrottleInitialCwndTcb @ 0x1C00647DC (TcpCheckAndThrottleInitialCwndTcb.c)
 *     TcpRetransmitTcbSend @ 0x1C00676B4 (TcpRetransmitTcbSend.c)
 *     TcpTcbExtractDatagram @ 0x1C0071EF0 (TcpTcbExtractDatagram.c)
 *     IppLogRouteDgdStateChange @ 0x1C007E528 (IppLogRouteDgdStateChange.c)
 *     TcpCreateAndConnectTcb @ 0x1C00824E8 (TcpCreateAndConnectTcb.c)
 *     IppCreateLocalAddress @ 0x1C008E84C (IppCreateLocalAddress.c)
 *     FlpNdisRequestUnderReference @ 0x1C0098EDC (FlpNdisRequestUnderReference.c)
 *     NetioHistogramUpload @ 0x1C00A4ABC (NetioHistogramUpload.c)
 *     OlmNotifyRscIncompatibleCallout @ 0x1C00FA760 (OlmNotifyRscIncompatibleCallout.c)
 *     TcpTraceConnectionSummary @ 0x1C0106348 (TcpTraceConnectionSummary.c)
 *     IpFlcAddInterface @ 0x1C014D430 (IpFlcAddInterface.c)
 *     IpFlcDeleteInterface @ 0x1C014E0A0 (IpFlcDeleteInterface.c)
 *     IppRemoveLocalAddressUnderLock @ 0x1C0164914 (IppRemoveLocalAddressUnderLock.c)
 *     FallbackCheck @ 0x1C017B4DC (FallbackCheck.c)
 *     FallbackLoad @ 0x1C017B6D0 (FallbackLoad.c)
 *     FallbackUpdate @ 0x1C017B8A8 (FallbackUpdate.c)
 *     FlpOpenAdapterComplete @ 0x1C019F368 (FlpOpenAdapterComplete.c)
 *     FlpTraceWakeStatistics @ 0x1C01A1184 (FlpTraceWakeStatistics.c)
 *     FlpNdisDirectRequestUnderReference @ 0x1C01A4D00 (FlpNdisDirectRequestUnderReference.c)
 *     ??$Write@U?$_tlgWrapperByRef@$0BA@@@U?$_tlgWrapperByVal@$07@@U2@U2@U?$_tlgWrapperByVal@$03@@U3@U3@U3@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByRef@$0BA@@@AEBU?$_tlgWrapperByVal@$07@@44AEBU?$_tlgWrapperByVal@$03@@5555@Z @ 0x1C01B0410 (--$Write@U-$_tlgWrapperByRef@$0BA@@@U-$_tlgWrapperByVal@$07@@U2@U2@U-$_tlgWrapperByVal@$03@@U3@U.c)
 *     MicrosoftTelemetryAssertTriggeredWorker @ 0x1C01B1CE0 (MicrosoftTelemetryAssertTriggeredWorker.c)
 *     RssControlAddInterface @ 0x1C0233200 (RssControlAddInterface.c)
 *     RssControlSetGlobalConfig @ 0x1C0233C40 (RssControlSetGlobalConfig.c)
 *     RssFindOrCreateAdapter @ 0x1C0233EF0 (RssFindOrCreateAdapter.c)
 *     RssUpdateAdapterProcessorInfo @ 0x1C02355FC (RssUpdateAdapterProcessorInfo.c)
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall tlgWriteTransfer_EtwWriteTransfer(
        __int64 a1,
        unsigned __int8 *a2,
        const GUID *a3,
        const GUID *a4,
        ULONG UserDataCount,
        PEVENT_DATA_DESCRIPTOR UserData)
{
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+30h] [rbp-18h] BYREF

  *(_DWORD *)&EventDescriptor.Id = *a2 << 24;
  *(_DWORD *)&EventDescriptor.Level = *(unsigned __int16 *)(a2 + 1);
  EventDescriptor.Keyword = *(_QWORD *)(a2 + 3);
  *(_QWORD *)UserData = *(_QWORD *)(a1 + 8);
  *((_DWORD *)UserData + 2) = **(unsigned __int16 **)(a1 + 8);
  *((_DWORD *)UserData + 3) = 2;
  *((_QWORD *)UserData + 2) = a2 + 11;
  *((_DWORD *)UserData + 6) = *(unsigned __int16 *)(a2 + 11);
  *((_DWORD *)UserData + 7) = 1;
  return EtwWriteTransfer(*(_QWORD *)(a1 + 32), &EventDescriptor, a3, a4, UserDataCount, UserData);
}
