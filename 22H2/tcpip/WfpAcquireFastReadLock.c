/*
 * XREFs of WfpAcquireFastReadLock @ 0x1C0012780
 * Callers:
 *     WfpAleAcquireTokenInformation @ 0x1C0012530 (WfpAleAcquireTokenInformation.c)
 *     WfpProcessOutTransportStackIndication @ 0x1C0034D10 (WfpProcessOutTransportStackIndication.c)
 *     WfpProcessInTransportStackIndication @ 0x1C003F0E0 (WfpProcessInTransportStackIndication.c)
 *     WfpAleMatchStatefulEndpoint @ 0x1C0042370 (WfpAleMatchStatefulEndpoint.c)
 *     WfpAleFastUdpInspection @ 0x1C00436D0 (WfpAleFastUdpInspection.c)
 *     WfpAleGetAndReadLockPartition @ 0x1C0045204 (WfpAleGetAndReadLockPartition.c)
 *     WfpLookupFilePathTableAndUpdateCount @ 0x1C0049250 (WfpLookupFilePathTableAndUpdateCount.c)
 *     WfpLookupSidTableAndUpdateCount @ 0x1C004930C (WfpLookupSidTableAndUpdateCount.c)
 *     WfpAleAcquireTokenInformationEx @ 0x1C00A5ED0 (WfpAleAcquireTokenInformationEx.c)
 *     WfpLookupSecurityDescriptorAndUpdateCount @ 0x1C0138938 (WfpLookupSecurityDescriptorAndUpdateCount.c)
 *     WfpAleAcquirePeerInformation @ 0x1C013CAE4 (WfpAleAcquirePeerInformation.c)
 *     WfpAleLookupPeerInformation @ 0x1C013D020 (WfpAleLookupPeerInformation.c)
 *     WfpAleAcquireProcessInformation @ 0x1C013D984 (WfpAleAcquireProcessInformation.c)
 *     IPsecGetCachedTLShimEpoch @ 0x1C0180BE0 (IPsecGetCachedTLShimEpoch.c)
 *     IPSecAcquireReadLockItomIfdb @ 0x1C0182344 (IPSecAcquireReadLockItomIfdb.c)
 *     IPsecGetCachedSA @ 0x1C0183D80 (IPsecGetCachedSA.c)
 *     IPSecNlClientTaskOffloadAddInterface @ 0x1C0185620 (IPSecNlClientTaskOffloadAddInterface.c)
 *     IPSecTaskOffloadOffloadCurrentConfigChange @ 0x1C0185D3C (IPSecTaskOffloadOffloadCurrentConfigChange.c)
 *     IPSecLookupSaInbound @ 0x1C0238A88 (IPSecLookupSaInbound.c)
 *     IPSecLookupSaOutboundFromPacketSecurityContext @ 0x1C0238C54 (IPSecLookupSaOutboundFromPacketSecurityContext.c)
 *     IPSecPendOrCopyPacket @ 0x1C0238FA8 (IPSecPendOrCopyPacket.c)
 *     IPSecProcessClearTextOnInboundTransportFilter @ 0x1C0241814 (IPSecProcessClearTextOnInboundTransportFilter.c)
 *     IpSecIsIcmpNeeded @ 0x1C024296C (IpSecIsIcmpNeeded.c)
 *     IPSecNsProcessInboundSecurePacketIcmpError @ 0x1C0242EF8 (IPSecNsProcessInboundSecurePacketIcmpError.c)
 *     IPSecNsProcessOutboundSecurePacketIcmpError @ 0x1C024323C (IPSecNsProcessOutboundSecurePacketIcmpError.c)
 *     IPSecAcquireReadLockConnDb @ 0x1C0243E30 (IPSecAcquireReadLockConnDb.c)
 *     IPSecNsCreateICMPEntry @ 0x1C0244470 (IPSecNsCreateICMPEntry.c)
 *     IPSecAcquireReadLockHashTable @ 0x1C02461A0 (IPSecAcquireReadLockHashTable.c)
 *     IPSecLookupS2STunnelInterfaceTable @ 0x1C0247FA8 (IPSecLookupS2STunnelInterfaceTable.c)
 *     IPsecLookupFwdState @ 0x1C024A2A0 (IPsecLookupFwdState.c)
 *     IPsecVerifyFwdStateIdleCallback @ 0x1C024AC00 (IPsecVerifyFwdStateIdleCallback.c)
 *     IPSecQuerySaPropertiesHndlr @ 0x1C024FBCC (IPSecQuerySaPropertiesHndlr.c)
 *     IPSecProcessNdisReceiveOffloadInfoV1 @ 0x1C0251C10 (IPSecProcessNdisReceiveOffloadInfoV1.c)
 *     IPSecProcessNdisReceiveOffloadInfoV2 @ 0x1C0252350 (IPSecProcessNdisReceiveOffloadInfoV2.c)
 *     IdpProcessStateLookup @ 0x1C025374C (IdpProcessStateLookup.c)
 *     IdpVerifyIdleCallback @ 0x1C02539A0 (IdpVerifyIdleCallback.c)
 *     IdpQosSetFlowOnInboundPkt @ 0x1C02542A8 (IdpQosSetFlowOnInboundPkt.c)
 *     IdpQosVerifyPerIPIdleCallback @ 0x1C0254470 (IdpQosVerifyPerIPIdleCallback.c)
 * Callees:
 *     <none>
 */

void __fastcall WfpAcquireFastReadLock(PNDIS_RW_LOCK_EX *a1, struct _LOCK_STATE_EX *a2)
{
  unsigned __int8 CurrentIrql; // bl
  __int64 v3; // rcx

  CurrentIrql = KeGetCurrentIrql();
  NdisAcquireRWLockRead(*a1, a2, 0);
  if ( CurrentIrql != 2 )
  {
    if ( gWfpPerProContext )
    {
      v3 = *(_QWORD *)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
      *(_QWORD *)(v3 + 8) = MEMORY[0xFFFFF78000000008];
      *(_DWORD *)v3 = 4;
    }
  }
}
