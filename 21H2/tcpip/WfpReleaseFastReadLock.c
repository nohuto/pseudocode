/*
 * XREFs of WfpReleaseFastReadLock @ 0x1C0066B60
 * Callers:
 *     WfpCreateProcessNotifyRoutine @ 0x1C001B9A0 (WfpCreateProcessNotifyRoutine.c)
 *     WfpLookupFilePathTableAndUpdateCount @ 0x1C001C330 (WfpLookupFilePathTableAndUpdateCount.c)
 *     WfpLookupSidTableAndUpdateCount @ 0x1C001C3EC (WfpLookupSidTableAndUpdateCount.c)
 *     WfpProcessOutTransportStackIndication @ 0x1C0045B20 (WfpProcessOutTransportStackIndication.c)
 *     WfpProcessInTransportStackIndication @ 0x1C004FEF0 (WfpProcessInTransportStackIndication.c)
 *     WfpAleMatchStatefulEndpoint @ 0x1C0053340 (WfpAleMatchStatefulEndpoint.c)
 *     WfpAleFastUdpInspection @ 0x1C00546A0 (WfpAleFastUdpInspection.c)
 *     WfpAleGetAndReadLockPartition @ 0x1C00561D4 (WfpAleGetAndReadLockPartition.c)
 *     WfpAleAcquireTokenInformation @ 0x1C0066A80 (WfpAleAcquireTokenInformation.c)
 *     WfpAleAcquirePeerInformation @ 0x1C008B9D0 (WfpAleAcquirePeerInformation.c)
 *     WfpAleAcquireTokenInformationEx @ 0x1C00A9144 (WfpAleAcquireTokenInformationEx.c)
 *     WfpLookupSecurityDescriptorAndUpdateCount @ 0x1C013A338 (WfpLookupSecurityDescriptorAndUpdateCount.c)
 *     WfpAleLookupPeerInformation @ 0x1C013E954 (WfpAleLookupPeerInformation.c)
 *     WfpAleAcquireProcessInformation @ 0x1C013F1C4 (WfpAleAcquireProcessInformation.c)
 *     IPsecGetCachedTLShimEpoch @ 0x1C0182630 (IPsecGetCachedTLShimEpoch.c)
 *     IPSecReleaseReadLockItomIfdb @ 0x1C018400C (IPSecReleaseReadLockItomIfdb.c)
 *     IPsecGetCachedSA @ 0x1C0185800 (IPsecGetCachedSA.c)
 *     IPSecNlClientTaskOffloadAddInterface @ 0x1C01870A0 (IPSecNlClientTaskOffloadAddInterface.c)
 *     IPSecTaskOffloadOffloadCurrentConfigChange @ 0x1C01877BC (IPSecTaskOffloadOffloadCurrentConfigChange.c)
 *     IPSecLookupSaInbound @ 0x1C0239A98 (IPSecLookupSaInbound.c)
 *     IPSecLookupSaOutboundFromPacketSecurityContext @ 0x1C0239C64 (IPSecLookupSaOutboundFromPacketSecurityContext.c)
 *     IPSecPendOrCopyPacket @ 0x1C0239FB8 (IPSecPendOrCopyPacket.c)
 *     IPSecProcessClearTextOnInboundTransportFilter @ 0x1C0242824 (IPSecProcessClearTextOnInboundTransportFilter.c)
 *     IpSecIsIcmpNeeded @ 0x1C0243994 (IpSecIsIcmpNeeded.c)
 *     IPSecNsProcessInboundSecurePacketIcmpError @ 0x1C0243F20 (IPSecNsProcessInboundSecurePacketIcmpError.c)
 *     IPSecNsProcessOutboundSecurePacketIcmpError @ 0x1C0244264 (IPSecNsProcessOutboundSecurePacketIcmpError.c)
 *     IPSecNsCreateICMPEntry @ 0x1C02454A0 (IPSecNsCreateICMPEntry.c)
 *     IPSecReleaseReadLockConnDb @ 0x1C02456F8 (IPSecReleaseReadLockConnDb.c)
 *     IPSecReleaseReadLockHashTable @ 0x1C0247474 (IPSecReleaseReadLockHashTable.c)
 *     IPSecLookupS2STunnelInterfaceTable @ 0x1C0249040 (IPSecLookupS2STunnelInterfaceTable.c)
 *     IPsecLookupFwdState @ 0x1C024B338 (IPsecLookupFwdState.c)
 *     IPsecVerifyFwdStateIdleCallback @ 0x1C024BC90 (IPsecVerifyFwdStateIdleCallback.c)
 *     IPSecQuerySaPropertiesHndlr @ 0x1C0250C5C (IPSecQuerySaPropertiesHndlr.c)
 *     IPSecProcessNdisReceiveOffloadInfoV1 @ 0x1C0252CC0 (IPSecProcessNdisReceiveOffloadInfoV1.c)
 *     IPSecProcessNdisReceiveOffloadInfoV2 @ 0x1C0253400 (IPSecProcessNdisReceiveOffloadInfoV2.c)
 *     IdpProcessStateLookup @ 0x1C025474C (IdpProcessStateLookup.c)
 *     IdpVerifyIdleCallback @ 0x1C02549A0 (IdpVerifyIdleCallback.c)
 *     IdpQosSetFlowOnInboundPkt @ 0x1C02552A8 (IdpQosSetFlowOnInboundPkt.c)
 *     IdpQosVerifyPerIPIdleCallback @ 0x1C0255470 (IdpQosVerifyPerIPIdleCallback.c)
 * Callees:
 *     <none>
 */

void __fastcall WfpReleaseFastReadLock(PNDIS_RW_LOCK_EX *a1, struct _LOCK_STATE_EX *a2)
{
  _DWORD *v4; // rcx

  if ( gWfpPerProContext )
  {
    v4 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    if ( *v4 == 4 )
      *v4 = 0;
  }
  NdisReleaseRWLock(*a1, a2);
}
