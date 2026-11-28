/*
 * XREFs of WPP_SF_Dd @ 0x1C00F1680
 * Callers:
 *     TcpTimerUpdateNextExpirationTick @ 0x1C000A7B8 (TcpTimerUpdateNextExpirationTick.c)
 *     TcpRetransmitTcbSend @ 0x1C000DDDC (TcpRetransmitTcbSend.c)
 *     TcpPeriodicTimeoutHandler @ 0x1C000EEB0 (TcpPeriodicTimeoutHandler.c)
 *     TcpProcessExpiredTcbTimers @ 0x1C00109E0 (TcpProcessExpiredTcbTimers.c)
 *     TcpReceive @ 0x1C0013850 (TcpReceive.c)
 *     TcpTcbFastDatagram @ 0x1C0015A10 (TcpTcbFastDatagram.c)
 *     TcpDequeueTcbSend @ 0x1C00189E0 (TcpDequeueTcbSend.c)
 *     TcpTcbCarefulDatagram @ 0x1C001AB90 (TcpTcbCarefulDatagram.c)
 *     Ipv6pHandleRouterAdvertisement @ 0x1C002E764 (Ipv6pHandleRouterAdvertisement.c)
 *     WfpProcessInTransportStackIndication @ 0x1C003AF20 (WfpProcessInTransportStackIndication.c)
 *     WfpAleFastUdpInspection @ 0x1C003F4F0 (WfpAleFastUdpInspection.c)
 *     WfpProcessOutTransportStackIndication @ 0x1C0040248 (WfpProcessOutTransportStackIndication.c)
 *     AleCacheAcceptBypass @ 0x1C0042BEC (AleCacheAcceptBypass.c)
 *     CheckAcceptBypassOnListeningSocket @ 0x1C00434D8 (CheckAcceptBypassOnListeningSocket.c)
 *     TcpInsertTcb @ 0x1C0050A50 (TcpInsertTcb.c)
 *     TcpTcbSend @ 0x1C0053EC0 (TcpTcbSend.c)
 *     TcpBeginTcbSend @ 0x1C00558B0 (TcpBeginTcbSend.c)
 *     IpSecLookupApplicableOverheadToTcpConnection @ 0x1C0058910 (IpSecLookupApplicableOverheadToTcpConnection.c)
 *     AleCacheConnectBypass @ 0x1C005C520 (AleCacheConnectBypass.c)
 *     FindPermittedPorts @ 0x1C0067D08 (FindPermittedPorts.c)
 *     TcpTryToEnterBHMode @ 0x1C007D370 (TcpTryToEnterBHMode.c)
 *     FlPnpEvent @ 0x1C0085A20 (FlPnpEvent.c)
 *     FlStatus @ 0x1C0085C10 (FlStatus.c)
 *     InetInspectSetBindEndpointInterface @ 0x1C00F0F84 (InetInspectSetBindEndpointInterface.c)
 *     TcpPartitionStartOrContinueMppEvaluation @ 0x1C010DD70 (TcpPartitionStartOrContinueMppEvaluation.c)
 *     CTcpQueryTimeStamp @ 0x1C0118740 (CTcpQueryTimeStamp.c)
 *     UQoSAttachClient @ 0x1C0146E60 (UQoSAttachClient.c)
 *     UQoSpValidateFilterConditions @ 0x1C0148258 (UQoSpValidateFilterConditions.c)
 *     EQoSAttachQoSProvider @ 0x1C0149690 (EQoSAttachQoSProvider.c)
 *     IppConfigureIscsiTargetAndDefaultRoutes @ 0x1C0156A30 (IppConfigureIscsiTargetAndDefaultRoutes.c)
 *     IPSecNlClientTaskOffloadAddInterface @ 0x1C0186FD0 (IPSecNlClientTaskOffloadAddInterface.c)
 *     IPSecNlClientTaskOffloadChangeIndication @ 0x1C0187280 (IPSecNlClientTaskOffloadChangeIndication.c)
 *     IPSecNlClientTaskOffloadDeleteInterface @ 0x1C0187340 (IPSecNlClientTaskOffloadDeleteInterface.c)
 *     IPSecTaskOffloadOffloadCurrentConfigChange @ 0x1C01876EC (IPSecTaskOffloadOffloadCurrentConfigChange.c)
 *     Ipv6pAddressInterface @ 0x1C01981F0 (Ipv6pAddressInterface.c)
 *     FlpEnableWakeup @ 0x1C01A0124 (FlpEnableWakeup.c)
 *     FlpSerializedWolCapabilitiesUpdateWorker @ 0x1C01A1ED0 (FlpSerializedWolCapabilitiesUpdateWorker.c)
 *     FlpProcessIsolationConfiguration @ 0x1C01A4D58 (FlpProcessIsolationConfiguration.c)
 *     FltpInitializeInterface @ 0x1C01A69B0 (FltpInitializeInterface.c)
 *     FltpUninitializeInterface @ 0x1C01A6E20 (FltpUninitializeInterface.c)
 *     EQoSCreateSecurityDescriptor @ 0x1C022A8D4 (EQoSCreateSecurityDescriptor.c)
 *     IPSecLogWfpValue @ 0x1C024083C (IPSecLogWfpValue.c)
 *     IPSecCompareKeyModuleBlobs @ 0x1C024B728 (IPSecCompareKeyModuleBlobs.c)
 *     IPSecDeleteSaOffload @ 0x1C024D664 (IPSecDeleteSaOffload.c)
 *     IPSecPlumbHw @ 0x1C024DC00 (IPSecPlumbHw.c)
 *     IPSecPlumbSa @ 0x1C024DE94 (IPSecPlumbSa.c)
 *     IPSecValidateRequestedOperations @ 0x1C02506D0 (IPSecValidateRequestedOperations.c)
 *     IPSecProcessNdisReceiveOffloadInfoV1 @ 0x1C0251BF0 (IPSecProcessNdisReceiveOffloadInfoV1.c)
 *     IPSecProcessNdisReceiveOffloadInfoV2 @ 0x1C0252330 (IPSecProcessNdisReceiveOffloadInfoV2.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C009C540 (_guard_dispatch_icall_nop.c)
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
