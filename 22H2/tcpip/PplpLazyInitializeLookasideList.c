/*
 * XREFs of PplpLazyInitializeLookasideList @ 0x1C005C6B4
 * Callers:
 *     WfpAlepAuthorizeConnect @ 0x1C000D448 (WfpAlepAuthorizeConnect.c)
 *     TcpCreateEndpoint @ 0x1C00108C4 (TcpCreateEndpoint.c)
 *     WfpAleAcquireTokenInformationFromToken @ 0x1C00113E4 (WfpAleAcquireTokenInformationFromToken.c)
 *     WfpAleEndpointCreationHandler @ 0x1C0012DF0 (WfpAleEndpointCreationHandler.c)
 *     WfpAlepAuthorizeAccept @ 0x1C00158E0 (WfpAlepAuthorizeAccept.c)
 *     WfpAlepReauthorizeInboundConnection @ 0x1C0018120 (WfpAlepReauthorizeInboundConnection.c)
 *     WfpAlepAuthorizeReceive @ 0x1C001D190 (WfpAlepAuthorizeReceive.c)
 *     TcpCreateAndAcceptTcb @ 0x1C003BFD0 (TcpCreateAndAcceptTcb.c)
 *     WfpProcessInTransportStackIndication @ 0x1C003F0E0 (WfpProcessInTransportStackIndication.c)
 *     WfpAleDereferenceSecureSocketPolicy @ 0x1C00467FC (WfpAleDereferenceSecureSocketPolicy.c)
 *     TcpCleanupEndpointWorkQueueRoutine @ 0x1C0046D20 (TcpCleanupEndpointWorkQueueRoutine.c)
 *     WfpAleFreeCredentialInformation @ 0x1C00478EC (WfpAleFreeCredentialInformation.c)
 *     WfpAleFreeTokenInformation @ 0x1C00479B0 (WfpAleFreeTokenInformation.c)
 *     WfpCreateProcessNotifyRoutine @ 0x1C00488C0 (WfpCreateProcessNotifyRoutine.c)
 *     WfpAlepTokenInformationCleanup @ 0x1C0049610 (WfpAlepTokenInformationCleanup.c)
 *     WfpShimReturnStorageForClassifyValues @ 0x1C004B0F4 (WfpShimReturnStorageForClassifyValues.c)
 *     AleEdgeIFsFlushCache @ 0x1C004C308 (AleEdgeIFsFlushCache.c)
 *     WfpShimGetStorageForClassifyValues @ 0x1C004C418 (WfpShimGetStorageForClassifyValues.c)
 *     TcpShutdownTimeWaitTcb @ 0x1C004E060 (TcpShutdownTimeWaitTcb.c)
 *     TcpCleanupTcbWorkQueueRoutine @ 0x1C004ECC0 (TcpCleanupTcbWorkQueueRoutine.c)
 *     TcpRemoveTcbTuple @ 0x1C005116C (TcpRemoveTcbTuple.c)
 *     WfpAlepEndpointCleanup @ 0x1C00525F0 (WfpAlepEndpointCleanup.c)
 *     WfpAleInsertRemoteEndpoint @ 0x1C0059E74 (WfpAleInsertRemoteEndpoint.c)
 *     WfpAlepAuthorizeSend @ 0x1C005ACD8 (WfpAlepAuthorizeSend.c)
 *     WfpAllocateFromPerProcessorLookasideList @ 0x1C005C5A4 (WfpAllocateFromPerProcessorLookasideList.c)
 *     TcpTcbReassemblyRetrieveSegments @ 0x1C0066C80 (TcpTcbReassemblyRetrieveSegments.c)
 *     TcpTcbReassemblyInsertNetBufferList @ 0x1C0067220 (TcpTcbReassemblyInsertNetBufferList.c)
 *     TcpCreateAndConnectTcb @ 0x1C00824E8 (TcpCreateAndConnectTcb.c)
 *     WfpAlepProcessInformationCleanup @ 0x1C00833C0 (WfpAlepProcessInformationCleanup.c)
 *     WfpAleFreeRemoteEndpoint @ 0x1C0083BC0 (WfpAleFreeRemoteEndpoint.c)
 *     WfpAlepFreePeerInformation @ 0x1C0087420 (WfpAlepFreePeerInformation.c)
 *     WfpAleInsertCredentialInformation @ 0x1C009E45C (WfpAleInsertCredentialInformation.c)
 *     TcpBuildMdlChain @ 0x1C009F31C (TcpBuildMdlChain.c)
 *     TcpDestroyMdlChain @ 0x1C009F4B8 (TcpDestroyMdlChain.c)
 *     TcpTcbReassemblyFreeHeader @ 0x1C00A4498 (TcpTcbReassemblyFreeHeader.c)
 *     WfpAleFree @ 0x1C00A590C (WfpAleFree.c)
 *     WfpAleGetPolicyAppIdTagFromToken @ 0x1C00A59AC (WfpAleGetPolicyAppIdTagFromToken.c)
 *     TcpSelectWildcardPort @ 0x1C01043F0 (TcpSelectWildcardPort.c)
 *     TcpCleanupSynTcb @ 0x1C010E290 (TcpCleanupSynTcb.c)
 *     TcpCreateSynTcb @ 0x1C010E874 (TcpCreateSynTcb.c)
 *     InetStartInspectionModule @ 0x1C011F164 (InetStartInspectionModule.c)
 *     InetStopInspectionModule @ 0x1C011F974 (InetStopInspectionModule.c)
 *     WfpAddRemovePerProcessorContexts @ 0x1C01230E0 (WfpAddRemovePerProcessorContexts.c)
 *     WfpAleSecureSocketAdd @ 0x1C01329EC (WfpAleSecureSocketAdd.c)
 *     WfpAlepSecureSocketAddComplete @ 0x1C0133500 (WfpAlepSecureSocketAddComplete.c)
 *     WfpAlepSecureSocketDeleteComplete @ 0x1C01337B0 (WfpAlepSecureSocketDeleteComplete.c)
 *     WfpAleHandleSendCompletion @ 0x1C01359A4 (WfpAleHandleSendCompletion.c)
 *     WfpAlepAuthorizeReceiveCompletion @ 0x1C0136810 (WfpAlepAuthorizeReceiveCompletion.c)
 *     WfpAlepAuthorizeConnectCompletion @ 0x1C0136AE0 (WfpAlepAuthorizeConnectCompletion.c)
 *     WfpAlepAuthorizeConnectSecureCompletion @ 0x1C0136D10 (WfpAlepAuthorizeConnectSecureCompletion.c)
 *     WfpAlepAuthorizeListenCompletion @ 0x1C0136DC0 (WfpAlepAuthorizeListenCompletion.c)
 *     WfpAlepAuthorizeListenSecureCompletion @ 0x1C0136EF0 (WfpAlepAuthorizeListenSecureCompletion.c)
 *     WfpAlepAuthorizePortCompletion @ 0x1C0136FE0 (WfpAlepAuthorizePortCompletion.c)
 *     WfpAlepAuthorizePortSecureCompletion @ 0x1C0137190 (WfpAlepAuthorizePortSecureCompletion.c)
 *     WfpAlepAuthorizeRawCompletion @ 0x1C0137340 (WfpAlepAuthorizeRawCompletion.c)
 *     WfpAlepAuthorizeSendSecureCompletion @ 0x1C01374C0 (WfpAlepAuthorizeSendSecureCompletion.c)
 *     WfpAleInsertPeerInformation @ 0x1C013CD04 (WfpAleInsertPeerInformation.c)
 *     WfpAleInsertProcessInformation @ 0x1C013DAB8 (WfpAleInsertProcessInformation.c)
 *     WfpAleInitializeProcessNotification @ 0x1C013FE64 (WfpAleInitializeProcessNotification.c)
 *     WfpAleAcquirePackageIdentityFromToken @ 0x1C0229320 (WfpAleAcquirePackageIdentityFromToken.c)
 *     WfpAleAcquireFqbnFromToken @ 0x1C0229464 (WfpAleAcquireFqbnFromToken.c)
 *     IPSecDestroyInboundPacketContext @ 0x1C0248DA8 (IPSecDestroyInboundPacketContext.c)
 *     IPSecDestroyOutboundSessionContextEx @ 0x1C0248F24 (IPSecDestroyOutboundSessionContextEx.c)
 * Callees:
 *     <none>
 */

void __fastcall PplpLazyInitializeLookasideList(__int64 a1, __int64 a2)
{
  KIRQL v4; // bp

  v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a2 + 104));
  if ( !*(_BYTE *)(a2 + 112) )
  {
    ExInitializeLookasideListEx(
      (PLOOKASIDE_LIST_EX)a2,
      PplGenericAllocateFunction,
      PplGenericFreeFunction,
      *(POOL_TYPE *)(a1 + 24),
      *(_DWORD *)(a1 + 4),
      *(_QWORD *)(a1 + 16),
      *(_DWORD *)(a1 + 8),
      *(_WORD *)(a1 + 28));
    *(_BYTE *)(a2 + 112) = 1;
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(a2 + 104), v4);
}
