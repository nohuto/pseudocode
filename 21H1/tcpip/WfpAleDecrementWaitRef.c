/*
 * XREFs of WfpAleDecrementWaitRef @ 0x1C005EB2C
 * Callers:
 *     WfpAleRequestEndpointDeleteNotification @ 0x1C0003280 (WfpAleRequestEndpointDeleteNotification.c)
 *     WfpAlepEndpointCleanup @ 0x1C0003480 (WfpAlepEndpointCleanup.c)
 *     CreateProcessNotifyRoutineEx @ 0x1C00045E0 (CreateProcessNotifyRoutineEx.c)
 *     WfpAleEndpointTeardownHandler @ 0x1C001FEB8 (WfpAleEndpointTeardownHandler.c)
 *     WfpAlepEndpointCleanupWorkQueueRoutine @ 0x1C001FFA0 (WfpAlepEndpointCleanupWorkQueueRoutine.c)
 *     WfpAlepFreeRemoteEndpointsForEndpointContext @ 0x1C0020020 (WfpAlepFreeRemoteEndpointsForEndpointContext.c)
 *     WfpProcessInTransportStackIndication @ 0x1C003AF20 (WfpProcessInTransportStackIndication.c)
 *     WfpAleMatchStatefulEndpoint @ 0x1C003E190 (WfpAleMatchStatefulEndpoint.c)
 *     WfpAleFastUdpInspection @ 0x1C003F4F0 (WfpAleFastUdpInspection.c)
 *     WfpAleReauthorizeInboundConnection @ 0x1C0042910 (WfpAleReauthorizeInboundConnection.c)
 *     WfpAleAuthorizeAccept @ 0x1C0044150 (WfpAleAuthorizeAccept.c)
 *     WfpAlepAuthorizeAccept @ 0x1C0045420 (WfpAlepAuthorizeAccept.c)
 *     WfpAlepAuthorizeReceive @ 0x1C0048DF0 (WfpAlepAuthorizeReceive.c)
 *     WfpAleAuthorizeReceive @ 0x1C004A150 (WfpAleAuthorizeReceive.c)
 *     WfpAleDeleteRemoteEndpointLru @ 0x1C005D24C (WfpAleDeleteRemoteEndpointLru.c)
 *     WfpAlepDeleteEntryFromTable @ 0x1C005D340 (WfpAlepDeleteEntryFromTable.c)
 *     UdpCloseEndpoint @ 0x1C005DEA8 (UdpCloseEndpoint.c)
 *     WfpAleInsertRemoteEndpoint @ 0x1C0068B88 (WfpAleInsertRemoteEndpoint.c)
 *     WfpAleForceReclassifyLayer @ 0x1C0084620 (WfpAleForceReclassifyLayer.c)
 *     WfpAleStreamLayerChanged @ 0x1C00860B0 (WfpAleStreamLayerChanged.c)
 *     WfpAleSetUdpCachedRemoteEndpoint @ 0x1C0098CBC (WfpAleSetUdpCachedRemoteEndpoint.c)
 *     ProcessNDRecvControlIcmp @ 0x1C0125D34 (ProcessNDRecvControlIcmp.c)
 *     WfpDestroyNextHopCtxt @ 0x1C01267AC (WfpDestroyNextHopCtxt.c)
 *     WfpAleCancelEndpointDeleteNotification @ 0x1C012F120 (WfpAleCancelEndpointDeleteNotification.c)
 *     WfpAleReleaseAsyncCompletionLocalContext @ 0x1C012F750 (WfpAleReleaseAsyncCompletionLocalContext.c)
 *     WfpAleReleaseEndpointContext @ 0x1C0130B00 (WfpAleReleaseEndpointContext.c)
 *     AleRedirectRecordFree @ 0x1C0130E40 (AleRedirectRecordFree.c)
 *     AlepReleaseBindRequestInspectContext @ 0x1C01322F0 (AlepReleaseBindRequestInspectContext.c)
 *     AlepReleaseConnectRequestInspectContext @ 0x1C0132360 (AlepReleaseConnectRequestInspectContext.c)
 *     WfpAleEDPPolicyChangedForProcess @ 0x1C0133120 (WfpAleEDPPolicyChangedForProcess.c)
 *     WfpAlepFindEndpointsForEDPPolicyChange @ 0x1C0133E38 (WfpAlepFindEndpointsForEDPPolicyChange.c)
 *     WfpAlepQuerySecurity @ 0x1C0134B28 (WfpAlepQuerySecurity.c)
 *     WfpAlepSecureSocketAddComplete @ 0x1C0135110 (WfpAlepSecureSocketAddComplete.c)
 *     WfpAleEdgeTraversalQuery @ 0x1C0135980 (WfpAleEdgeTraversalQuery.c)
 *     WfpAleCloseRemoteEndpointConnection @ 0x1C0136210 (WfpAleCloseRemoteEndpointConnection.c)
 *     WfpAlepAuthorizeCompletionCommon @ 0x1C01384F0 (WfpAlepAuthorizeCompletionCommon.c)
 *     WfpAlepAuthorizeListenSecureCompletion @ 0x1C0138AF0 (WfpAlepAuthorizeListenSecureCompletion.c)
 *     WfpLookupSecurityDescriptorAndUpdateCount @ 0x1C013A538 (WfpLookupSecurityDescriptorAndUpdateCount.c)
 *     WfpAleSetOrClearPeerTokenInformation @ 0x1C013D920 (WfpAleSetOrClearPeerTokenInformation.c)
 *     WfpAleVerifyIdentitiesEqual @ 0x1C013DAF0 (WfpAleVerifyIdentitiesEqual.c)
 *     WfpAlepCopyPeerTokenInformation @ 0x1C013DBF8 (WfpAlepCopyPeerTokenInformation.c)
 *     WfpAlepFreePeerTokenInformation @ 0x1C013DD34 (WfpAlepFreePeerTokenInformation.c)
 *     WfpAleReleaseTokenInformationById @ 0x1C013F438 (WfpAleReleaseTokenInformationById.c)
 *     WfpAleProcessEndpointPropertiesQuery @ 0x1C0141150 (WfpAleProcessEndpointPropertiesQuery.c)
 *     WfpAleQueryTokenById @ 0x1C01415C8 (WfpAleQueryTokenById.c)
 *     WfpExitProcessNotifyRoutine @ 0x1C0141ADC (WfpExitProcessNotifyRoutine.c)
 *     IPSecDestroyOutboundSessionContextEx @ 0x1C0248F04 (IPSecDestroyOutboundSessionContextEx.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C009C540 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WfpAleDecrementWaitRef(__int64 a1)
{
  char v1; // r9
  signed __int32 v2; // edx
  unsigned __int32 v3; // ecx
  __int64 result; // rax

  v1 = *(_BYTE *)(a1 + 4);
  do
  {
    v2 = *(_DWORD *)a1;
    v3 = *(_DWORD *)a1 & 3 | (4 * (*(_DWORD *)a1 >> 2) - 4);
    if ( v1 && v3 < 4 )
      v3 |= 2u;
    result = (unsigned int)_InterlockedCompareExchange((volatile signed __int32 *)a1, v3, v2);
  }
  while ( v2 != (_DWORD)result );
  if ( v3 < 4 && (v3 & 3) != 1 )
    return (*(__int64 (__fastcall **)(_QWORD))(a1 + 16))(*(_QWORD *)(a1 + 8));
  return result;
}
