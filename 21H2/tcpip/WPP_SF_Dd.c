/*
 * XREFs of WPP_SF_Dd @ 0x1C00F1600
 * Callers:
 *     TcpRetransmitTcbSend @ 0x1C00064C4 (TcpRetransmitTcbSend.c)
 *     TcpPeriodicTimeoutHandler @ 0x1C0007E30 (TcpPeriodicTimeoutHandler.c)
 *     TcpProcessExpiredTcbTimers @ 0x1C0009960 (TcpProcessExpiredTcbTimers.c)
 *     TcpReceive @ 0x1C000CAC0 (TcpReceive.c)
 *     TcpTcbFastDatagram @ 0x1C000EC30 (TcpTcbFastDatagram.c)
 *     TcpDequeueTcbSend @ 0x1C0011EF0 (TcpDequeueTcbSend.c)
 *     TcpTcbCarefulDatagram @ 0x1C00140A0 (TcpTcbCarefulDatagram.c)
 *     TcpTimerUpdateNextExpirationTick @ 0x1C001FFE4 (TcpTimerUpdateNextExpirationTick.c)
 *     FindPermittedPorts @ 0x1C002C678 (FindPermittedPorts.c)
 *     Ipv6pHandleRouterAdvertisement @ 0x1C004135C (Ipv6pHandleRouterAdvertisement.c)
 *     WfpProcessOutTransportStackIndication @ 0x1C0045B20 (WfpProcessOutTransportStackIndication.c)
 *     WfpProcessInTransportStackIndication @ 0x1C004FEF0 (WfpProcessInTransportStackIndication.c)
 *     WfpAleFastUdpInspection @ 0x1C00546A0 (WfpAleFastUdpInspection.c)
 *     TcpInsertTcb @ 0x1C0057D30 (TcpInsertTcb.c)
 *     TcpTcbSend @ 0x1C005B1A0 (TcpTcbSend.c)
 *     TcpBeginTcbSend @ 0x1C005CBA0 (TcpBeginTcbSend.c)
 *     IpSecLookupApplicableOverheadToTcpConnection @ 0x1C005FC70 (IpSecLookupApplicableOverheadToTcpConnection.c)
 *     CheckAcceptBypassOnListeningSocket @ 0x1C006C3C0 (CheckAcceptBypassOnListeningSocket.c)
 *     AleCacheAcceptBypass @ 0x1C006C554 (AleCacheAcceptBypass.c)
 *     AleCacheConnectBypass @ 0x1C0086124 (AleCacheConnectBypass.c)
 *     TcpTryToEnterBHMode @ 0x1C0086E20 (TcpTryToEnterBHMode.c)
 *     FlPnpEvent @ 0x1C0090F20 (FlPnpEvent.c)
 *     FlStatus @ 0x1C0091110 (FlStatus.c)
 *     Ipv6pGenerateLinkLayerSuffixAddress @ 0x1C00A9EE4 (Ipv6pGenerateLinkLayerSuffixAddress.c)
 *     InetInspectSetBindEndpointInterface @ 0x1C00F0F04 (InetInspectSetBindEndpointInterface.c)
 *     TcpPartitionStartOrContinueMppEvaluation @ 0x1C010DA90 (TcpPartitionStartOrContinueMppEvaluation.c)
 *     CTcpQueryTimeStamp @ 0x1C01183B0 (CTcpQueryTimeStamp.c)
 *     UQoSAttachClient @ 0x1C0146BE0 (UQoSAttachClient.c)
 *     UQoSpValidateFilterConditions @ 0x1C0147FD8 (UQoSpValidateFilterConditions.c)
 *     EQoSAttachQoSProvider @ 0x1C0149410 (EQoSAttachQoSProvider.c)
 *     IppConfigureIscsiTargetAndDefaultRoutes @ 0x1C0156840 (IppConfigureIscsiTargetAndDefaultRoutes.c)
 *     IPSecNlClientTaskOffloadAddInterface @ 0x1C01870A0 (IPSecNlClientTaskOffloadAddInterface.c)
 *     IPSecNlClientTaskOffloadChangeIndication @ 0x1C0187350 (IPSecNlClientTaskOffloadChangeIndication.c)
 *     IPSecNlClientTaskOffloadDeleteInterface @ 0x1C0187410 (IPSecNlClientTaskOffloadDeleteInterface.c)
 *     IPSecTaskOffloadOffloadCurrentConfigChange @ 0x1C01877BC (IPSecTaskOffloadOffloadCurrentConfigChange.c)
 *     Ipv6pAddressInterface @ 0x1C0198200 (Ipv6pAddressInterface.c)
 *     FlpEnableWakeup @ 0x1C01A0238 (FlpEnableWakeup.c)
 *     FlpSerializedWolCapabilitiesUpdateWorker @ 0x1C01A1FF0 (FlpSerializedWolCapabilitiesUpdateWorker.c)
 *     FlpProcessIsolationConfiguration @ 0x1C01A4E78 (FlpProcessIsolationConfiguration.c)
 *     FltpInitializeInterface @ 0x1C01A6AD0 (FltpInitializeInterface.c)
 *     FltpUninitializeInterface @ 0x1C01A6F40 (FltpUninitializeInterface.c)
 *     EQoSCreateSecurityDescriptor @ 0x1C022B9EC (EQoSCreateSecurityDescriptor.c)
 *     IPSecLogWfpValue @ 0x1C024185C (IPSecLogWfpValue.c)
 *     IPSecCompareKeyModuleBlobs @ 0x1C024C7D8 (IPSecCompareKeyModuleBlobs.c)
 *     IPSecDeleteSaOffload @ 0x1C024E714 (IPSecDeleteSaOffload.c)
 *     IPSecPlumbHw @ 0x1C024ECB0 (IPSecPlumbHw.c)
 *     IPSecPlumbSa @ 0x1C024EF44 (IPSecPlumbSa.c)
 *     IPSecValidateRequestedOperations @ 0x1C02517AC (IPSecValidateRequestedOperations.c)
 *     IPSecProcessNdisReceiveOffloadInfoV1 @ 0x1C0252CC0 (IPSecProcessNdisReceiveOffloadInfoV1.c)
 *     IPSecProcessNdisReceiveOffloadInfoV2 @ 0x1C0253400 (IPSecProcessNdisReceiveOffloadInfoV2.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00AA760 (_guard_dispatch_icall_nop.c)
 */

__int64 WPP_SF_Dd(__int64 a1, unsigned __int16 a2, __int64 a3, int a4, ...)
{
  int v5; // [rsp+78h] [rbp+20h] BYREF
  va_list va; // [rsp+80h] [rbp+28h] BYREF

  va_start(va, a4);
  v5 = a4;
  return ((__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD, int *, __int64, __int64 *, __int64, _QWORD))pfnWppTraceMessage)(
           a1,
           43LL,
           a3,
           a2,
           &v5,
           4LL,
           (__int64 *)va,
           4LL,
           0LL);
}
