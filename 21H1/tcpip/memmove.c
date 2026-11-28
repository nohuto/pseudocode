/*
 * XREFs of memmove @ 0x1C009C580
 * Callers:
 *     WfpAlepCopyByteBlob @ 0x1C00028D8 (WfpAlepCopyByteBlob.c)
 *     WfpAleProcessSocketOption @ 0x1C0002A9C (WfpAleProcessSocketOption.c)
 *     WfpAlepSetSecurity @ 0x1C0003D28 (WfpAlepSetSecurity.c)
 *     WfpAleAcquireTokenInformationFromToken @ 0x1C0005668 (WfpAleAcquireTokenInformationFromToken.c)
 *     TcpCreateTimeWaitTcb @ 0x1C0009F58 (TcpCreateTimeWaitTcb.c)
 *     TcpCreateListener @ 0x1C00206A4 (TcpCreateListener.c)
 *     IpNlpSetSessionInfo @ 0x1C00255D0 (IpNlpSetSessionInfo.c)
 *     IppEnumerateInterfaceAddresses @ 0x1C0028230 (IppEnumerateInterfaceAddresses.c)
 *     IppFillPathInformation @ 0x1C0029D30 (IppFillPathInformation.c)
 *     IppFindBestSourceAddressOnInterfaceUnderLock @ 0x1C002A5B8 (IppFindBestSourceAddressOnInterfaceUnderLock.c)
 *     IppGetAllBestRouteParameters @ 0x1C002A96C (IppGetAllBestRouteParameters.c)
 *     IppFillUnicastRouteData @ 0x1C002C570 (IppFillUnicastRouteData.c)
 *     IppProcessRawData @ 0x1C0030048 (IppProcessRawData.c)
 *     IppAllocatePathUnderLock @ 0x1C00301F8 (IppAllocatePathUnderLock.c)
 *     IpNlpSetPathInfo @ 0x1C0030680 (IpNlpSetPathInfo.c)
 *     IppProcessAncillaryData @ 0x1C0032464 (IppProcessAncillaryData.c)
 *     IppProcessSessionState @ 0x1C0033778 (IppProcessSessionState.c)
 *     IppSendDatagramsCommon @ 0x1C0033960 (IppSendDatagramsCommon.c)
 *     IppPacketizeDatagrams @ 0x1C0034EC0 (IppPacketizeDatagrams.c)
 *     TcpCreateAndAcceptTcb @ 0x1C0038D90 (TcpCreateAndAcceptTcb.c)
 *     Ipv4pFragmentPacketHelper @ 0x1C003AB30 (Ipv4pFragmentPacketHelper.c)
 *     IppFindOrCreatePath @ 0x1C003C420 (IppFindOrCreatePath.c)
 *     UdpReceiveDatagrams @ 0x1C004BDF0 (UdpReceiveDatagrams.c)
 *     TcpCreateAndConnectTcbRateLimitComplete @ 0x1C005128C (TcpCreateAndConnectTcbRateLimitComplete.c)
 *     TcpSegmentTcbSend @ 0x1C0057520 (TcpSegmentTcbSend.c)
 *     TcpShutdownTcb @ 0x1C005F680 (TcpShutdownTcb.c)
 *     TcpCreateAndConnectTcb @ 0x1C00684A8 (TcpCreateAndConnectTcb.c)
 *     IpGetAllNeighborParameters @ 0x1C006CB50 (IpGetAllNeighborParameters.c)
 *     IppNotifyNeighborChangeAtPassive @ 0x1C006CC70 (IppNotifyNeighborChangeAtPassive.c)
 *     IppFillNeighborParametersUnderLock @ 0x1C006DE58 (IppFillNeighborParametersUnderLock.c)
 *     IppInitializeNeighbor @ 0x1C006FEEC (IppInitializeNeighbor.c)
 *     Ipv6pSendNeighborSolicitation @ 0x1C0070710 (Ipv6pSendNeighborSolicitation.c)
 *     IppUpdateNeighborAddress @ 0x1C0071170 (IppUpdateNeighborAddress.c)
 *     IppInternalQueryAncillaryData @ 0x1C00730D0 (IppInternalQueryAncillaryData.c)
 *     Ipv4pFillProtocolHeader @ 0x1C0074C40 (Ipv4pFillProtocolHeader.c)
 *     IpNlpQuerySessionInfo @ 0x1C0075940 (IpNlpQuerySessionInfo.c)
 *     IpNlpInheritSessionInfo @ 0x1C00772C0 (IpNlpInheritSessionInfo.c)
 *     IppCreateClonePacketForRaw @ 0x1C007ABD8 (IppCreateClonePacketForRaw.c)
 *     Ipv6pUpdateAutoConfiguredAddressesUnderLock @ 0x1C007BAD0 (Ipv6pUpdateAutoConfiguredAddressesUnderLock.c)
 *     RngGetBufferRngPoolUnderLock @ 0x1C007DFEC (RngGetBufferRngPoolUnderLock.c)
 *     TcpRecentFailureTrace @ 0x1C007EDE0 (TcpRecentFailureTrace.c)
 *     FlpSendPacketsHelper @ 0x1C00803D0 (FlpSendPacketsHelper.c)
 *     FlpSetWolPattern @ 0x1C0080FBC (FlpSetWolPattern.c)
 *     FlpCoalesceMulticastSet @ 0x1C0081AB8 (FlpCoalesceMulticastSet.c)
 *     FlpCreateGroup @ 0x1C0081C3C (FlpCreateGroup.c)
 *     IpGetAllResolveNeighborParameters @ 0x1C0083E30 (IpGetAllResolveNeighborParameters.c)
 *     Ipv6pSendRouterSolicitationOnSubInterface @ 0x1C00850E4 (Ipv6pSendRouterSolicitationOnSubInterface.c)
 *     IppCreateLocalAddress @ 0x1C00851FC (IppCreateLocalAddress.c)
 *     IppFindOrCreateLocalAddressIdentifier @ 0x1C00855D0 (IppFindOrCreateLocalAddressIdentifier.c)
 *     FlStatus @ 0x1C0085C10 (FlStatus.c)
 *     IpFlcReturnNetworkAddressList @ 0x1C00865E0 (IpFlcReturnNetworkAddressList.c)
 *     IppNotifyAddressChangeAtPassive @ 0x1C0086960 (IppNotifyAddressChangeAtPassive.c)
 *     MldpCreateMulticastDiscoveryReport @ 0x1C008C860 (MldpCreateMulticastDiscoveryReport.c)
 *     IppEnumerateAdaptiveTableEntry @ 0x1C008CAD4 (IppEnumerateAdaptiveTableEntry.c)
 *     IppSetMulticastSessionState @ 0x1C008CB88 (IppSetMulticastSessionState.c)
 *     IppProcessMulticastDiscoveryTimeoutEvents @ 0x1C008D29C (IppProcessMulticastDiscoveryTimeoutEvents.c)
 *     IppQueueMulticastDiscoveryRecord @ 0x1C008D72C (IppQueueMulticastDiscoveryRecord.c)
 *     IppSendMulticastDiscoveryRecords @ 0x1C008D844 (IppSendMulticastDiscoveryRecords.c)
 *     IppAddSourcesToMulticastGroup @ 0x1C008DC08 (IppAddSourcesToMulticastGroup.c)
 *     IppAddSourcesToMulticastSessionState @ 0x1C008E32C (IppAddSourcesToMulticastSessionState.c)
 *     IppGetMulticastSessionStateSourceList @ 0x1C008E460 (IppGetMulticastSessionStateSourceList.c)
 *     IppGetAllLocalAddressParameters @ 0x1C008EA14 (IppGetAllLocalAddressParameters.c)
 *     UdpConnectRedirect @ 0x1C008F7FC (UdpConnectRedirect.c)
 *     CreateUDPConnectRedirectCallbackContext @ 0x1C008FAC0 (CreateUDPConnectRedirectCallbackContext.c)
 *     IgmppCreateMulticastDiscoveryReport @ 0x1C008FB90 (IgmppCreateMulticastDiscoveryReport.c)
 *     IpNlpFastContinueSendLoopbackDatagrams @ 0x1C0091480 (IpNlpFastContinueSendLoopbackDatagrams.c)
 *     IpGetAllGlobalParameters @ 0x1C0091F00 (IpGetAllGlobalParameters.c)
 *     CreateNewEventEntry @ 0x1C0092B3C (CreateNewEventEntry.c)
 *     IpGetAllCompartmentParameters @ 0x1C00943F0 (IpGetAllCompartmentParameters.c)
 *     IpGetAllIcmpParameters @ 0x1C0098300 (IpGetAllIcmpParameters.c)
 *     WfpAleExtractExplicitCredentials @ 0x1C009A1BC (WfpAleExtractExplicitCredentials.c)
 *     TcpipGetAppNameFromProcess @ 0x1C00EF740 (TcpipGetAppNameFromProcess.c)
 *     NetioRingBufferPop @ 0x1C00F67C4 (NetioRingBufferPop.c)
 *     TcpQueryBinaryValueKey @ 0x1C00F9B64 (TcpQueryBinaryValueKey.c)
 *     TcpOptionsForSynSend @ 0x1C00FF7B0 (TcpOptionsForSynSend.c)
 *     TcpPlumbWakePattern @ 0x1C0104340 (TcpPlumbWakePattern.c)
 *     TcpSetFastopenPathInfoTcb @ 0x1C01062B0 (TcpSetFastopenPathInfoTcb.c)
 *     TcpGetIsn @ 0x1C010CFB8 (TcpGetIsn.c)
 *     TcpCreateSynTcb @ 0x1C0110274 (TcpCreateSynTcb.c)
 *     TcpTcbReassemblyAdvanceHeader @ 0x1C0115EBC (TcpTcbReassemblyAdvanceHeader.c)
 *     UdpCreateAndActivateEndpoint @ 0x1C011C258 (UdpCreateAndActivateEndpoint.c)
 *     RawCreateAndActivateEndpoint @ 0x1C011EB94 (RawCreateAndActivateEndpoint.c)
 *     AlepCreateRedirectCallbackContext @ 0x1C012064C (AlepCreateRedirectCallbackContext.c)
 *     InetStartInspectionModule @ 0x1C0120BE8 (InetStartInspectionModule.c)
 *     TlShimInjectRedirectedPacket @ 0x1C0123A4C (TlShimInjectRedirectedPacket.c)
 *     WfpTagAppIdToNblForRio @ 0x1C0125984 (WfpTagAppIdToNblForRio.c)
 *     TlShimDiscoverPhysicalNexthopInterface @ 0x1C0127228 (TlShimDiscoverPhysicalNexthopInterface.c)
 *     WfpTlShimFillRedirectContextCmsg @ 0x1C0128370 (WfpTlShimFillRedirectContextCmsg.c)
 *     WfpNlShimDiscoverPhysicalNexthopInterface @ 0x1C012D8D0 (WfpNlShimDiscoverPhysicalNexthopInterface.c)
 *     AleInspectQueryOriginalDestination @ 0x1C0130510 (AleInspectQueryOriginalDestination.c)
 *     AleRedirectRecordsDeserializeFromBuffer @ 0x1C0130F30 (AleRedirectRecordsDeserializeFromBuffer.c)
 *     AleRedirectRecordsSerializeToBuffer @ 0x1C01311B4 (AleRedirectRecordsSerializeToBuffer.c)
 *     AlepCreateRedirectRecord @ 0x1C0131AC0 (AlepCreateRedirectRecord.c)
 *     WfpAleMarshalFqbnValue @ 0x1C01329F4 (WfpAleMarshalFqbnValue.c)
 *     WfpAleCreateSecondaryAppMetaData @ 0x1C0134204 (WfpAleCreateSecondaryAppMetaData.c)
 *     WfpAleCopyEndpointToPublic @ 0x1C01354FC (WfpAleCopyEndpointToPublic.c)
 *     WfpLookupSecurityDescriptorAndUpdateCount @ 0x1C013A538 (WfpLookupSecurityDescriptorAndUpdateCount.c)
 *     WfpSetVpnTriggerFilePaths @ 0x1C013AD50 (WfpSetVpnTriggerFilePaths.c)
 *     WfpSetVpnTriggerSecurityDescriptor @ 0x1C013B0F8 (WfpSetVpnTriggerSecurityDescriptor.c)
 *     WfpAleInsertPeerInformation @ 0x1C013E7D8 (WfpAleInsertPeerInformation.c)
 *     WfpAleProcessExplicitCredentialQuery @ 0x1C01411F0 (WfpAleProcessExplicitCredentialQuery.c)
 *     EQoSCreatePolicyOwner @ 0x1C0143198 (EQoSCreatePolicyOwner.c)
 *     EQoSCreatePolicyTable @ 0x1C01432A8 (EQoSCreatePolicyTable.c)
 *     EQoSSetNetPolicy @ 0x1C01444BC (EQoSSetNetPolicy.c)
 *     EQoSSetUrlEntry @ 0x1C0144590 (EQoSSetUrlEntry.c)
 *     EQoSpCreateAppName @ 0x1C0144BD4 (EQoSpCreateAppName.c)
 *     EQoSpReturnNetPolicy @ 0x1C0145E64 (EQoSpReturnNetPolicy.c)
 *     EQoSpReturnUrlPolicy @ 0x1C014639C (EQoSpReturnUrlPolicy.c)
 *     EQoSpTrimUserPolicyList @ 0x1C0146870 (EQoSpTrimUserPolicyList.c)
 *     UQoSQueryPolicyByNameInternal @ 0x1C0147A18 (UQoSQueryPolicyByNameInternal.c)
 *     EQoSpCounterSetCallback @ 0x1C014A070 (EQoSpCounterSetCallback.c)
 *     WfpBufferCopy @ 0x1C014C7D0 (WfpBufferCopy.c)
 *     IpSetAllDisconnectInterfaceParameters @ 0x1C0150650 (IpSetAllDisconnectInterfaceParameters.c)
 *     IppLogMediaSenseEvent @ 0x1C01535DC (IppLogMediaSenseEvent.c)
 *     IppSetWolParametersWorker @ 0x1C01545F0 (IppSetWolParametersWorker.c)
 *     IppUpdateWolForAllAddresses @ 0x1C0155238 (IppUpdateWolForAllAddresses.c)
 *     IppConfigureIscsiTargetAndDefaultRoutes @ 0x1C0156A30 (IppConfigureIscsiTargetAndDefaultRoutes.c)
 *     IppCreateForwardPath @ 0x1C0156E54 (IppCreateForwardPath.c)
 *     IppCreateUnicastRoute @ 0x1C015709C (IppCreateUnicastRoute.c)
 *     IppFillPathRodUnderLock @ 0x1C01575D8 (IppFillPathRodUnderLock.c)
 *     IppBuildFirstHeader @ 0x1C015CB60 (IppBuildFirstHeader.c)
 *     IppCopySendState @ 0x1C015CEC4 (IppCopySendState.c)
 *     IppInspectBuildHeaders @ 0x1C015D800 (IppInspectBuildHeaders.c)
 *     IppInspectInjectTlSend @ 0x1C015DDF0 (IppInspectInjectTlSend.c)
 *     IppPacketizeDatagramsForHeaderBuild @ 0x1C015E020 (IppPacketizeDatagramsForHeaderBuild.c)
 *     IppGetForwardInjectionParameters @ 0x1C015F550 (IppGetForwardInjectionParameters.c)
 *     IppReverseGenericAddressArray @ 0x1C0161228 (IppReverseGenericAddressArray.c)
 *     IpEnumerateAllNeighbors @ 0x1C0161740 (IpEnumerateAllNeighbors.c)
 *     IpGetAllLocalMulticastAddressParameters @ 0x1C0163890 (IpGetAllLocalMulticastAddressParameters.c)
 *     IppAddWolForAddress @ 0x1C01641B4 (IppAddWolForAddress.c)
 *     IppClearWolContext @ 0x1C01644F0 (IppClearWolContext.c)
 *     IppDadLogEvent @ 0x1C0164C14 (IppDadLogEvent.c)
 *     IppFindOrCreateWolContext @ 0x1C01658B0 (IppFindOrCreateWolContext.c)
 *     IppSetWolContext @ 0x1C01669C0 (IppSetWolContext.c)
 *     IppFillDestinationCmsg @ 0x1C0168740 (IppFillDestinationCmsg.c)
 *     IppFillPacketInfoCmsg @ 0x1C01687CC (IppFillPacketInfoCmsg.c)
 *     IppAllocateIpsPacketChain @ 0x1C017011C (IppAllocateIpsPacketChain.c)
 *     IppCreateProxyNeighbor @ 0x1C0173F8C (IppCreateProxyNeighbor.c)
 *     IppGetNextProxyNeighborOnInterface @ 0x1C0174354 (IppGetNextProxyNeighborOnInterface.c)
 *     IppMarkMulticastSourcesForQuery @ 0x1C0174644 (IppMarkMulticastSourcesForQuery.c)
 *     IppCopyMfeKey @ 0x1C0175610 (IppCopyMfeKey.c)
 *     IppCreateMfe @ 0x1C0175834 (IppCreateMfe.c)
 *     IppNotifyMfeChange @ 0x1C0176680 (IppNotifyMfeChange.c)
 *     IppCreateReassembly @ 0x1C0177250 (IppCreateReassembly.c)
 *     IppGroupFragments @ 0x1C0177878 (IppGroupFragments.c)
 *     IppNotifyEchoRequestChange @ 0x1C017C460 (IppNotifyEchoRequestChange.c)
 *     IppAddPrefixPolicy @ 0x1C017D5F0 (IppAddPrefixPolicy.c)
 *     IppSetAllPrefixPolicyParametersHelper @ 0x1C017D858 (IppSetAllPrefixPolicyParametersHelper.c)
 *     IppSwitchToUserConfiguredPrefixPolicies @ 0x1C017DB80 (IppSwitchToUserConfiguredPrefixPolicies.c)
 *     IPsecInsertIPHeader @ 0x1C0180484 (IPsecInsertIPHeader.c)
 *     IpSecEspAuthCompleteInbound @ 0x1C01848B0 (IpSecEspAuthCompleteInbound.c)
 *     Ipv4pCompactFragmentationHeader @ 0x1C0189128 (Ipv4pCompactFragmentationHeader.c)
 *     Ipv4pRegSyncInterfaceMetricChangeHandler @ 0x1C0189DA0 (Ipv4pRegSyncInterfaceMetricChangeHandler.c)
 *     Ipv4pRegSyncNlMtuChangeHandler @ 0x1C0189F60 (Ipv4pRegSyncNlMtuChangeHandler.c)
 *     Ipv4SetEchoRequestCreate @ 0x1C018DB34 (Ipv4SetEchoRequestCreate.c)
 *     Ipv4pAddLinkLayerSuffixAddresses @ 0x1C018EA30 (Ipv4pAddLinkLayerSuffixAddresses.c)
 *     Ipv4pConfigureIscsiInterface @ 0x1C018F574 (Ipv4pConfigureIscsiInterface.c)
 *     Ipv4pReassembleDatagram @ 0x1C0190E08 (Ipv4pReassembleDatagram.c)
 *     Ipv4pReassemblyTimeout @ 0x1C0191300 (Ipv4pReassemblyTimeout.c)
 *     Ipv4ShiftRoutingHeader @ 0x1C0191E48 (Ipv4ShiftRoutingHeader.c)
 *     GetNextSuffixFromOption @ 0x1C0192E00 (GetNextSuffixFromOption.c)
 *     Ipv6pSendRedirectHelper @ 0x1C0194B40 (Ipv6pSendRedirectHelper.c)
 *     Ipv6pSendRouterAdvertisementOnSubInterface @ 0x1C0194E88 (Ipv6pSendRouterAdvertisementOnSubInterface.c)
 *     Ipv6SetEchoRequestCreate @ 0x1C01971F4 (Ipv6SetEchoRequestCreate.c)
 *     Ipv6pAddLinkLayerSuffixAddresses @ 0x1C0198080 (Ipv6pAddLinkLayerSuffixAddresses.c)
 *     Ipv6pConfigureIscsiInterface @ 0x1C01989A4 (Ipv6pConfigureIscsiInterface.c)
 *     Ipv6pReassembleDatagram @ 0x1C0199F4C (Ipv6pReassembleDatagram.c)
 *     Ipv6pReassemblyTimeout @ 0x1C019A450 (Ipv6pReassemblyTimeout.c)
 *     Ipv6pAddRoutingHeader @ 0x1C019B050 (Ipv6pAddRoutingHeader.c)
 *     Ipv6pAuthenticateRoutingHeader @ 0x1C019BBD0 (Ipv6pAuthenticateRoutingHeader.c)
 *     FlBindAdapter @ 0x1C019DEE0 (FlBindAdapter.c)
 *     FlpAddLocalPortWolPattern @ 0x1C019EDFC (FlpAddLocalPortWolPattern.c)
 *     FlpAddUnicastEthernetWakeEmulation @ 0x1C019F150 (FlpAddUnicastEthernetWakeEmulation.c)
 *     FlpCreateTcpSynWolPattern @ 0x1C019FA48 (FlpCreateTcpSynWolPattern.c)
 *     FlpCreateTcpWolPattern @ 0x1C019FC60 (FlpCreateTcpWolPattern.c)
 *     FlpRestartPnpEvent @ 0x1C01A19EC (FlpRestartPnpEvent.c)
 *     FlpSetTaskOffloadParameters @ 0x1C01A2964 (FlpSetTaskOffloadParameters.c)
 *     FlIfFindOrCreateCompartment @ 0x1C01A3EF4 (FlIfFindOrCreateCompartment.c)
 *     FlIfProviderQueryObject @ 0x1C01A4070 (FlIfProviderQueryObject.c)
 *     FlIfpGenerateIsolationInterfaceAlias @ 0x1C01A45D4 (FlIfpGenerateIsolationInterfaceAlias.c)
 *     FlGetAllInterfaceParameters @ 0x1C01A5400 (FlGetAllInterfaceParameters.c)
 *     FlGetAllInterfaceRemoteAddressParameters @ 0x1C01A54E0 (FlGetAllInterfaceRemoteAddressParameters.c)
 *     FlSetAllInterfaceParameters @ 0x1C01A5830 (FlSetAllInterfaceParameters.c)
 *     FlSetAllInterfaceRemoteAddressParameters @ 0x1C01A5A30 (FlSetAllInterfaceRemoteAddressParameters.c)
 *     FltpInitializeInterface @ 0x1C01A69B0 (FltpInitializeInterface.c)
 *     FlpSetAddressWolPattern @ 0x1C01A7114 (FlpSetAddressWolPattern.c)
 *     FlpSetArpNDOffload @ 0x1C01A7304 (FlpSetArpNDOffload.c)
 *     Fl4tMapAddress @ 0x1C01A7ED0 (Fl4tMapAddress.c)
 *     Fl4tpMapNonUnicastAddress @ 0x1C01A7F90 (Fl4tpMapNonUnicastAddress.c)
 *     Fl6tMapAddress @ 0x1C01A8940 (Fl6tMapAddress.c)
 *     Fl6tpMapNonUnicastAddress @ 0x1C01A8AA0 (Fl6tpMapNonUnicastAddress.c)
 *     FillIfEntryWithInterfaceInfo @ 0x1C01AE5B0 (FillIfEntryWithInterfaceInfo.c)
 *     EdpAuditLogApplicationLearningNetwork @ 0x1C01B128C (EdpAuditLogApplicationLearningNetwork.c)
 *     TraceFilterEngineStoreFilterRulesInternal @ 0x1C01B2718 (TraceFilterEngineStoreFilterRulesInternal.c)
 *     InitializeTelemetryAssertsKM @ 0x1C01B33C0 (InitializeTelemetryAssertsKM.c)
 *     FseGetCompleteMessage @ 0x1C01B5F44 (FseGetCompleteMessage.c)
 *     FseMidlObjectDecode @ 0x1C01B6000 (FseMidlObjectDecode.c)
 *     FseProcessIncomingMessages @ 0x1C01B842C (FseProcessIncomingMessages.c)
 *     BLFlushBatchOpContextEx @ 0x1C01BADE4 (BLFlushBatchOpContextEx.c)
 *     SegLibCreateMultiNbNblClone @ 0x1C01BB2A0 (SegLibCreateMultiNbNblClone.c)
 *     SegLibPvtDeferredChecksumMdlChain @ 0x1C01BC2D4 (SegLibPvtDeferredChecksumMdlChain.c)
 *     SegLibPvtDeferredCopyMdlChainData @ 0x1C01BCD50 (SegLibPvtDeferredCopyMdlChainData.c)
 *     SegLibCreateMultiNbNblUsoClone @ 0x1C01BE870 (SegLibCreateMultiNbNblUsoClone.c)
 *     FltAllocateAndCopyDlAddressForNblHelper @ 0x1C01C16F0 (FltAllocateAndCopyDlAddressForNblHelper.c)
 *     WppTraceCallback @ 0x1C022A340 (WppTraceCallback.c)
 *     EQoSAllocateHkeUrlSearch @ 0x1C022B6A0 (EQoSAllocateHkeUrlSearch.c)
 *     EQoSQueryRegValueUnderQoSRootKey @ 0x1C022CAD4 (EQoSQueryRegValueUnderQoSRootKey.c)
 *     EQoSpPolicyParseUrl @ 0x1C022F720 (EQoSpPolicyParseUrl.c)
 *     UrlpReAllocHelper @ 0x1C0231EFC (UrlpReAllocHelper.c)
 *     IPSecSetupEspInitInboundOperationState @ 0x1C0244C60 (IPSecSetupEspInitInboundOperationState.c)
 *     IpSecEspCompleteOutbound @ 0x1C0244F2C (IpSecEspCompleteOutbound.c)
 *     IpSecEspInitOutbound @ 0x1C02452BC (IpSecEspInitOutbound.c)
 *     IPSecSetupAhInitInboundOperationState @ 0x1C0245A40 (IPSecSetupAhInitInboundOperationState.c)
 *     IpSecAhCompleteOutbound @ 0x1C0245D90 (IpSecAhCompleteOutbound.c)
 *     IPsecGetRemoteTokensFromFwdState @ 0x1C024A1BC (IPsecGetRemoteTokensFromFwdState.c)
 *     IPSecGenerateIV @ 0x1C024BCA8 (IPSecGenerateIV.c)
 *     IPSecInitAuth @ 0x1C024BDA0 (IPSecInitAuth.c)
 *     IPSecInitConf @ 0x1C024BF54 (IPSecInitConf.c)
 *     IPSecFillAuthInfoV1 @ 0x1C0251898 (IPSecFillAuthInfoV1.c)
 *     IPSecFillConfInfoV1 @ 0x1C0251904 (IPSecFillConfInfoV1.c)
 *     IPSecFillAuthInfoV2 @ 0x1C0251F90 (IPSecFillAuthInfoV2.c)
 *     IPSecFillConfInfoV2 @ 0x1C0252038 (IPSecFillConfInfoV2.c)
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
