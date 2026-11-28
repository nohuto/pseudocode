/*
 * XREFs of WPP_SF_Dd @ 0x1C00EFEF0
 * Callers:
 *     TcpInsertTcb @ 0x1C0003970 (TcpInsertTcb.c)
 *     TcpTcbSend @ 0x1C0006DE0 (TcpTcbSend.c)
 *     TcpBeginTcbSend @ 0x1C00087E0 (TcpBeginTcbSend.c)
 *     IpSecLookupApplicableOverheadToTcpConnection @ 0x1C000B8B0 (IpSecLookupApplicableOverheadToTcpConnection.c)
 *     CheckAcceptBypassOnListeningSocket @ 0x1C0017E70 (CheckAcceptBypassOnListeningSocket.c)
 *     AleCacheAcceptBypass @ 0x1C0018004 (AleCacheAcceptBypass.c)
 *     Ipv6pHandleRouterAdvertisement @ 0x1C0030574 (Ipv6pHandleRouterAdvertisement.c)
 *     WfpProcessOutTransportStackIndication @ 0x1C0034D10 (WfpProcessOutTransportStackIndication.c)
 *     WfpProcessInTransportStackIndication @ 0x1C003F0E0 (WfpProcessInTransportStackIndication.c)
 *     WfpAleFastUdpInspection @ 0x1C00436D0 (WfpAleFastUdpInspection.c)
 *     TcpTimerUpdateNextExpirationTick @ 0x1C004CF04 (TcpTimerUpdateNextExpirationTick.c)
 *     FindPermittedPorts @ 0x1C00592F8 (FindPermittedPorts.c)
 *     TcpRetransmitTcbSend @ 0x1C00676B4 (TcpRetransmitTcbSend.c)
 *     TcpPeriodicTimeoutHandler @ 0x1C0069020 (TcpPeriodicTimeoutHandler.c)
 *     TcpProcessExpiredTcbTimers @ 0x1C006AB50 (TcpProcessExpiredTcbTimers.c)
 *     TcpReceive @ 0x1C006DCB0 (TcpReceive.c)
 *     TcpTcbFastDatagram @ 0x1C006FE20 (TcpTcbFastDatagram.c)
 *     TcpDequeueTcbSend @ 0x1C00730E0 (TcpDequeueTcbSend.c)
 *     TcpTcbCarefulDatagram @ 0x1C0075290 (TcpTcbCarefulDatagram.c)
 *     AleCacheConnectBypass @ 0x1C0084C04 (AleCacheConnectBypass.c)
 *     TcpTryToEnterBHMode @ 0x1C0085820 (TcpTryToEnterBHMode.c)
 *     FlPnpEvent @ 0x1C008F070 (FlPnpEvent.c)
 *     FlStatus @ 0x1C008F260 (FlStatus.c)
 *     Ipv6pGenerateLinkLayerSuffixAddress @ 0x1C00A6964 (Ipv6pGenerateLinkLayerSuffixAddress.c)
 *     InetInspectSetBindEndpointInterface @ 0x1C00EF7F4 (InetInspectSetBindEndpointInterface.c)
 *     TcpPartitionStartOrContinueMppEvaluation @ 0x1C010C370 (TcpPartitionStartOrContinueMppEvaluation.c)
 *     CTcpQueryTimeStamp @ 0x1C0116C90 (CTcpQueryTimeStamp.c)
 *     UQoSAttachClient @ 0x1C0145390 (UQoSAttachClient.c)
 *     UQoSpValidateFilterConditions @ 0x1C0146788 (UQoSpValidateFilterConditions.c)
 *     EQoSAttachQoSProvider @ 0x1C0147BC0 (EQoSAttachQoSProvider.c)
 *     IppConfigureIscsiTargetAndDefaultRoutes @ 0x1C0154FD0 (IppConfigureIscsiTargetAndDefaultRoutes.c)
 *     IPSecNlClientTaskOffloadAddInterface @ 0x1C0185620 (IPSecNlClientTaskOffloadAddInterface.c)
 *     IPSecNlClientTaskOffloadChangeIndication @ 0x1C01858D0 (IPSecNlClientTaskOffloadChangeIndication.c)
 *     IPSecNlClientTaskOffloadDeleteInterface @ 0x1C0185990 (IPSecNlClientTaskOffloadDeleteInterface.c)
 *     IPSecTaskOffloadOffloadCurrentConfigChange @ 0x1C0185D3C (IPSecTaskOffloadOffloadCurrentConfigChange.c)
 *     Ipv6pAddressInterface @ 0x1C0196780 (Ipv6pAddressInterface.c)
 *     FlpEnableWakeup @ 0x1C019E798 (FlpEnableWakeup.c)
 *     FlpSerializedWolCapabilitiesUpdateWorker @ 0x1C01A0550 (FlpSerializedWolCapabilitiesUpdateWorker.c)
 *     FlpProcessIsolationConfiguration @ 0x1C01A33D8 (FlpProcessIsolationConfiguration.c)
 *     FltpInitializeInterface @ 0x1C01A5030 (FltpInitializeInterface.c)
 *     FltpUninitializeInterface @ 0x1C01A54A0 (FltpUninitializeInterface.c)
 *     EQoSCreateSecurityDescriptor @ 0x1C022A85C (EQoSCreateSecurityDescriptor.c)
 *     IPSecLogWfpValue @ 0x1C024084C (IPSecLogWfpValue.c)
 *     IPSecCompareKeyModuleBlobs @ 0x1C024B748 (IPSecCompareKeyModuleBlobs.c)
 *     IPSecDeleteSaOffload @ 0x1C024D684 (IPSecDeleteSaOffload.c)
 *     IPSecPlumbHw @ 0x1C024DC20 (IPSecPlumbHw.c)
 *     IPSecPlumbSa @ 0x1C024DEB4 (IPSecPlumbSa.c)
 *     IPSecValidateRequestedOperations @ 0x1C02506F0 (IPSecValidateRequestedOperations.c)
 *     IPSecProcessNdisReceiveOffloadInfoV1 @ 0x1C0251C10 (IPSecProcessNdisReceiveOffloadInfoV1.c)
 *     IPSecProcessNdisReceiveOffloadInfoV2 @ 0x1C0252350 (IPSecProcessNdisReceiveOffloadInfoV2.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00A6EB0 (_guard_dispatch_icall_nop.c)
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
