/*
 * XREFs of WfpAleDecrementWaitRef @ 0x1C0052C34
 * Callers:
 *     WfpAleAuthorizeAccept @ 0x1C0014150 (WfpAleAuthorizeAccept.c)
 *     WfpAlepAuthorizeAccept @ 0x1C00158E0 (WfpAlepAuthorizeAccept.c)
 *     WfpAleReauthorizeInboundConnection @ 0x1C001A9C8 (WfpAleReauthorizeInboundConnection.c)
 *     WfpAleAuthorizeReceive @ 0x1C001C5A0 (WfpAleAuthorizeReceive.c)
 *     WfpAlepAuthorizeReceive @ 0x1C001D190 (WfpAlepAuthorizeReceive.c)
 *     WfpProcessInTransportStackIndication @ 0x1C003F0E0 (WfpProcessInTransportStackIndication.c)
 *     WfpAleMatchStatefulEndpoint @ 0x1C0042370 (WfpAleMatchStatefulEndpoint.c)
 *     WfpAleFastUdpInspection @ 0x1C00436D0 (WfpAleFastUdpInspection.c)
 *     WfpAleRequestEndpointDeleteNotification @ 0x1C0046600 (WfpAleRequestEndpointDeleteNotification.c)
 *     CreateProcessNotifyRoutineEx @ 0x1C0048780 (CreateProcessNotifyRoutineEx.c)
 *     UdpCloseEndpoint @ 0x1C0051398 (UdpCloseEndpoint.c)
 *     WfpAlepEndpointCleanup @ 0x1C00525F0 (WfpAlepEndpointCleanup.c)
 *     WfpAleInsertRemoteEndpoint @ 0x1C0059E74 (WfpAleInsertRemoteEndpoint.c)
 *     WfpAlepEndpointCleanupWorkQueueRoutine @ 0x1C007B460 (WfpAlepEndpointCleanupWorkQueueRoutine.c)
 *     WfpAlepFreeRemoteEndpointsForEndpointContext @ 0x1C007B55C (WfpAlepFreeRemoteEndpointsForEndpointContext.c)
 *     WfpAleEndpointTeardownHandler @ 0x1C007B818 (WfpAleEndpointTeardownHandler.c)
 *     WfpAleDeleteRemoteEndpointLru @ 0x1C007BC8C (WfpAleDeleteRemoteEndpointLru.c)
 *     WfpAlepDeleteEntryFromTable @ 0x1C007BD40 (WfpAlepDeleteEntryFromTable.c)
 *     WfpAleForceReclassifyLayer @ 0x1C008DC70 (WfpAleForceReclassifyLayer.c)
 *     WfpAleStreamLayerChanged @ 0x1C008F700 (WfpAleStreamLayerChanged.c)
 *     WfpAleSetUdpCachedRemoteEndpoint @ 0x1C00A2FCC (WfpAleSetUdpCachedRemoteEndpoint.c)
 *     ProcessNDRecvControlIcmp @ 0x1C01242C4 (ProcessNDRecvControlIcmp.c)
 *     WfpDestroyNextHopCtxt @ 0x1C0124D3C (WfpDestroyNextHopCtxt.c)
 *     WfpAleCancelEndpointDeleteNotification @ 0x1C012D660 (WfpAleCancelEndpointDeleteNotification.c)
 *     WfpAleReleaseAsyncCompletionLocalContext @ 0x1C012DC90 (WfpAleReleaseAsyncCompletionLocalContext.c)
 *     WfpAleReleaseEndpointContext @ 0x1C012EFD0 (WfpAleReleaseEndpointContext.c)
 *     AleRedirectRecordFree @ 0x1C012F370 (AleRedirectRecordFree.c)
 *     AlepReleaseBindRequestInspectContext @ 0x1C0130830 (AlepReleaseBindRequestInspectContext.c)
 *     AlepReleaseConnectRequestInspectContext @ 0x1C01308A0 (AlepReleaseConnectRequestInspectContext.c)
 *     WfpAleEDPPolicyChangedForProcess @ 0x1C0131660 (WfpAleEDPPolicyChangedForProcess.c)
 *     WfpAlepFindEndpointsForEDPPolicyChange @ 0x1C013220C (WfpAlepFindEndpointsForEDPPolicyChange.c)
 *     WfpAlepQuerySecurity @ 0x1C0132F18 (WfpAlepQuerySecurity.c)
 *     WfpAlepSecureSocketAddComplete @ 0x1C0133500 (WfpAlepSecureSocketAddComplete.c)
 *     WfpAleEdgeTraversalQuery @ 0x1C0133D70 (WfpAleEdgeTraversalQuery.c)
 *     WfpAleCloseRemoteEndpointConnection @ 0x1C0134600 (WfpAleCloseRemoteEndpointConnection.c)
 *     WfpAlepAuthorizeCompletionCommon @ 0x1C01368E0 (WfpAlepAuthorizeCompletionCommon.c)
 *     WfpAlepAuthorizeListenSecureCompletion @ 0x1C0136EF0 (WfpAlepAuthorizeListenSecureCompletion.c)
 *     WfpLookupSecurityDescriptorAndUpdateCount @ 0x1C0138938 (WfpLookupSecurityDescriptorAndUpdateCount.c)
 *     WfpAleReleaseTokenInformation @ 0x1C013BE18 (WfpAleReleaseTokenInformation.c)
 *     WfpAleSetOrClearPeerTokenInformation @ 0x1C013BE34 (WfpAleSetOrClearPeerTokenInformation.c)
 *     WfpAleVerifyIdentitiesEqual @ 0x1C013C000 (WfpAleVerifyIdentitiesEqual.c)
 *     WfpAlepCopyPeerTokenInformation @ 0x1C013C108 (WfpAlepCopyPeerTokenInformation.c)
 *     WfpAlepFreePeerTokenInformation @ 0x1C013C244 (WfpAlepFreePeerTokenInformation.c)
 *     WfpAleReleaseTokenInformationById @ 0x1C013D8C0 (WfpAleReleaseTokenInformationById.c)
 *     WfpAleProcessEndpointPropertiesQuery @ 0x1C013F650 (WfpAleProcessEndpointPropertiesQuery.c)
 *     WfpAleQueryTokenById @ 0x1C013FAF4 (WfpAleQueryTokenById.c)
 *     WfpExitProcessNotifyRoutine @ 0x1C0140008 (WfpExitProcessNotifyRoutine.c)
 *     IPSecDestroyOutboundSessionContextEx @ 0x1C0248F24 (IPSecDestroyOutboundSessionContextEx.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00A6EB0 (_guard_dispatch_icall_nop.c)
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
