/*
 * XREFs of memmove @ 0x1C00AA780
 * Callers:
 *     WfpAleProcessSocketOption @ 0x1C00188FC (WfpAleProcessSocketOption.c)
 *     WfpAlepSetSecurity @ 0x1C001A300 (WfpAlepSetSecurity.c)
 *     TcpCreateListener @ 0x1C001AD74 (TcpCreateListener.c)
 *     TcpCreateTimeWaitTcb @ 0x1C0020794 (TcpCreateTimeWaitTcb.c)
 *     TcpShutdownTcb @ 0x1C0022660 (TcpShutdownTcb.c)
 *     IppSendError @ 0x1C0031058 (IppSendError.c)
 *     IpGetAllNeighborParameters @ 0x1C0032180 (IpGetAllNeighborParameters.c)
 *     IppNotifyNeighborChangeAtPassive @ 0x1C00322A0 (IppNotifyNeighborChangeAtPassive.c)
 *     IppFillNeighborParametersUnderLock @ 0x1C0033510 (IppFillNeighborParametersUnderLock.c)
 *     IpNlpSetSessionInfo @ 0x1C0038290 (IpNlpSetSessionInfo.c)
 *     IppEnumerateInterfaceAddresses @ 0x1C003AEF0 (IppEnumerateInterfaceAddresses.c)
 *     IppFillPathInformation @ 0x1C003C9F0 (IppFillPathInformation.c)
 *     IppFindBestSourceAddressOnInterfaceUnderLock @ 0x1C003D278 (IppFindBestSourceAddressOnInterfaceUnderLock.c)
 *     IppGetAllBestRouteParameters @ 0x1C003D62C (IppGetAllBestRouteParameters.c)
 *     IppFillUnicastRouteData @ 0x1C003F3AC (IppFillUnicastRouteData.c)
 *     IppAllocatePathUnderLock @ 0x1C0042F58 (IppAllocatePathUnderLock.c)
 *     IpNlpSetPathInfo @ 0x1C00433E0 (IpNlpSetPathInfo.c)
 *     IppProcessAncillaryData @ 0x1C00459E4 (IppProcessAncillaryData.c)
 *     IppProcessSessionState @ 0x1C0047818 (IppProcessSessionState.c)
 *     IppSendDatagramsCommon @ 0x1C00479D0 (IppSendDatagramsCommon.c)
 *     IppPacketizeDatagrams @ 0x1C00496E0 (IppPacketizeDatagrams.c)
 *     TcpCreateAndAcceptTcb @ 0x1C004CDE0 (TcpCreateAndAcceptTcb.c)
 *     Ipv4pFragmentPacketHelper @ 0x1C004FB00 (Ipv4pFragmentPacketHelper.c)
 *     IppFindOrCreatePath @ 0x1C0051410 (IppFindOrCreatePath.c)
 *     Ipv6pUpdateAutoConfiguredAddressesUnderLock @ 0x1C005577C (Ipv6pUpdateAutoConfiguredAddressesUnderLock.c)
 *     WfpAlepCopyByteBlob @ 0x1C0056840 (WfpAlepCopyByteBlob.c)
 *     TcpCreateAndConnectTcbRateLimitComplete @ 0x1C005856C (TcpCreateAndConnectTcbRateLimitComplete.c)
 *     TcpSegmentTcbSend @ 0x1C005E880 (TcpSegmentTcbSend.c)
 *     WfpAleAcquireTokenInformationFromToken @ 0x1C0065934 (WfpAleAcquireTokenInformationFromToken.c)
 *     UdpReceiveDatagrams @ 0x1C0073D10 (UdpReceiveDatagrams.c)
 *     IppInternalQueryAncillaryData @ 0x1C007C030 (IppInternalQueryAncillaryData.c)
 *     Ipv4pFillProtocolHeader @ 0x1C007DBA0 (Ipv4pFillProtocolHeader.c)
 *     IppUpdateNeighborAddress @ 0x1C007F108 (IppUpdateNeighborAddress.c)
 *     IppInitializeNeighbor @ 0x1C007F278 (IppInitializeNeighbor.c)
 *     IpNlpQuerySessionInfo @ 0x1C007FD10 (IpNlpQuerySessionInfo.c)
 *     IpNlpInheritSessionInfo @ 0x1C00812D0 (IpNlpInheritSessionInfo.c)
 *     TcpCreateAndConnectTcb @ 0x1C00837A8 (TcpCreateAndConnectTcb.c)
 *     IppCreateClonePacketForRaw @ 0x1C0084828 (IppCreateClonePacketForRaw.c)
 *     IppProcessRawData @ 0x1C008737C (IppProcessRawData.c)
 *     Ipv6pSendNeighborSolicitation @ 0x1C0087810 (Ipv6pSendNeighborSolicitation.c)
 *     RngGetBufferRngPoolUnderLock @ 0x1C0088124 (RngGetBufferRngPoolUnderLock.c)
 *     TcpRecentFailureTrace @ 0x1C0089240 (TcpRecentFailureTrace.c)
 *     FlpSendPacketsHelper @ 0x1C008AC40 (FlpSendPacketsHelper.c)
 *     FlpSetWolPattern @ 0x1C008C1EC (FlpSetWolPattern.c)
 *     FlpCoalesceMulticastSet @ 0x1C008CD48 (FlpCoalesceMulticastSet.c)
 *     FlpCreateGroup @ 0x1C008CECC (FlpCreateGroup.c)
 *     IpGetAllResolveNeighborParameters @ 0x1C008F330 (IpGetAllResolveNeighborParameters.c)
 *     Ipv6pSendRouterSolicitationOnSubInterface @ 0x1C00905E4 (Ipv6pSendRouterSolicitationOnSubInterface.c)
 *     IppCreateLocalAddress @ 0x1C00906FC (IppCreateLocalAddress.c)
 *     IppFindOrCreateLocalAddressIdentifier @ 0x1C0090AD0 (IppFindOrCreateLocalAddressIdentifier.c)
 *     FlStatus @ 0x1C0091110 (FlStatus.c)
 *     IpFlcReturnNetworkAddressList @ 0x1C0091AE0 (IpFlcReturnNetworkAddressList.c)
 *     IppNotifyAddressChangeAtPassive @ 0x1C0091E60 (IppNotifyAddressChangeAtPassive.c)
 *     MldpCreateMulticastDiscoveryReport @ 0x1C0097EE0 (MldpCreateMulticastDiscoveryReport.c)
 *     IppEnumerateAdaptiveTableEntry @ 0x1C0098154 (IppEnumerateAdaptiveTableEntry.c)
 *     IppSetMulticastSessionState @ 0x1C00982C0 (IppSetMulticastSessionState.c)
 *     IppProcessMulticastDiscoveryTimeoutEvents @ 0x1C00989CC (IppProcessMulticastDiscoveryTimeoutEvents.c)
 *     IppQueueMulticastDiscoveryRecord @ 0x1C0098E58 (IppQueueMulticastDiscoveryRecord.c)
 *     IppSendMulticastDiscoveryRecords @ 0x1C0098F70 (IppSendMulticastDiscoveryRecords.c)
 *     IppAddSourcesToMulticastGroup @ 0x1C0099334 (IppAddSourcesToMulticastGroup.c)
 *     IppAddSourcesToMulticastSessionState @ 0x1C0099A58 (IppAddSourcesToMulticastSessionState.c)
 *     IppGetMulticastSessionStateSourceList @ 0x1C0099B8C (IppGetMulticastSessionStateSourceList.c)
 *     IppGetAllLocalAddressParameters @ 0x1C009A134 (IppGetAllLocalAddressParameters.c)
 *     UdpConnectRedirect @ 0x1C009AF1C (UdpConnectRedirect.c)
 *     CreateUDPConnectRedirectCallbackContext @ 0x1C009B1E0 (CreateUDPConnectRedirectCallbackContext.c)
 *     IgmppCreateMulticastDiscoveryReport @ 0x1C009B2B0 (IgmppCreateMulticastDiscoveryReport.c)
 *     IpNlpFastContinueSendLoopbackDatagrams @ 0x1C009CAE0 (IpNlpFastContinueSendLoopbackDatagrams.c)
 *     IpGetAllGlobalParameters @ 0x1C009D8A0 (IpGetAllGlobalParameters.c)
 *     CreateNewEventEntry @ 0x1C009E4DC (CreateNewEventEntry.c)
 *     IpGetAllCompartmentParameters @ 0x1C009FF80 (IpGetAllCompartmentParameters.c)
 *     IpGetAllIcmpParameters @ 0x1C00A4690 (IpGetAllIcmpParameters.c)
 *     WfpAleExtractExplicitCredentials @ 0x1C00A5F1C (WfpAleExtractExplicitCredentials.c)
 *     Ipv6pCreatePublicAddress @ 0x1C00A9DE0 (Ipv6pCreatePublicAddress.c)
 *     Ipv6pGenerateLinkLayerSuffixAddress @ 0x1C00A9EE4 (Ipv6pGenerateLinkLayerSuffixAddress.c)
 *     TcpipGetAppNameFromProcess @ 0x1C00EF6C0 (TcpipGetAppNameFromProcess.c)
 *     NetioRingBufferPop @ 0x1C00F6774 (NetioRingBufferPop.c)
 *     TcpQueryBinaryValueKey @ 0x1C00F9B24 (TcpQueryBinaryValueKey.c)
 *     TcpOptionsForSynSend @ 0x1C00FF788 (TcpOptionsForSynSend.c)
 *     TcpPlumbWakePattern @ 0x1C01042C0 (TcpPlumbWakePattern.c)
 *     TcpSetFastopenPathInfoTcb @ 0x1C0105FCC (TcpSetFastopenPathInfoTcb.c)
 *     TcpGetIsn @ 0x1C010CCD8 (TcpGetIsn.c)
 *     TcpCreateSynTcb @ 0x1C010FF94 (TcpCreateSynTcb.c)
 *     TcpTcbReassemblyAdvanceHeader @ 0x1C011710C (TcpTcbReassemblyAdvanceHeader.c)
 *     UdpCreateAndActivateEndpoint @ 0x1C011BEC8 (UdpCreateAndActivateEndpoint.c)
 *     RawCreateAndActivateEndpoint @ 0x1C011E854 (RawCreateAndActivateEndpoint.c)
 *     AlepCreateRedirectCallbackContext @ 0x1C0120338 (AlepCreateRedirectCallbackContext.c)
 *     InetStartInspectionModule @ 0x1C01208D4 (InetStartInspectionModule.c)
 *     TlShimInjectRedirectedPacket @ 0x1C0123738 (TlShimInjectRedirectedPacket.c)
 *     WfpTagAppIdToNblForRio @ 0x1C01256A0 (WfpTagAppIdToNblForRio.c)
 *     TlShimDiscoverPhysicalNexthopInterface @ 0x1C0126F50 (TlShimDiscoverPhysicalNexthopInterface.c)
 *     WfpTlShimFillRedirectContextCmsg @ 0x1C0128090 (WfpTlShimFillRedirectContextCmsg.c)
 *     WfpNlShimDiscoverPhysicalNexthopInterface @ 0x1C012D670 (WfpNlShimDiscoverPhysicalNexthopInterface.c)
 *     AleInspectQueryOriginalDestination @ 0x1C01302CC (AleInspectQueryOriginalDestination.c)
 *     AleRedirectRecordsDeserializeFromBuffer @ 0x1C0130CC0 (AleRedirectRecordsDeserializeFromBuffer.c)
 *     AleRedirectRecordsSerializeToBuffer @ 0x1C0130FE4 (AleRedirectRecordsSerializeToBuffer.c)
 *     AlepCreateRedirectRecord @ 0x1C0131900 (AlepCreateRedirectRecord.c)
 *     WfpAleMarshalFqbnValue @ 0x1C0132830 (WfpAleMarshalFqbnValue.c)
 *     WfpAleCreateSecondaryAppMetaData @ 0x1C0133EF4 (WfpAleCreateSecondaryAppMetaData.c)
 *     WfpAleCopyEndpointToPublic @ 0x1C013524C (WfpAleCopyEndpointToPublic.c)
 *     WfpLookupSecurityDescriptorAndUpdateCount @ 0x1C013A338 (WfpLookupSecurityDescriptorAndUpdateCount.c)
 *     WfpSetVpnTriggerFilePaths @ 0x1C013AB50 (WfpSetVpnTriggerFilePaths.c)
 *     WfpSetVpnTriggerSecurityDescriptor @ 0x1C013AEF8 (WfpSetVpnTriggerSecurityDescriptor.c)
 *     WfpAleInsertPeerInformation @ 0x1C013E638 (WfpAleInsertPeerInformation.c)
 *     WfpAleProcessExplicitCredentialQuery @ 0x1C0140F30 (WfpAleProcessExplicitCredentialQuery.c)
 *     EQoSCreatePolicyOwner @ 0x1C0142F04 (EQoSCreatePolicyOwner.c)
 *     EQoSCreatePolicyTable @ 0x1C0143014 (EQoSCreatePolicyTable.c)
 *     EQoSSetNetPolicy @ 0x1C0144238 (EQoSSetNetPolicy.c)
 *     EQoSSetUrlEntry @ 0x1C014430C (EQoSSetUrlEntry.c)
 *     EQoSpCreateAppName @ 0x1C0144950 (EQoSpCreateAppName.c)
 *     EQoSpReturnNetPolicy @ 0x1C0145BE4 (EQoSpReturnNetPolicy.c)
 *     EQoSpReturnUrlPolicy @ 0x1C014611C (EQoSpReturnUrlPolicy.c)
 *     EQoSpTrimUserPolicyList @ 0x1C01465F0 (EQoSpTrimUserPolicyList.c)
 *     UQoSQueryPolicyByNameInternal @ 0x1C0147798 (UQoSQueryPolicyByNameInternal.c)
 *     EQoSpCounterSetCallback @ 0x1C0149DF0 (EQoSpCounterSetCallback.c)
 *     WfpBufferCopy @ 0x1C014C3CC (WfpBufferCopy.c)
 *     IpSetAllDisconnectInterfaceParameters @ 0x1C01503E0 (IpSetAllDisconnectInterfaceParameters.c)
 *     IppLogMediaSenseEvent @ 0x1C015337C (IppLogMediaSenseEvent.c)
 *     IppSetWolParametersWorker @ 0x1C01543B0 (IppSetWolParametersWorker.c)
 *     IppUpdateWolForAllAddresses @ 0x1C0154FF8 (IppUpdateWolForAllAddresses.c)
 *     IppConfigureIscsiTargetAndDefaultRoutes @ 0x1C0156840 (IppConfigureIscsiTargetAndDefaultRoutes.c)
 *     IppCreateForwardPath @ 0x1C0156C64 (IppCreateForwardPath.c)
 *     IppCreateUnicastRoute @ 0x1C0156EAC (IppCreateUnicastRoute.c)
 *     IppFillPathRodUnderLock @ 0x1C01573E8 (IppFillPathRodUnderLock.c)
 *     IppBuildFirstHeader @ 0x1C015C9E4 (IppBuildFirstHeader.c)
 *     IppCopySendState @ 0x1C015CD48 (IppCopySendState.c)
 *     IppInspectBuildHeaders @ 0x1C015D690 (IppInspectBuildHeaders.c)
 *     IppInspectInjectTlSend @ 0x1C015DC80 (IppInspectInjectTlSend.c)
 *     IppPacketizeDatagramsForHeaderBuild @ 0x1C015DEAC (IppPacketizeDatagramsForHeaderBuild.c)
 *     IppGetForwardInjectionParameters @ 0x1C015F3DC (IppGetForwardInjectionParameters.c)
 *     IppReverseGenericAddressArray @ 0x1C01610B8 (IppReverseGenericAddressArray.c)
 *     IpEnumerateAllNeighbors @ 0x1C01615D0 (IpEnumerateAllNeighbors.c)
 *     IpGetAllLocalMulticastAddressParameters @ 0x1C0163720 (IpGetAllLocalMulticastAddressParameters.c)
 *     IppAddWolForAddress @ 0x1C0164044 (IppAddWolForAddress.c)
 *     IppClearWolContext @ 0x1C0164380 (IppClearWolContext.c)
 *     IppDadLogEvent @ 0x1C0164B70 (IppDadLogEvent.c)
 *     IppFindOrCreateWolContext @ 0x1C016580C (IppFindOrCreateWolContext.c)
 *     IppSetWolContext @ 0x1C0166920 (IppSetWolContext.c)
 *     IppFillDestinationCmsg @ 0x1C01686A0 (IppFillDestinationCmsg.c)
 *     IppFillPacketInfoCmsg @ 0x1C016872C (IppFillPacketInfoCmsg.c)
 *     IppAllocateIpsPacketChain @ 0x1C016FF8C (IppAllocateIpsPacketChain.c)
 *     IppCreateProxyNeighbor @ 0x1C0173E1C (IppCreateProxyNeighbor.c)
 *     IppGetNextProxyNeighborOnInterface @ 0x1C01741E4 (IppGetNextProxyNeighborOnInterface.c)
 *     IppMarkMulticastSourcesForQuery @ 0x1C01744D4 (IppMarkMulticastSourcesForQuery.c)
 *     IppCopyMfeKey @ 0x1C01754A0 (IppCopyMfeKey.c)
 *     IppCreateMfe @ 0x1C01756C4 (IppCreateMfe.c)
 *     IppNotifyMfeChange @ 0x1C0176510 (IppNotifyMfeChange.c)
 *     IppCreateReassembly @ 0x1C01770E0 (IppCreateReassembly.c)
 *     IppGroupFragments @ 0x1C0177718 (IppGroupFragments.c)
 *     IppNotifyEchoRequestChange @ 0x1C017C420 (IppNotifyEchoRequestChange.c)
 *     IppAddPrefixPolicy @ 0x1C017D5B0 (IppAddPrefixPolicy.c)
 *     IppSetAllPrefixPolicyParametersHelper @ 0x1C017D818 (IppSetAllPrefixPolicyParametersHelper.c)
 *     IppSwitchToUserConfiguredPrefixPolicies @ 0x1C017DB40 (IppSwitchToUserConfiguredPrefixPolicies.c)
 *     IPsecInsertIPHeader @ 0x1C01805B4 (IPsecInsertIPHeader.c)
 *     IpSecEspAuthCompleteInbound @ 0x1C0184A10 (IpSecEspAuthCompleteInbound.c)
 *     Ipv4pCompactFragmentationHeader @ 0x1C01891F8 (Ipv4pCompactFragmentationHeader.c)
 *     Ipv4pRegSyncInterfaceMetricChangeHandler @ 0x1C0189E70 (Ipv4pRegSyncInterfaceMetricChangeHandler.c)
 *     Ipv4pRegSyncNlMtuChangeHandler @ 0x1C018A030 (Ipv4pRegSyncNlMtuChangeHandler.c)
 *     Ipv4SetEchoRequestCreate @ 0x1C018DBE4 (Ipv4SetEchoRequestCreate.c)
 *     Ipv4pAddLinkLayerSuffixAddresses @ 0x1C018EAE0 (Ipv4pAddLinkLayerSuffixAddresses.c)
 *     Ipv4pConfigureIscsiInterface @ 0x1C018F624 (Ipv4pConfigureIscsiInterface.c)
 *     Ipv4pReassembleDatagram @ 0x1C0190EF8 (Ipv4pReassembleDatagram.c)
 *     Ipv4pReassemblyTimeout @ 0x1C0191420 (Ipv4pReassemblyTimeout.c)
 *     Ipv4ShiftRoutingHeader @ 0x1C0191F78 (Ipv4ShiftRoutingHeader.c)
 *     GetNextSuffixFromOption @ 0x1C0192F30 (GetNextSuffixFromOption.c)
 *     Ipv6pSendRedirectHelper @ 0x1C0194BE0 (Ipv6pSendRedirectHelper.c)
 *     Ipv6pSendRouterAdvertisementOnSubInterface @ 0x1C0194F28 (Ipv6pSendRouterAdvertisementOnSubInterface.c)
 *     Ipv6SetEchoRequestCreate @ 0x1C0197214 (Ipv6SetEchoRequestCreate.c)
 *     Ipv6pConfigureIscsiInterface @ 0x1C01989B4 (Ipv6pConfigureIscsiInterface.c)
 *     Ipv6pReassembleDatagram @ 0x1C0199FFC (Ipv6pReassembleDatagram.c)
 *     Ipv6pReassemblyTimeout @ 0x1C019A530 (Ipv6pReassemblyTimeout.c)
 *     Ipv6pAddRoutingHeader @ 0x1C019B150 (Ipv6pAddRoutingHeader.c)
 *     Ipv6pAuthenticateRoutingHeader @ 0x1C019BCD0 (Ipv6pAuthenticateRoutingHeader.c)
 *     FlBindAdapter @ 0x1C019DFE0 (FlBindAdapter.c)
 *     FlpAddLocalPortWolPattern @ 0x1C019EF10 (FlpAddLocalPortWolPattern.c)
 *     FlpAddUnicastEthernetWakeEmulation @ 0x1C019F264 (FlpAddUnicastEthernetWakeEmulation.c)
 *     FlpCreateTcpSynWolPattern @ 0x1C019FB5C (FlpCreateTcpSynWolPattern.c)
 *     FlpCreateTcpWolPattern @ 0x1C019FD74 (FlpCreateTcpWolPattern.c)
 *     FlpRestartPnpEvent @ 0x1C01A1B0C (FlpRestartPnpEvent.c)
 *     FlpSetTaskOffloadParameters @ 0x1C01A2A84 (FlpSetTaskOffloadParameters.c)
 *     FlIfFindOrCreateCompartment @ 0x1C01A4014 (FlIfFindOrCreateCompartment.c)
 *     FlIfProviderQueryObject @ 0x1C01A4190 (FlIfProviderQueryObject.c)
 *     FlIfpGenerateIsolationInterfaceAlias @ 0x1C01A46F4 (FlIfpGenerateIsolationInterfaceAlias.c)
 *     FlGetAllInterfaceParameters @ 0x1C01A5520 (FlGetAllInterfaceParameters.c)
 *     FlGetAllInterfaceRemoteAddressParameters @ 0x1C01A5600 (FlGetAllInterfaceRemoteAddressParameters.c)
 *     FlSetAllInterfaceParameters @ 0x1C01A5950 (FlSetAllInterfaceParameters.c)
 *     FlSetAllInterfaceRemoteAddressParameters @ 0x1C01A5B50 (FlSetAllInterfaceRemoteAddressParameters.c)
 *     FltpInitializeInterface @ 0x1C01A6AD0 (FltpInitializeInterface.c)
 *     FlpSetAddressWolPattern @ 0x1C01A7234 (FlpSetAddressWolPattern.c)
 *     FlpSetArpNDOffload @ 0x1C01A7424 (FlpSetArpNDOffload.c)
 *     Fl4tMapAddress @ 0x1C01A7FF0 (Fl4tMapAddress.c)
 *     Fl4tpMapNonUnicastAddress @ 0x1C01A80B0 (Fl4tpMapNonUnicastAddress.c)
 *     Fl6tMapAddress @ 0x1C01A8A60 (Fl6tMapAddress.c)
 *     Fl6tpMapNonUnicastAddress @ 0x1C01A8BC0 (Fl6tpMapNonUnicastAddress.c)
 *     FillIfEntryWithInterfaceInfo @ 0x1C01AE6D0 (FillIfEntryWithInterfaceInfo.c)
 *     EdpAuditLogApplicationLearningNetwork @ 0x1C01B13AC (EdpAuditLogApplicationLearningNetwork.c)
 *     TraceFilterEngineStoreFilterRulesInternal @ 0x1C01B2888 (TraceFilterEngineStoreFilterRulesInternal.c)
 *     InitializeTelemetryAssertsKM @ 0x1C01B3530 (InitializeTelemetryAssertsKM.c)
 *     FseGetCompleteMessage @ 0x1C01B6354 (FseGetCompleteMessage.c)
 *     FseMidlObjectDecode @ 0x1C01B6410 (FseMidlObjectDecode.c)
 *     FseProcessIncomingMessages @ 0x1C01B8908 (FseProcessIncomingMessages.c)
 *     BLFlushBatchOpContextEx @ 0x1C01BB434 (BLFlushBatchOpContextEx.c)
 *     SegLibCreateMultiNbNblClone @ 0x1C01BB8F0 (SegLibCreateMultiNbNblClone.c)
 *     SegLibPvtDeferredChecksumMdlChain @ 0x1C01BC924 (SegLibPvtDeferredChecksumMdlChain.c)
 *     SegLibPvtDeferredCopyMdlChainData @ 0x1C01BD3A0 (SegLibPvtDeferredCopyMdlChainData.c)
 *     SegLibCreateMultiNbNblUsoClone @ 0x1C01BEEC0 (SegLibCreateMultiNbNblUsoClone.c)
 *     FltAllocateAndCopyDlAddressForNblHelper @ 0x1C01C1D40 (FltAllocateAndCopyDlAddressForNblHelper.c)
 *     WppTraceCallback @ 0x1C022B2F0 (WppTraceCallback.c)
 *     EQoSAllocateHkeUrlSearch @ 0x1C022C7C0 (EQoSAllocateHkeUrlSearch.c)
 *     EQoSQueryRegValueUnderQoSRootKey @ 0x1C022DBF4 (EQoSQueryRegValueUnderQoSRootKey.c)
 *     EQoSpPolicyParseUrl @ 0x1C0230840 (EQoSpPolicyParseUrl.c)
 *     UrlpReAllocHelper @ 0x1C023301C (UrlpReAllocHelper.c)
 *     IPSecSetupEspInitInboundOperationState @ 0x1C0245CC0 (IPSecSetupEspInitInboundOperationState.c)
 *     IpSecEspCompleteOutbound @ 0x1C0245F8C (IpSecEspCompleteOutbound.c)
 *     IpSecEspInitOutbound @ 0x1C024631C (IpSecEspInitOutbound.c)
 *     IPSecSetupAhInitInboundOperationState @ 0x1C0246AA0 (IPSecSetupAhInitInboundOperationState.c)
 *     IpSecAhCompleteOutbound @ 0x1C0246DF0 (IpSecAhCompleteOutbound.c)
 *     IPsecGetRemoteTokensFromFwdState @ 0x1C024B274 (IPsecGetRemoteTokensFromFwdState.c)
 *     IPSecGenerateIV @ 0x1C024CD58 (IPSecGenerateIV.c)
 *     IPSecInitAuth @ 0x1C024CE50 (IPSecInitAuth.c)
 *     IPSecInitConf @ 0x1C024D004 (IPSecInitConf.c)
 *     IPSecFillAuthInfoV1 @ 0x1C0252968 (IPSecFillAuthInfoV1.c)
 *     IPSecFillConfInfoV1 @ 0x1C02529D4 (IPSecFillConfInfoV1.c)
 *     IPSecFillAuthInfoV2 @ 0x1C0253060 (IPSecFillAuthInfoV2.c)
 *     IPSecFillConfInfoV2 @ 0x1C0253108 (IPSecFillConfInfoV2.c)
 *     RssPrepareReceiveScaleParameters @ 0x1C0257C8C (RssPrepareReceiveScaleParameters.c)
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
