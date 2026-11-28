/*
 * XREFs of memmove @ 0x1C00A6EC0
 * Callers:
 *     TcpCreateAndConnectTcbRateLimitComplete @ 0x1C00041AC (TcpCreateAndConnectTcbRateLimitComplete.c)
 *     TcpSegmentTcbSend @ 0x1C000A4C0 (TcpSegmentTcbSend.c)
 *     WfpAleAcquireTokenInformationFromToken @ 0x1C00113E4 (WfpAleAcquireTokenInformationFromToken.c)
 *     UdpReceiveDatagrams @ 0x1C001F7C0 (UdpReceiveDatagrams.c)
 *     IpNlpSetSessionInfo @ 0x1C00273E0 (IpNlpSetSessionInfo.c)
 *     IppEnumerateInterfaceAddresses @ 0x1C002A040 (IppEnumerateInterfaceAddresses.c)
 *     IppFillPathInformation @ 0x1C002BB40 (IppFillPathInformation.c)
 *     IppFindBestSourceAddressOnInterfaceUnderLock @ 0x1C002C3C8 (IppFindBestSourceAddressOnInterfaceUnderLock.c)
 *     IppGetAllBestRouteParameters @ 0x1C002C77C (IppGetAllBestRouteParameters.c)
 *     IppFillUnicastRouteData @ 0x1C002E380 (IppFillUnicastRouteData.c)
 *     IppAllocatePathUnderLock @ 0x1C003214C (IppAllocatePathUnderLock.c)
 *     IpNlpSetPathInfo @ 0x1C00325D0 (IpNlpSetPathInfo.c)
 *     IppProcessAncillaryData @ 0x1C0034BD4 (IppProcessAncillaryData.c)
 *     IppProcessSessionState @ 0x1C0036A08 (IppProcessSessionState.c)
 *     IppSendDatagramsCommon @ 0x1C0036BC0 (IppSendDatagramsCommon.c)
 *     IppPacketizeDatagrams @ 0x1C00388D0 (IppPacketizeDatagrams.c)
 *     TcpCreateAndAcceptTcb @ 0x1C003BFD0 (TcpCreateAndAcceptTcb.c)
 *     Ipv4pFragmentPacketHelper @ 0x1C003ECF0 (Ipv4pFragmentPacketHelper.c)
 *     IppFindOrCreatePath @ 0x1C0040600 (IppFindOrCreatePath.c)
 *     Ipv6pUpdateAutoConfiguredAddressesUnderLock @ 0x1C00447AC (Ipv6pUpdateAutoConfiguredAddressesUnderLock.c)
 *     WfpAlepCopyByteBlob @ 0x1C0045864 (WfpAlepCopyByteBlob.c)
 *     WfpAleProcessSocketOption @ 0x1C0045A28 (WfpAleProcessSocketOption.c)
 *     WfpAlepSetSecurity @ 0x1C004728C (WfpAlepSetSecurity.c)
 *     TcpCreateListener @ 0x1C0047C94 (TcpCreateListener.c)
 *     TcpCreateTimeWaitTcb @ 0x1C004D6B4 (TcpCreateTimeWaitTcb.c)
 *     TcpShutdownTcb @ 0x1C004F2F0 (TcpShutdownTcb.c)
 *     IppSendError @ 0x1C005D0B8 (IppSendError.c)
 *     IpGetAllNeighborParameters @ 0x1C005E1E0 (IpGetAllNeighborParameters.c)
 *     IppNotifyNeighborChangeAtPassive @ 0x1C005E300 (IppNotifyNeighborChangeAtPassive.c)
 *     IppFillNeighborParametersUnderLock @ 0x1C005F570 (IppFillNeighborParametersUnderLock.c)
 *     IppInitializeNeighbor @ 0x1C006199C (IppInitializeNeighbor.c)
 *     Ipv6pSendNeighborSolicitation @ 0x1C00621C0 (Ipv6pSendNeighborSolicitation.c)
 *     IppUpdateNeighborAddress @ 0x1C0063040 (IppUpdateNeighborAddress.c)
 *     IppInternalQueryAncillaryData @ 0x1C007C1E0 (IppInternalQueryAncillaryData.c)
 *     Ipv4pFillProtocolHeader @ 0x1C007DD50 (Ipv4pFillProtocolHeader.c)
 *     IpNlpQuerySessionInfo @ 0x1C007EA50 (IpNlpQuerySessionInfo.c)
 *     IpNlpInheritSessionInfo @ 0x1C0080010 (IpNlpInheritSessionInfo.c)
 *     TcpCreateAndConnectTcb @ 0x1C00824E8 (TcpCreateAndConnectTcb.c)
 *     IppCreateClonePacketForRaw @ 0x1C0083568 (IppCreateClonePacketForRaw.c)
 *     IppProcessRawData @ 0x1C00861F0 (IppProcessRawData.c)
 *     RngGetBufferRngPoolUnderLock @ 0x1C0086C4C (RngGetBufferRngPoolUnderLock.c)
 *     TcpRecentFailureTrace @ 0x1C0087AC0 (TcpRecentFailureTrace.c)
 *     FlpSendPacketsHelper @ 0x1C0089130 (FlpSendPacketsHelper.c)
 *     FlpSetWolPattern @ 0x1C008A3BC (FlpSetWolPattern.c)
 *     FlpCoalesceMulticastSet @ 0x1C008AEB8 (FlpCoalesceMulticastSet.c)
 *     FlpCreateGroup @ 0x1C008B03C (FlpCreateGroup.c)
 *     IpGetAllResolveNeighborParameters @ 0x1C008D480 (IpGetAllResolveNeighborParameters.c)
 *     Ipv6pSendRouterSolicitationOnSubInterface @ 0x1C008E734 (Ipv6pSendRouterSolicitationOnSubInterface.c)
 *     IppCreateLocalAddress @ 0x1C008E84C (IppCreateLocalAddress.c)
 *     IppFindOrCreateLocalAddressIdentifier @ 0x1C008EC20 (IppFindOrCreateLocalAddressIdentifier.c)
 *     FlStatus @ 0x1C008F260 (FlStatus.c)
 *     IpFlcReturnNetworkAddressList @ 0x1C008FC30 (IpFlcReturnNetworkAddressList.c)
 *     IppNotifyAddressChangeAtPassive @ 0x1C008FFB0 (IppNotifyAddressChangeAtPassive.c)
 *     MldpCreateMulticastDiscoveryReport @ 0x1C0096030 (MldpCreateMulticastDiscoveryReport.c)
 *     IppEnumerateAdaptiveTableEntry @ 0x1C00962A4 (IppEnumerateAdaptiveTableEntry.c)
 *     IppSetMulticastSessionState @ 0x1C0096410 (IppSetMulticastSessionState.c)
 *     IppProcessMulticastDiscoveryTimeoutEvents @ 0x1C0096B1C (IppProcessMulticastDiscoveryTimeoutEvents.c)
 *     IppQueueMulticastDiscoveryRecord @ 0x1C0096FA8 (IppQueueMulticastDiscoveryRecord.c)
 *     IppSendMulticastDiscoveryRecords @ 0x1C00970C0 (IppSendMulticastDiscoveryRecords.c)
 *     IppAddSourcesToMulticastGroup @ 0x1C0097484 (IppAddSourcesToMulticastGroup.c)
 *     IppAddSourcesToMulticastSessionState @ 0x1C0097BA8 (IppAddSourcesToMulticastSessionState.c)
 *     IppGetMulticastSessionStateSourceList @ 0x1C0097CDC (IppGetMulticastSessionStateSourceList.c)
 *     IppGetAllLocalAddressParameters @ 0x1C0098284 (IppGetAllLocalAddressParameters.c)
 *     UdpConnectRedirect @ 0x1C009906C (UdpConnectRedirect.c)
 *     CreateUDPConnectRedirectCallbackContext @ 0x1C0099330 (CreateUDPConnectRedirectCallbackContext.c)
 *     IgmppCreateMulticastDiscoveryReport @ 0x1C0099400 (IgmppCreateMulticastDiscoveryReport.c)
 *     IpNlpFastContinueSendLoopbackDatagrams @ 0x1C009AC30 (IpNlpFastContinueSendLoopbackDatagrams.c)
 *     IpGetAllGlobalParameters @ 0x1C009B9F0 (IpGetAllGlobalParameters.c)
 *     CreateNewEventEntry @ 0x1C009C62C (CreateNewEventEntry.c)
 *     IpGetAllCompartmentParameters @ 0x1C009E0D0 (IpGetAllCompartmentParameters.c)
 *     IpGetAllIcmpParameters @ 0x1C00A2610 (IpGetAllIcmpParameters.c)
 *     WfpAleExtractExplicitCredentials @ 0x1C00A3E9C (WfpAleExtractExplicitCredentials.c)
 *     Ipv6pCreatePublicAddress @ 0x1C00A6860 (Ipv6pCreatePublicAddress.c)
 *     Ipv6pGenerateLinkLayerSuffixAddress @ 0x1C00A6964 (Ipv6pGenerateLinkLayerSuffixAddress.c)
 *     TcpipGetAppNameFromProcess @ 0x1C00EDFB0 (TcpipGetAppNameFromProcess.c)
 *     NetioRingBufferPop @ 0x1C00F5054 (NetioRingBufferPop.c)
 *     TcpQueryBinaryValueKey @ 0x1C00F8404 (TcpQueryBinaryValueKey.c)
 *     TcpOptionsForSynSend @ 0x1C00FE068 (TcpOptionsForSynSend.c)
 *     TcpPlumbWakePattern @ 0x1C0102BA0 (TcpPlumbWakePattern.c)
 *     TcpSetFastopenPathInfoTcb @ 0x1C01048AC (TcpSetFastopenPathInfoTcb.c)
 *     TcpGetIsn @ 0x1C010B5B8 (TcpGetIsn.c)
 *     TcpCreateSynTcb @ 0x1C010E874 (TcpCreateSynTcb.c)
 *     TcpTcbReassemblyAdvanceHeader @ 0x1C01159EC (TcpTcbReassemblyAdvanceHeader.c)
 *     UdpCreateAndActivateEndpoint @ 0x1C011A7A8 (UdpCreateAndActivateEndpoint.c)
 *     RawCreateAndActivateEndpoint @ 0x1C011D0E4 (RawCreateAndActivateEndpoint.c)
 *     AlepCreateRedirectCallbackContext @ 0x1C011EBC8 (AlepCreateRedirectCallbackContext.c)
 *     InetStartInspectionModule @ 0x1C011F164 (InetStartInspectionModule.c)
 *     TlShimInjectRedirectedPacket @ 0x1C0121FC8 (TlShimInjectRedirectedPacket.c)
 *     WfpTagAppIdToNblForRio @ 0x1C0123F08 (WfpTagAppIdToNblForRio.c)
 *     TlShimDiscoverPhysicalNexthopInterface @ 0x1C01257B8 (TlShimDiscoverPhysicalNexthopInterface.c)
 *     WfpTlShimFillRedirectContextCmsg @ 0x1C0126900 (WfpTlShimFillRedirectContextCmsg.c)
 *     WfpNlShimDiscoverPhysicalNexthopInterface @ 0x1C012BE10 (WfpNlShimDiscoverPhysicalNexthopInterface.c)
 *     AleInspectQueryOriginalDestination @ 0x1C012EA6C (AleInspectQueryOriginalDestination.c)
 *     AleRedirectRecordsDeserializeFromBuffer @ 0x1C012F460 (AleRedirectRecordsDeserializeFromBuffer.c)
 *     AleRedirectRecordsSerializeToBuffer @ 0x1C012F6E4 (AleRedirectRecordsSerializeToBuffer.c)
 *     AlepCreateRedirectRecord @ 0x1C0130000 (AlepCreateRedirectRecord.c)
 *     WfpAleMarshalFqbnValue @ 0x1C0130F30 (WfpAleMarshalFqbnValue.c)
 *     WfpAleCreateSecondaryAppMetaData @ 0x1C01325F4 (WfpAleCreateSecondaryAppMetaData.c)
 *     WfpAleCopyEndpointToPublic @ 0x1C01338EC (WfpAleCopyEndpointToPublic.c)
 *     WfpLookupSecurityDescriptorAndUpdateCount @ 0x1C0138938 (WfpLookupSecurityDescriptorAndUpdateCount.c)
 *     WfpSetVpnTriggerFilePaths @ 0x1C0139150 (WfpSetVpnTriggerFilePaths.c)
 *     WfpSetVpnTriggerSecurityDescriptor @ 0x1C01394F8 (WfpSetVpnTriggerSecurityDescriptor.c)
 *     WfpAleInsertPeerInformation @ 0x1C013CD04 (WfpAleInsertPeerInformation.c)
 *     WfpAleProcessExplicitCredentialQuery @ 0x1C013F6F0 (WfpAleProcessExplicitCredentialQuery.c)
 *     EQoSCreatePolicyOwner @ 0x1C01416C4 (EQoSCreatePolicyOwner.c)
 *     EQoSCreatePolicyTable @ 0x1C01417D4 (EQoSCreatePolicyTable.c)
 *     EQoSSetNetPolicy @ 0x1C01429E8 (EQoSSetNetPolicy.c)
 *     EQoSSetUrlEntry @ 0x1C0142ABC (EQoSSetUrlEntry.c)
 *     EQoSpCreateAppName @ 0x1C0143100 (EQoSpCreateAppName.c)
 *     EQoSpReturnNetPolicy @ 0x1C0144394 (EQoSpReturnNetPolicy.c)
 *     EQoSpReturnUrlPolicy @ 0x1C01448CC (EQoSpReturnUrlPolicy.c)
 *     EQoSpTrimUserPolicyList @ 0x1C0144DA0 (EQoSpTrimUserPolicyList.c)
 *     UQoSQueryPolicyByNameInternal @ 0x1C0145F48 (UQoSQueryPolicyByNameInternal.c)
 *     EQoSpCounterSetCallback @ 0x1C01485A0 (EQoSpCounterSetCallback.c)
 *     WfpBufferCopy @ 0x1C014AB60 (WfpBufferCopy.c)
 *     IpSetAllDisconnectInterfaceParameters @ 0x1C014EB70 (IpSetAllDisconnectInterfaceParameters.c)
 *     IppLogMediaSenseEvent @ 0x1C0151B0C (IppLogMediaSenseEvent.c)
 *     IppSetWolParametersWorker @ 0x1C0152B40 (IppSetWolParametersWorker.c)
 *     IppUpdateWolForAllAddresses @ 0x1C0153788 (IppUpdateWolForAllAddresses.c)
 *     IppConfigureIscsiTargetAndDefaultRoutes @ 0x1C0154FD0 (IppConfigureIscsiTargetAndDefaultRoutes.c)
 *     IppCreateForwardPath @ 0x1C01553F4 (IppCreateForwardPath.c)
 *     IppCreateUnicastRoute @ 0x1C015563C (IppCreateUnicastRoute.c)
 *     IppFillPathRodUnderLock @ 0x1C0155B78 (IppFillPathRodUnderLock.c)
 *     IppBuildFirstHeader @ 0x1C015B174 (IppBuildFirstHeader.c)
 *     IppCopySendState @ 0x1C015B4D8 (IppCopySendState.c)
 *     IppInspectBuildHeaders @ 0x1C015BE20 (IppInspectBuildHeaders.c)
 *     IppInspectInjectTlSend @ 0x1C015C410 (IppInspectInjectTlSend.c)
 *     IppPacketizeDatagramsForHeaderBuild @ 0x1C015C63C (IppPacketizeDatagramsForHeaderBuild.c)
 *     IppGetForwardInjectionParameters @ 0x1C015DB6C (IppGetForwardInjectionParameters.c)
 *     IppReverseGenericAddressArray @ 0x1C015F848 (IppReverseGenericAddressArray.c)
 *     IpEnumerateAllNeighbors @ 0x1C015FD60 (IpEnumerateAllNeighbors.c)
 *     IpGetAllLocalMulticastAddressParameters @ 0x1C0161EB0 (IpGetAllLocalMulticastAddressParameters.c)
 *     IppAddWolForAddress @ 0x1C01627D4 (IppAddWolForAddress.c)
 *     IppClearWolContext @ 0x1C0162B10 (IppClearWolContext.c)
 *     IppDadLogEvent @ 0x1C0163300 (IppDadLogEvent.c)
 *     IppFindOrCreateWolContext @ 0x1C0163F9C (IppFindOrCreateWolContext.c)
 *     IppSetWolContext @ 0x1C01650B0 (IppSetWolContext.c)
 *     IppFillDestinationCmsg @ 0x1C0166E30 (IppFillDestinationCmsg.c)
 *     IppFillPacketInfoCmsg @ 0x1C0166EBC (IppFillPacketInfoCmsg.c)
 *     IppAllocateIpsPacketChain @ 0x1C016E71C (IppAllocateIpsPacketChain.c)
 *     IppCreateProxyNeighbor @ 0x1C01725AC (IppCreateProxyNeighbor.c)
 *     IppGetNextProxyNeighborOnInterface @ 0x1C0172974 (IppGetNextProxyNeighborOnInterface.c)
 *     IppMarkMulticastSourcesForQuery @ 0x1C0172C64 (IppMarkMulticastSourcesForQuery.c)
 *     IppCopyMfeKey @ 0x1C0173C30 (IppCopyMfeKey.c)
 *     IppCreateMfe @ 0x1C0173E54 (IppCreateMfe.c)
 *     IppNotifyMfeChange @ 0x1C0174CA0 (IppNotifyMfeChange.c)
 *     IppCreateReassembly @ 0x1C0175870 (IppCreateReassembly.c)
 *     IppGroupFragments @ 0x1C0175EA8 (IppGroupFragments.c)
 *     IppNotifyEchoRequestChange @ 0x1C017AAE0 (IppNotifyEchoRequestChange.c)
 *     IppAddPrefixPolicy @ 0x1C017BC70 (IppAddPrefixPolicy.c)
 *     IppSetAllPrefixPolicyParametersHelper @ 0x1C017BED8 (IppSetAllPrefixPolicyParametersHelper.c)
 *     IppSwitchToUserConfiguredPrefixPolicies @ 0x1C017C200 (IppSwitchToUserConfiguredPrefixPolicies.c)
 *     IPsecInsertIPHeader @ 0x1C017EB64 (IPsecInsertIPHeader.c)
 *     IpSecEspAuthCompleteInbound @ 0x1C0182F90 (IpSecEspAuthCompleteInbound.c)
 *     Ipv4pCompactFragmentationHeader @ 0x1C0187778 (Ipv4pCompactFragmentationHeader.c)
 *     Ipv4pRegSyncInterfaceMetricChangeHandler @ 0x1C01883F0 (Ipv4pRegSyncInterfaceMetricChangeHandler.c)
 *     Ipv4pRegSyncNlMtuChangeHandler @ 0x1C01885B0 (Ipv4pRegSyncNlMtuChangeHandler.c)
 *     Ipv4SetEchoRequestCreate @ 0x1C018C164 (Ipv4SetEchoRequestCreate.c)
 *     Ipv4pAddLinkLayerSuffixAddresses @ 0x1C018D060 (Ipv4pAddLinkLayerSuffixAddresses.c)
 *     Ipv4pConfigureIscsiInterface @ 0x1C018DBA4 (Ipv4pConfigureIscsiInterface.c)
 *     Ipv4pReassembleDatagram @ 0x1C018F498 (Ipv4pReassembleDatagram.c)
 *     Ipv4pReassemblyTimeout @ 0x1C018F9A0 (Ipv4pReassemblyTimeout.c)
 *     Ipv4ShiftRoutingHeader @ 0x1C01904F8 (Ipv4ShiftRoutingHeader.c)
 *     GetNextSuffixFromOption @ 0x1C01914B0 (GetNextSuffixFromOption.c)
 *     Ipv6pSendRedirectHelper @ 0x1C0193160 (Ipv6pSendRedirectHelper.c)
 *     Ipv6pSendRouterAdvertisementOnSubInterface @ 0x1C01934A8 (Ipv6pSendRouterAdvertisementOnSubInterface.c)
 *     Ipv6SetEchoRequestCreate @ 0x1C0195794 (Ipv6SetEchoRequestCreate.c)
 *     Ipv6pConfigureIscsiInterface @ 0x1C0196F34 (Ipv6pConfigureIscsiInterface.c)
 *     Ipv6pReassembleDatagram @ 0x1C019855C (Ipv6pReassembleDatagram.c)
 *     Ipv6pReassemblyTimeout @ 0x1C0198A90 (Ipv6pReassemblyTimeout.c)
 *     Ipv6pAddRoutingHeader @ 0x1C01996B0 (Ipv6pAddRoutingHeader.c)
 *     Ipv6pAuthenticateRoutingHeader @ 0x1C019A230 (Ipv6pAuthenticateRoutingHeader.c)
 *     FlBindAdapter @ 0x1C019C540 (FlBindAdapter.c)
 *     FlpAddLocalPortWolPattern @ 0x1C019D470 (FlpAddLocalPortWolPattern.c)
 *     FlpAddUnicastEthernetWakeEmulation @ 0x1C019D7C4 (FlpAddUnicastEthernetWakeEmulation.c)
 *     FlpCreateTcpSynWolPattern @ 0x1C019E0BC (FlpCreateTcpSynWolPattern.c)
 *     FlpCreateTcpWolPattern @ 0x1C019E2D4 (FlpCreateTcpWolPattern.c)
 *     FlpRestartPnpEvent @ 0x1C01A006C (FlpRestartPnpEvent.c)
 *     FlpSetTaskOffloadParameters @ 0x1C01A0FE4 (FlpSetTaskOffloadParameters.c)
 *     FlIfFindOrCreateCompartment @ 0x1C01A2574 (FlIfFindOrCreateCompartment.c)
 *     FlIfProviderQueryObject @ 0x1C01A26F0 (FlIfProviderQueryObject.c)
 *     FlIfpGenerateIsolationInterfaceAlias @ 0x1C01A2C54 (FlIfpGenerateIsolationInterfaceAlias.c)
 *     FlGetAllInterfaceParameters @ 0x1C01A3A80 (FlGetAllInterfaceParameters.c)
 *     FlGetAllInterfaceRemoteAddressParameters @ 0x1C01A3B60 (FlGetAllInterfaceRemoteAddressParameters.c)
 *     FlSetAllInterfaceParameters @ 0x1C01A3EB0 (FlSetAllInterfaceParameters.c)
 *     FlSetAllInterfaceRemoteAddressParameters @ 0x1C01A40B0 (FlSetAllInterfaceRemoteAddressParameters.c)
 *     FltpInitializeInterface @ 0x1C01A5030 (FltpInitializeInterface.c)
 *     FlpSetAddressWolPattern @ 0x1C01A5794 (FlpSetAddressWolPattern.c)
 *     FlpSetArpNDOffload @ 0x1C01A5984 (FlpSetArpNDOffload.c)
 *     Fl4tMapAddress @ 0x1C01A6550 (Fl4tMapAddress.c)
 *     Fl4tpMapNonUnicastAddress @ 0x1C01A6610 (Fl4tpMapNonUnicastAddress.c)
 *     Fl6tMapAddress @ 0x1C01A6FC0 (Fl6tMapAddress.c)
 *     Fl6tpMapNonUnicastAddress @ 0x1C01A7120 (Fl6tpMapNonUnicastAddress.c)
 *     FillIfEntryWithInterfaceInfo @ 0x1C01ACC30 (FillIfEntryWithInterfaceInfo.c)
 *     EdpAuditLogApplicationLearningNetwork @ 0x1C01AF90C (EdpAuditLogApplicationLearningNetwork.c)
 *     TraceFilterEngineStoreFilterRulesInternal @ 0x1C01B0D98 (TraceFilterEngineStoreFilterRulesInternal.c)
 *     InitializeTelemetryAssertsKM @ 0x1C01B1A40 (InitializeTelemetryAssertsKM.c)
 *     FseGetCompleteMessage @ 0x1C01B4864 (FseGetCompleteMessage.c)
 *     FseMidlObjectDecode @ 0x1C01B4920 (FseMidlObjectDecode.c)
 *     FseProcessIncomingMessages @ 0x1C01B6D4C (FseProcessIncomingMessages.c)
 *     BLFlushBatchOpContextEx @ 0x1C01B9704 (BLFlushBatchOpContextEx.c)
 *     SegLibCreateMultiNbNblClone @ 0x1C01B9BC0 (SegLibCreateMultiNbNblClone.c)
 *     SegLibPvtDeferredChecksumMdlChain @ 0x1C01BABF4 (SegLibPvtDeferredChecksumMdlChain.c)
 *     SegLibPvtDeferredCopyMdlChainData @ 0x1C01BB670 (SegLibPvtDeferredCopyMdlChainData.c)
 *     SegLibCreateMultiNbNblUsoClone @ 0x1C01BD190 (SegLibCreateMultiNbNblUsoClone.c)
 *     FltAllocateAndCopyDlAddressForNblHelper @ 0x1C01C0010 (FltAllocateAndCopyDlAddressForNblHelper.c)
 *     WppTraceCallback @ 0x1C022A160 (WppTraceCallback.c)
 *     EQoSAllocateHkeUrlSearch @ 0x1C022B630 (EQoSAllocateHkeUrlSearch.c)
 *     EQoSQueryRegValueUnderQoSRootKey @ 0x1C022CA64 (EQoSQueryRegValueUnderQoSRootKey.c)
 *     EQoSpPolicyParseUrl @ 0x1C022F6B0 (EQoSpPolicyParseUrl.c)
 *     UrlpReAllocHelper @ 0x1C0231E8C (UrlpReAllocHelper.c)
 *     IPSecSetupEspInitInboundOperationState @ 0x1C0244C70 (IPSecSetupEspInitInboundOperationState.c)
 *     IpSecEspCompleteOutbound @ 0x1C0244F3C (IpSecEspCompleteOutbound.c)
 *     IpSecEspInitOutbound @ 0x1C02452CC (IpSecEspInitOutbound.c)
 *     IPSecSetupAhInitInboundOperationState @ 0x1C0245A50 (IPSecSetupAhInitInboundOperationState.c)
 *     IpSecAhCompleteOutbound @ 0x1C0245DA0 (IpSecAhCompleteOutbound.c)
 *     IPsecGetRemoteTokensFromFwdState @ 0x1C024A1DC (IPsecGetRemoteTokensFromFwdState.c)
 *     IPSecGenerateIV @ 0x1C024BCC8 (IPSecGenerateIV.c)
 *     IPSecInitAuth @ 0x1C024BDC0 (IPSecInitAuth.c)
 *     IPSecInitConf @ 0x1C024BF74 (IPSecInitConf.c)
 *     IPSecFillAuthInfoV1 @ 0x1C02518B8 (IPSecFillAuthInfoV1.c)
 *     IPSecFillConfInfoV1 @ 0x1C0251924 (IPSecFillConfInfoV1.c)
 *     IPSecFillAuthInfoV2 @ 0x1C0251FB0 (IPSecFillAuthInfoV2.c)
 *     IPSecFillConfInfoV2 @ 0x1C0252058 (IPSecFillConfInfoV2.c)
 *     RssPrepareReceiveScaleParameters @ 0x1C0256C8C (RssPrepareReceiveScaleParameters.c)
 * Callees:
 *     <none>
 */

void *__cdecl memmove(void *a1, const void *Src, size_t Size)
{
  void *result; // rax
  __int64 v4; // r11
  __int64 v5; // rdx
  __int128 v6; // xmm1
  bool v7; // cf
  signed __int64 v8; // rdx
  char v9; // r11
  _BYTE *v10; // rcx
  char v11; // r11
  char *v12; // r11
  signed __int64 v13; // rdx
  __m128 v14; // xmm0
  unsigned __int64 v15; // rcx
  unsigned __int64 v16; // rcx
  __m128 v17; // xmm1
  unsigned __int64 v18; // r8
  unsigned __int64 v19; // r9
  __int128 v20; // xmm1
  __int128 v21; // xmm2
  __int128 v22; // xmm3
  __m128 v23; // xmm4
  unsigned __int64 j; // r9
  unsigned __int64 v25; // r8
  unsigned __int64 v26; // r9
  __m128 v27; // xmm1
  __m128 v28; // xmm2
  __m128 v29; // xmm3
  __m128 v30; // xmm4
  char *v31; // rcx
  __int128 v32; // xmm0
  unsigned __int64 v33; // rcx
  size_t v34; // r8
  _OWORD *v35; // r11
  __int128 v36; // xmm1
  size_t v37; // r9
  __int128 v38; // xmm1
  __int128 v39; // xmm2
  __int128 v40; // xmm3
  __int128 v41; // xmm4
  size_t i; // r9
  size_t v43; // r8

  result = a1;
  if ( Size < 8 )
  {
    if ( Size )
    {
      v7 = Src < a1;
      v8 = (_BYTE *)Src - (_BYTE *)a1;
      if ( v7 )
      {
        v10 = (char *)a1 + Size;
        do
        {
          v11 = v10[v8 - 1];
          --v10;
          --Size;
          *v10 = v11;
        }
        while ( Size );
      }
      else
      {
        do
        {
          v9 = *((_BYTE *)a1 + v8);
          a1 = (char *)a1 + 1;
          --Size;
          *((char *)a1 - 1) = v9;
        }
        while ( Size );
      }
    }
  }
  else if ( Size > 0x10 )
  {
    if ( Size > 0x20 )
    {
      v12 = (char *)Src + Size;
      v7 = Src < a1;
      v13 = (_BYTE *)Src - (_BYTE *)a1;
      if ( v7 && v12 > a1 )
      {
        v31 = (char *)a1 + Size;
        v32 = *(_OWORD *)&v31[v13 - 16];
        v33 = (unsigned __int64)(v31 - 16);
        v34 = Size - 16;
        if ( (v33 & 0xF) != 0 )
        {
          v35 = (_OWORD *)v33;
          v33 &= 0xFFFFFFFFFFFFFFF0uLL;
          v36 = *(_OWORD *)(v33 + v13);
          *v35 = v32;
          v32 = v36;
          v34 = v33 - (_QWORD)result;
        }
        v37 = v34 >> 6;
        if ( v34 >> 6 )
        {
          v34 &= 0x3Fu;
          do
          {
            v38 = *(_OWORD *)(v33 + v13 - 16);
            v39 = *(_OWORD *)(v33 + v13 - 32);
            v40 = *(_OWORD *)(v33 + v13 - 48);
            v41 = *(_OWORD *)(v33 + v13 - 64);
            *(_OWORD *)v33 = v32;
            v33 -= 64LL;
            --v37;
            *(_OWORD *)(v33 + 48) = v38;
            *(_OWORD *)(v33 + 32) = v39;
            *(_OWORD *)(v33 + 16) = v40;
            v32 = v41;
          }
          while ( v37 );
        }
        for ( i = v34 >> 4; i; --i )
        {
          *(_OWORD *)v33 = v32;
          v32 = *(_OWORD *)(v33 + v13 - 16);
          v33 -= 16LL;
        }
        v43 = v34 & 0xF;
        if ( v43 )
          *(_OWORD *)(v33 - v43) = *(_OWORD *)(v33 - v43 + v13);
        *(_OWORD *)v33 = v32;
      }
      else
      {
        v14 = *(__m128 *)((char *)a1 + v13);
        v15 = (unsigned __int64)a1 + 16;
        if ( (v15 & 0xF) != 0 )
        {
          v16 = v15 & 0xFFFFFFFFFFFFFFF0uLL;
          v17 = *(__m128 *)(v16 + v13);
          *(__m128 *)result = v14;
          v14 = v17;
          v15 = v16 + 16;
        }
        v18 = (unsigned __int64)result + Size - v15;
        v19 = v18 >> 6;
        if ( v18 >> 6 )
        {
          if ( v19 > 0x1000 )
          {
            v26 = v18 >> 6;
            v18 &= 0x3Fu;
            _mm_prefetch((const char *)(v15 + v13 + 64), 0);
            do
            {
              v27 = *(__m128 *)(v15 + v13);
              v28 = *(__m128 *)(v15 + v13 + 16);
              v29 = *(__m128 *)(v15 + v13 + 32);
              v30 = *(__m128 *)(v15 + v13 + 48);
              _mm_stream_ps((float *)(v15 - 16), v14);
              v15 += 64LL;
              _mm_prefetch((const char *)(v15 + v13 + 64), 0);
              --v26;
              _mm_stream_ps((float *)(v15 - 64), v27);
              _mm_stream_ps((float *)(v15 - 48), v28);
              _mm_stream_ps((float *)(v15 - 32), v29);
              v14 = v30;
            }
            while ( v26 );
            _mm_sfence();
          }
          else
          {
            v18 &= 0x3Fu;
            do
            {
              v20 = *(_OWORD *)(v15 + v13);
              v21 = *(_OWORD *)(v15 + v13 + 16);
              v22 = *(_OWORD *)(v15 + v13 + 32);
              v23 = *(__m128 *)(v15 + v13 + 48);
              *(__m128 *)(v15 - 16) = v14;
              v15 += 64LL;
              --v19;
              *(_OWORD *)(v15 - 64) = v20;
              *(_OWORD *)(v15 - 48) = v21;
              *(_OWORD *)(v15 - 32) = v22;
              v14 = v23;
            }
            while ( v19 );
          }
        }
        for ( j = v18 >> 4; j; --j )
        {
          *(__m128 *)(v15 - 16) = v14;
          v14 = *(__m128 *)(v15 + v13);
          v15 += 16LL;
        }
        v25 = v18 & 0xF;
        if ( v25 )
          *(_OWORD *)(v15 + v25 - 16) = *(_OWORD *)(v15 + v25 - 16 + v13);
        *(__m128 *)(v15 - 16) = v14;
      }
    }
    else
    {
      v6 = *(_OWORD *)((char *)Src + Size - 16);
      *(_OWORD *)a1 = *(_OWORD *)Src;
      *(_OWORD *)((char *)a1 + Size - 16) = v6;
    }
  }
  else
  {
    v4 = *(_QWORD *)Src;
    v5 = *(_QWORD *)((char *)Src + Size - 8);
    *(_QWORD *)a1 = v4;
    *(_QWORD *)((char *)a1 + Size - 8) = v5;
  }
  return result;
}
