/*
 * XREFs of WfpAleDecrementWaitRef @ 0x1C0025FB4
 * Callers:
 *     WfpAleRequestEndpointDeleteNotification @ 0x1C00194D0 (WfpAleRequestEndpointDeleteNotification.c)
 *     CreateProcessNotifyRoutineEx @ 0x1C001B860 (CreateProcessNotifyRoutineEx.c)
 *     UdpCloseEndpoint @ 0x1C0024708 (UdpCloseEndpoint.c)
 *     WfpAlepEndpointCleanup @ 0x1C0025970 (WfpAlepEndpointCleanup.c)
 *     WfpAleInsertRemoteEndpoint @ 0x1C002D1F4 (WfpAleInsertRemoteEndpoint.c)
 *     WfpProcessInTransportStackIndication @ 0x1C004FEF0 (WfpProcessInTransportStackIndication.c)
 *     WfpAleMatchStatefulEndpoint @ 0x1C0053340 (WfpAleMatchStatefulEndpoint.c)
 *     WfpAleFastUdpInspection @ 0x1C00546A0 (WfpAleFastUdpInspection.c)
 *     WfpAleAuthorizeAccept @ 0x1C00686A0 (WfpAleAuthorizeAccept.c)
 *     WfpAlepAuthorizeAccept @ 0x1C0069E30 (WfpAlepAuthorizeAccept.c)
 *     WfpAleReauthorizeInboundConnection @ 0x1C006EF18 (WfpAleReauthorizeInboundConnection.c)
 *     WfpAleAuthorizeReceive @ 0x1C0070AF0 (WfpAleAuthorizeReceive.c)
 *     WfpAlepAuthorizeReceive @ 0x1C00716E0 (WfpAlepAuthorizeReceive.c)
 *     WfpAlepEndpointCleanupWorkQueueRoutine @ 0x1C0077CA0 (WfpAlepEndpointCleanupWorkQueueRoutine.c)
 *     WfpAlepFreeRemoteEndpointsForEndpointContext @ 0x1C0077D9C (WfpAlepFreeRemoteEndpointsForEndpointContext.c)
 *     WfpAleEndpointTeardownHandler @ 0x1C0078058 (WfpAleEndpointTeardownHandler.c)
 *     WfpAleDeleteRemoteEndpointLru @ 0x1C00784CC (WfpAleDeleteRemoteEndpointLru.c)
 *     WfpAlepDeleteEntryFromTable @ 0x1C0078580 (WfpAlepDeleteEntryFromTable.c)
 *     WfpAleForceReclassifyLayer @ 0x1C008FB20 (WfpAleForceReclassifyLayer.c)
 *     WfpAleStreamLayerChanged @ 0x1C00915B0 (WfpAleStreamLayerChanged.c)
 *     WfpAleSetUdpCachedRemoteEndpoint @ 0x1C00A504C (WfpAleSetUdpCachedRemoteEndpoint.c)
 *     ProcessNDRecvControlIcmp @ 0x1C0125A5C (ProcessNDRecvControlIcmp.c)
 *     WfpDestroyNextHopCtxt @ 0x1C01264D4 (WfpDestroyNextHopCtxt.c)
 *     WfpAleCancelEndpointDeleteNotification @ 0x1C012EEC0 (WfpAleCancelEndpointDeleteNotification.c)
 *     WfpAleReleaseAsyncCompletionLocalContext @ 0x1C012F4F0 (WfpAleReleaseAsyncCompletionLocalContext.c)
 *     WfpAleReleaseEndpointContext @ 0x1C0130830 (WfpAleReleaseEndpointContext.c)
 *     AleRedirectRecordFree @ 0x1C0130BD0 (AleRedirectRecordFree.c)
 *     AlepReleaseBindRequestInspectContext @ 0x1C0132130 (AlepReleaseBindRequestInspectContext.c)
 *     AlepReleaseConnectRequestInspectContext @ 0x1C01321A0 (AlepReleaseConnectRequestInspectContext.c)
 *     WfpAleEDPPolicyChangedForProcess @ 0x1C0132F60 (WfpAleEDPPolicyChangedForProcess.c)
 *     WfpAlepFindEndpointsForEDPPolicyChange @ 0x1C0133B0C (WfpAlepFindEndpointsForEDPPolicyChange.c)
 *     WfpAlepQuerySecurity @ 0x1C0134878 (WfpAlepQuerySecurity.c)
 *     WfpAlepSecureSocketAddComplete @ 0x1C0134E60 (WfpAlepSecureSocketAddComplete.c)
 *     WfpAleEdgeTraversalQuery @ 0x1C01356D0 (WfpAleEdgeTraversalQuery.c)
 *     WfpAleCloseRemoteEndpointConnection @ 0x1C0135F60 (WfpAleCloseRemoteEndpointConnection.c)
 *     WfpAlepAuthorizeCompletionCommon @ 0x1C01382E0 (WfpAlepAuthorizeCompletionCommon.c)
 *     WfpAlepAuthorizeListenSecureCompletion @ 0x1C01388F0 (WfpAlepAuthorizeListenSecureCompletion.c)
 *     WfpLookupSecurityDescriptorAndUpdateCount @ 0x1C013A338 (WfpLookupSecurityDescriptorAndUpdateCount.c)
 *     WfpAleReleaseTokenInformation @ 0x1C013D818 (WfpAleReleaseTokenInformation.c)
 *     WfpAleSetOrClearPeerTokenInformation @ 0x1C013D834 (WfpAleSetOrClearPeerTokenInformation.c)
 *     WfpAleVerifyIdentitiesEqual @ 0x1C013DA00 (WfpAleVerifyIdentitiesEqual.c)
 *     WfpAlepCopyPeerTokenInformation @ 0x1C013DB5C (WfpAlepCopyPeerTokenInformation.c)
 *     WfpAlepFreePeerTokenInformation @ 0x1C013DC98 (WfpAlepFreePeerTokenInformation.c)
 *     WfpAleReleaseTokenInformationById @ 0x1C013F100 (WfpAleReleaseTokenInformationById.c)
 *     WfpAleProcessEndpointPropertiesQuery @ 0x1C0140E90 (WfpAleProcessEndpointPropertiesQuery.c)
 *     WfpAleQueryTokenById @ 0x1C0141334 (WfpAleQueryTokenById.c)
 *     WfpExitProcessNotifyRoutine @ 0x1C0141848 (WfpExitProcessNotifyRoutine.c)
 *     IPSecDestroyOutboundSessionContextEx @ 0x1C0249FBC (IPSecDestroyOutboundSessionContextEx.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00AA760 (_guard_dispatch_icall_nop.c)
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
