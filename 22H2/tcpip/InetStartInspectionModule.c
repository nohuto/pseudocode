/*
 * XREFs of InetStartInspectionModule @ 0x1C011F164
 * Callers:
 *     InetStartInspectModule @ 0x1C00EFAB0 (InetStartInspectModule.c)
 * Callees:
 *     WfpPoolAllocNonPaged @ 0x1C0049208 (WfpPoolAllocNonPaged.c)
 *     WfpAllocateFromPerProcessorLookasideList @ 0x1C005C5A4 (WfpAllocateFromPerProcessorLookasideList.c)
 *     PplpLazyInitializeLookasideList @ 0x1C005C6B4 (PplpLazyInitializeLookasideList.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C008519C (WfpReportSysErrorAsNtStatus.c)
 *     WfpNamedPoolFree @ 0x1C0087534 (WfpNamedPoolFree.c)
 *     _guard_dispatch_icall_nop @ 0x1C00A6EB0 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00A6EC0 (memmove.c)
 *     memset @ 0x1C00A7180 (memset.c)
 *     InetInitializeWFPGlobalTriageBlock @ 0x1C011F0C0 (InetInitializeWFPGlobalTriageBlock.c)
 *     ReadExemptPortList @ 0x1C0121CF4 (ReadExemptPortList.c)
 *     WfpCreatePerProcessorLookasideList @ 0x1C01235A8 (WfpCreatePerProcessorLookasideList.c)
 *     WfpHistogramCreate @ 0x1C014AD80 (WfpHistogramCreate.c)
 *     WfpHistogramDelete @ 0x1C014AE58 (WfpHistogramDelete.c)
 *     PplDestroyLookasideList @ 0x1C01B0768 (PplDestroyLookasideList.c)
 *     IPsecWfpDispatchTableInit @ 0x1C025D708 (IPsecWfpDispatchTableInit.c)
 */

__int64 InetStartInspectionModule()
{
  __int64 MaximumProcessorCount; // r15
  ULONG v1; // eax
  void *v2; // rcx
  int v3; // ebx
  int v4; // r8d
  const char *v5; // rdx
  __int64 PerProcessorLookasideList; // rbx
  ULONG ActiveProcessorCount; // r12d
  ULONG v8; // r14d
  __int64 v9; // rdi
  __int64 v10; // rax
  __int64 v11; // rsi
  __int64 v12; // r14
  _SLIST_ENTRY *v13; // r12
  unsigned int v14; // r8d
  unsigned int v15; // eax
  __int64 v16; // rdx
  __int64 v17; // rax
  __int64 v18; // rdi
  _SLIST_ENTRY *v19; // r12
  unsigned int v20; // r8d
  unsigned int v21; // eax
  __int64 v22; // rdx
  __int64 v23; // rax
  __int64 v24; // rdi
  int v26; // [rsp+30h] [rbp-D8h]
  int v27; // [rsp+30h] [rbp-D8h]
  _QWORD v28[44]; // [rsp+48h] [rbp-C0h] BYREF
  _QWORD v29[2]; // [rsp+1A8h] [rbp+A0h] BYREF
  __int128 v30; // [rsp+1B8h] [rbp+B0h]
  __int64 (__fastcall *v31)(__int64, __int64); // [rsp+1C8h] [rbp+C0h]
  __int64 (__fastcall *v32)(__int64); // [rsp+1D0h] [rbp+C8h]
  __int64 (__fastcall *v33)(__int64); // [rsp+1D8h] [rbp+D0h]
  __int64 (*v34)(); // [rsp+1E0h] [rbp+D8h]
  __int64 (__fastcall *v35)(__int64, char); // [rsp+1E8h] [rbp+E0h]

  v29[0] = 0LL;
  v29[1] = 0LL;
  v30 = 0LL;
  MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
  v28[0] = InetInspectCreateEndpoint;
  v28[1] = InetInspectCleanupEndpoint;
  v28[2] = IppInspectLookupNlClientFlags;
  v28[3] = IppInspectInjectTlSend;
  v28[4] = IppInspectBuildHeaders;
  v28[5] = IppInspectSkipNetworkLayerHeaders;
  v28[6] = IppInspectFillIpv4PacketChecksum;
  v28[7] = IppInspectInjectRawSend;
  v28[8] = IppInspectInjectForward;
  v28[9] = IppInspectInjectReceive;
  v28[10] = WfpAlePendOperation;
  v28[11] = WfpAleCompleteOperation;
  v28[12] = WfpAleFreeAleIpsecContext;
  v28[13] = WfpAleReleaseAsyncCompletionLocalContext;
  v28[14] = WfpAleLookupNlSessionState;
  v28[15] = WfpAleRequestEndpointDeleteNotification;
  v28[16] = WfpAleCancelEndpointDeleteNotification;
  v28[17] = WfpAleForceReclassifyLayer;
  v28[18] = FwppStreamInject;
  v28[19] = FwppStreamContinue;
  v28[20] = FwppCopyStreamDataToBuffer;
  v28[21] = FwppAdvanceStreamDataPastOffset;
  v28[22] = FwppTruncateStreamDataAfterOffset;
  v28[23] = WfpAleAcquireEndpointContextFromHandle;
  v28[24] = WfpAleReleaseEndpointContext;
  v28[25] = WfpAleAcquireStackEndpoint;
  v28[26] = WfpAleReleaseStackEndpoint;
  v28[27] = WfpAleFindAndAcquireTcb;
  v28[28] = IppInspectInitializeRawSendSessionInfo;
  v28[29] = IppInspectCleanupRawSendSessionInfo;
  v28[30] = WfpAleEdgeTraversalQuery;
  v28[31] = AleQueryConnectionRedirectState;
  v28[32] = AleRequestConnectionAbort;
  v28[33] = AleQueryConnectionSioFormatRedirectRecords;
  v28[34] = AleProxiedEndpointClassifiableFieldGet;
  v28[35] = AleProxiedEndpointMetadataValueGet;
  v28[36] = AleProxiedEndpointWasRedirectedToProxy;
  v28[37] = AleProxiedEndpointRegisterForExitingEndpoint;
  v28[38] = AleProxiedEndpointUnRegisterForExitingEndpoint;
  v28[39] = AleProxiedEndpointReferenceEndpoint;
  v28[40] = WfpAleReleaseEndpointContext;
  v28[41] = WfpSignalIPsecDecryptCompleteIkeV2;
  v28[42] = WfpAleEDPPolicyChangedForProcess;
  v28[43] = WfpProcessTokenUpdate;
  v1 = RtlLengthSid(SeExports->SeNullSid);
  memmove(&gAleNullSid, SeExports->SeNullSid, v1);
  v31 = IPsecPacketStateClone;
  v32 = IPSecCleanupPacketState;
  v33 = WfppTaggedContextInit;
  v34 = WfppTaggedContextClone;
  v35 = WfppTaggedContextFree;
  WfpNblInfoDispatchTableSet(v29);
  v3 = KfdRegisterLayerEventNotify(2LL, 0LL, WfpAlepOnLayerChange);
  if ( v3 < 0 )
  {
    FwpsTcpIpDispatchTableClear0();
    WfpNblInfoDispatchTableClear();
  }
  if ( v3 )
  {
    v4 = v3;
    v5 = "KfdRegisterLayerEventNotify";
LABEL_5:
    PerProcessorLookasideList = WfpReportSysErrorAsNtStatus((__int64)v2, (int)v5, v4);
LABEL_19:
    if ( !PerProcessorLookasideList )
      return (unsigned int)PerProcessorLookasideList;
    goto LABEL_20;
  }
  PerProcessorLookasideList = WfpCreatePerProcessorLookasideList(
                                0LL,
                                0LL,
                                0LL,
                                656LL,
                                1886418758,
                                0,
                                &gMetadataLookasideList);
  if ( !PerProcessorLookasideList )
  {
    LOWORD(v26) = 0;
    WfpCreatePerProcessorLookasideList(0LL, 0LL, 0LL, 656LL, 1886418758, v26, &gIncomingValuesLookasideList);
    PerProcessorLookasideList = WfpPoolAllocNonPaged(72 * MaximumProcessorCount, 0x70707746u, &gPerProcessorContext);
    if ( !PerProcessorLookasideList )
    {
      gWfpPerProContext = (__int64)gPerProcessorContext;
      KeQueryTimeIncrement();
      FwpsTcpIpDispatchTableAndGlobalsSet0(v28, gWfpPerProContext, 72LL);
      KfdSetWfpPerProcContextPtr(gWfpPerProContext, 72LL);
      memset(gPerProcessorContext, 0, 72 * MaximumProcessorCount);
      ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
      v8 = 0;
      if ( ActiveProcessorCount )
      {
        v9 = 0LL;
        while ( 1 )
        {
          PerProcessorLookasideList = WfpAllocateFromPerProcessorLookasideList(
                                        (__int64)gMetadataLookasideList,
                                        (PSLIST_ENTRY *)gPerProcessorContext + 9 * v8 + 2);
          if ( PerProcessorLookasideList )
            break;
          PerProcessorLookasideList = WfpAllocateFromPerProcessorLookasideList(
                                        (__int64)gIncomingValuesLookasideList,
                                        (PSLIST_ENTRY *)gPerProcessorContext + 9 * v8 + 3);
          if ( PerProcessorLookasideList )
            break;
          PerProcessorLookasideList = WfpPoolAllocNonPaged(
                                        0x158uLL,
                                        0x70707746u,
                                        (_QWORD *)gPerProcessorContext + 9 * v8 + 5);
          if ( PerProcessorLookasideList )
            break;
          PerProcessorLookasideList = WfpPoolAllocNonPaged(
                                        0x88uLL,
                                        0x70707746u,
                                        (_QWORD *)gPerProcessorContext + 9 * v8);
          if ( PerProcessorLookasideList )
            break;
          **(_DWORD **)((char *)gPerProcessorContext + v9) = 0;
          PerProcessorLookasideList = WfpPoolAllocNonPaged(
                                        0x418uLL,
                                        0x70707746u,
                                        (_QWORD *)gPerProcessorContext + 9 * v8 + 1);
          if ( PerProcessorLookasideList )
            break;
          v10 = WfpHistogramCreate();
          v2 = gPerProcessorContext;
          *(_QWORD *)((char *)gPerProcessorContext + v9 + 64) = v10;
          if ( !*(_QWORD *)((char *)gPerProcessorContext + v9 + 64) )
          {
            v4 = -1073741801;
            v5 = "WfpHistogramCreate";
            goto LABEL_5;
          }
          ++v8;
          v9 += 72LL;
          if ( v8 >= ActiveProcessorCount )
            goto LABEL_17;
        }
      }
      else
      {
LABEL_17:
        LOWORD(v27) = 0;
        PerProcessorLookasideList = WfpCreatePerProcessorLookasideList(
                                      0LL,
                                      0LL,
                                      0LL,
                                      640LL,
                                      1145398610,
                                      v27,
                                      &gRemoteEndpointLookasideList);
        if ( !PerProcessorLookasideList )
        {
          InetInitializeWFPGlobalTriageBlock();
          IPsecWfpDispatchTableInit();
          qword_1C0204488 = (__int64)IPSecGetTunnelInfoFromIPInformation;
          gIPsecGwDispatchTable = (__int64)IPsecReceiveSecureNbl;
          qword_1C0204490 = (__int64)IPsecTransformClearTextPacket;
          qword_1C0204498 = (__int64)IPsecSetIPsecGwCallbackDispatch;
          qword_1C02044A0 = (__int64)IPsecIsUdpEspPacket;
          IPsecGwDispatchTableInit(&gIPsecGwDispatchTable);
          ReadExemptPortList();
          goto LABEL_19;
        }
      }
    }
  }
LABEL_20:
  if ( gPerProcessorContext )
  {
    if ( (_DWORD)MaximumProcessorCount )
    {
      v11 = 0LL;
      v12 = 0LL;
      do
      {
        WfpNamedPoolFree(0x70707746u, (PVOID *)((char *)gPerProcessorContext + v12 + 8));
        WfpNamedPoolFree(0x70707746u, (PVOID *)((char *)gPerProcessorContext + v12));
        WfpNamedPoolFree(0x70707746u, (PVOID *)((char *)gPerProcessorContext + v12 + 40));
        v13 = *(_SLIST_ENTRY **)((char *)gPerProcessorContext + v11 + 24);
        v14 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
        v15 = *(_DWORD *)gIncomingValuesLookasideList - 1;
        if ( v14 < *(_DWORD *)gIncomingValuesLookasideList )
          v15 = v14;
        v16 = v15;
        v17 = *((_QWORD *)gIncomingValuesLookasideList + 4);
        v18 = *(_QWORD *)(v17 + 8 * v16);
        if ( !*(_BYTE *)(v18 + 112) )
          PplpLazyInitializeLookasideList((__int64)gIncomingValuesLookasideList, *(_QWORD *)(v17 + 8 * v16));
        ++*(_DWORD *)(v18 + 28);
        if ( ExQueryDepthSList((PSLIST_HEADER)v18) < *(_WORD *)(v18 + 16) )
        {
          ExpInterlockedPushEntrySList((PSLIST_HEADER)v18, v13);
        }
        else
        {
          ++*(_DWORD *)(v18 + 32);
          (*(void (__fastcall **)(_SLIST_ENTRY *, __int64))(v18 + 56))(v13, v18);
        }
        v19 = *(_SLIST_ENTRY **)((char *)gPerProcessorContext + v11 + 16);
        v20 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
        v21 = *(_DWORD *)gMetadataLookasideList - 1;
        if ( v20 < *(_DWORD *)gMetadataLookasideList )
          v21 = v20;
        v22 = v21;
        v23 = *((_QWORD *)gMetadataLookasideList + 4);
        v24 = *(_QWORD *)(v23 + 8 * v22);
        if ( !*(_BYTE *)(v24 + 112) )
          PplpLazyInitializeLookasideList((__int64)gMetadataLookasideList, *(_QWORD *)(v23 + 8 * v22));
        ++*(_DWORD *)(v24 + 28);
        if ( ExQueryDepthSList((PSLIST_HEADER)v24) < *(_WORD *)(v24 + 16) )
        {
          ExpInterlockedPushEntrySList((PSLIST_HEADER)v24, v19);
        }
        else
        {
          ++*(_DWORD *)(v24 + 32);
          (*(void (__fastcall **)(_SLIST_ENTRY *, __int64))(v24 + 56))(v19, v24);
        }
        if ( *(_QWORD *)((char *)gPerProcessorContext + v11 + 64) )
        {
          WfpHistogramDelete();
          *(_QWORD *)((char *)gPerProcessorContext + v11 + 64) = 0LL;
        }
        v12 += 72LL;
        v11 += 72LL;
        --MaximumProcessorCount;
      }
      while ( MaximumProcessorCount );
    }
    WfpNamedPoolFree(0x70707746u, &gPerProcessorContext);
    KfdSetWfpPerProcContextPtr(0LL, 0LL);
  }
  if ( gIncomingValuesLookasideList )
    PplDestroyLookasideList(gIncomingValuesLookasideList, 0x70707746u);
  if ( gMetadataLookasideList )
    PplDestroyLookasideList(gMetadataLookasideList, 0x70707746u);
  return (unsigned int)PerProcessorLookasideList;
}
