/*
 * XREFs of PplpLazyInitializeLookasideList @ 0x1C0030658
 * Callers:
 *     TcpTcbReassemblyRetrieveSegments @ 0x1C0005A90 (TcpTcbReassemblyRetrieveSegments.c)
 *     TcpTcbReassemblyInsertNetBufferList @ 0x1C0006030 (TcpTcbReassemblyInsertNetBufferList.c)
 *     WfpAleDereferenceSecureSocketPolicy @ 0x1C0019618 (WfpAleDereferenceSecureSocketPolicy.c)
 *     TcpCleanupEndpointWorkQueueRoutine @ 0x1C0019BA0 (TcpCleanupEndpointWorkQueueRoutine.c)
 *     WfpAleFreeCredentialInformation @ 0x1C001A9CC (WfpAleFreeCredentialInformation.c)
 *     WfpAleFreeTokenInformation @ 0x1C001AA90 (WfpAleFreeTokenInformation.c)
 *     WfpCreateProcessNotifyRoutine @ 0x1C001B9A0 (WfpCreateProcessNotifyRoutine.c)
 *     WfpAlepTokenInformationCleanup @ 0x1C001C6F0 (WfpAlepTokenInformationCleanup.c)
 *     WfpShimReturnStorageForClassifyValues @ 0x1C001E1D4 (WfpShimReturnStorageForClassifyValues.c)
 *     AleEdgeIFsFlushCache @ 0x1C001F3E8 (AleEdgeIFsFlushCache.c)
 *     WfpShimGetStorageForClassifyValues @ 0x1C001F4F8 (WfpShimGetStorageForClassifyValues.c)
 *     TcpShutdownTimeWaitTcb @ 0x1C0021140 (TcpShutdownTimeWaitTcb.c)
 *     TcpCleanupTcbWorkQueueRoutine @ 0x1C0021DA0 (TcpCleanupTcbWorkQueueRoutine.c)
 *     TcpRemoveTcbTuple @ 0x1C00244DC (TcpRemoveTcbTuple.c)
 *     WfpAlepEndpointCleanup @ 0x1C0025970 (WfpAlepEndpointCleanup.c)
 *     WfpAleInsertRemoteEndpoint @ 0x1C002D1F4 (WfpAleInsertRemoteEndpoint.c)
 *     WfpAlepAuthorizeSend @ 0x1C002E058 (WfpAlepAuthorizeSend.c)
 *     WfpAllocateFromPerProcessorLookasideList @ 0x1C0030548 (WfpAllocateFromPerProcessorLookasideList.c)
 *     TcpCreateAndAcceptTcb @ 0x1C004CDE0 (TcpCreateAndAcceptTcb.c)
 *     WfpProcessInTransportStackIndication @ 0x1C004FEF0 (WfpProcessInTransportStackIndication.c)
 *     WfpAlepAuthorizeConnect @ 0x1C0061808 (WfpAlepAuthorizeConnect.c)
 *     TcpCreateEndpoint @ 0x1C0064E14 (TcpCreateEndpoint.c)
 *     WfpAleAcquireTokenInformationFromToken @ 0x1C0065934 (WfpAleAcquireTokenInformationFromToken.c)
 *     WfpAleEndpointCreationHandler @ 0x1C0067340 (WfpAleEndpointCreationHandler.c)
 *     WfpAlepAuthorizeAccept @ 0x1C0069E30 (WfpAlepAuthorizeAccept.c)
 *     WfpAlepReauthorizeInboundConnection @ 0x1C006C670 (WfpAlepReauthorizeInboundConnection.c)
 *     WfpAlepAuthorizeReceive @ 0x1C00716E0 (WfpAlepAuthorizeReceive.c)
 *     TcpCreateAndConnectTcb @ 0x1C00837A8 (TcpCreateAndConnectTcb.c)
 *     WfpAlepProcessInformationCleanup @ 0x1C0084680 (WfpAlepProcessInformationCleanup.c)
 *     WfpAleFreeRemoteEndpoint @ 0x1C00850E0 (WfpAleFreeRemoteEndpoint.c)
 *     WfpAlepFreePeerInformation @ 0x1C0088970 (WfpAlepFreePeerInformation.c)
 *     WfpAleInsertCredentialInformation @ 0x1C00A030C (WfpAleInsertCredentialInformation.c)
 *     TcpBuildMdlChain @ 0x1C00A137C (TcpBuildMdlChain.c)
 *     TcpDestroyMdlChain @ 0x1C00A1518 (TcpDestroyMdlChain.c)
 *     TcpTcbReassemblyFreeHeader @ 0x1C00A655C (TcpTcbReassemblyFreeHeader.c)
 *     WfpAleFree @ 0x1C00A8B30 (WfpAleFree.c)
 *     WfpAleGetPolicyAppIdTagFromToken @ 0x1C00A8BD0 (WfpAleGetPolicyAppIdTagFromToken.c)
 *     TcpSelectWildcardPort @ 0x1C0105B10 (TcpSelectWildcardPort.c)
 *     TcpCleanupSynTcb @ 0x1C010F9B0 (TcpCleanupSynTcb.c)
 *     TcpCreateSynTcb @ 0x1C010FF94 (TcpCreateSynTcb.c)
 *     InetStartInspectionModule @ 0x1C01208D4 (InetStartInspectionModule.c)
 *     InetStopInspectionModule @ 0x1C01210E4 (InetStopInspectionModule.c)
 *     WfpAddRemovePerProcessorContexts @ 0x1C0124850 (WfpAddRemovePerProcessorContexts.c)
 *     WfpAleSecureSocketAdd @ 0x1C01342EC (WfpAleSecureSocketAdd.c)
 *     WfpAlepSecureSocketAddComplete @ 0x1C0134E60 (WfpAlepSecureSocketAddComplete.c)
 *     WfpAlepSecureSocketDeleteComplete @ 0x1C0135110 (WfpAlepSecureSocketDeleteComplete.c)
 *     WfpAleHandleSendCompletion @ 0x1C0137304 (WfpAleHandleSendCompletion.c)
 *     WfpAlepAuthorizeReceiveCompletion @ 0x1C0138210 (WfpAlepAuthorizeReceiveCompletion.c)
 *     WfpAlepAuthorizeConnectCompletion @ 0x1C01384E0 (WfpAlepAuthorizeConnectCompletion.c)
 *     WfpAlepAuthorizeConnectSecureCompletion @ 0x1C0138710 (WfpAlepAuthorizeConnectSecureCompletion.c)
 *     WfpAlepAuthorizeListenCompletion @ 0x1C01387C0 (WfpAlepAuthorizeListenCompletion.c)
 *     WfpAlepAuthorizeListenSecureCompletion @ 0x1C01388F0 (WfpAlepAuthorizeListenSecureCompletion.c)
 *     WfpAlepAuthorizePortCompletion @ 0x1C01389E0 (WfpAlepAuthorizePortCompletion.c)
 *     WfpAlepAuthorizePortSecureCompletion @ 0x1C0138B90 (WfpAlepAuthorizePortSecureCompletion.c)
 *     WfpAlepAuthorizeRawCompletion @ 0x1C0138D40 (WfpAlepAuthorizeRawCompletion.c)
 *     WfpAlepAuthorizeSendSecureCompletion @ 0x1C0138EC0 (WfpAlepAuthorizeSendSecureCompletion.c)
 *     WfpAleInsertPeerInformation @ 0x1C013E638 (WfpAleInsertPeerInformation.c)
 *     WfpAleInsertProcessInformation @ 0x1C013F2F8 (WfpAleInsertProcessInformation.c)
 *     WfpAleInitializeProcessNotification @ 0x1C01416A4 (WfpAleInitializeProcessNotification.c)
 *     WfpAleAcquirePackageIdentityFromToken @ 0x1C022A4A8 (WfpAleAcquirePackageIdentityFromToken.c)
 *     WfpAleAcquireFqbnFromToken @ 0x1C022A5EC (WfpAleAcquireFqbnFromToken.c)
 *     IPSecDestroyInboundPacketContext @ 0x1C0249E40 (IPSecDestroyInboundPacketContext.c)
 *     IPSecDestroyOutboundSessionContextEx @ 0x1C0249FBC (IPSecDestroyOutboundSessionContextEx.c)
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
