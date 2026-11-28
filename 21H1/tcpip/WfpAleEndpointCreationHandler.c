/*
 * XREFs of WfpAleEndpointCreationHandler @ 0x1C00470E0
 * Callers:
 *     TcpListenerReceive @ 0x1C0043B20 (TcpListenerReceive.c)
 *     TcpCreateAndConnectTcbWorkQueueRoutine @ 0x1C005BF80 (TcpCreateAndConnectTcbWorkQueueRoutine.c)
 *     TcpCreateEndpointWorkQueueRoutine @ 0x1C0078C80 (TcpCreateEndpointWorkQueueRoutine.c)
 *     UdpCreateEndpoint @ 0x1C0078E44 (UdpCreateEndpoint.c)
 *     InetInspectCreateEndpoint @ 0x1C008B5B0 (InetInspectCreateEndpoint.c)
 *     IppInitializeProtocolSettings @ 0x1C014DDC0 (IppInitializeProtocolSettings.c)
 *     IpAttachNlClient @ 0x1C01736D0 (IpAttachNlClient.c)
 *     Ipv4pStartNextHeaderProcessor @ 0x1C0190960 (Ipv4pStartNextHeaderProcessor.c)
 *     Ipv6pStartNextHeaderProcessor @ 0x1C0199910 (Ipv6pStartNextHeaderProcessor.c)
 * Callees:
 *     WfpAlepEndpointCleanup @ 0x1C0003480 (WfpAlepEndpointCleanup.c)
 *     WfpAleCaptureSecurityInformation @ 0x1C0005164 (WfpAleCaptureSecurityInformation.c)
 *     WfpAleInitializeEpochContext @ 0x1C0046D90 (WfpAleInitializeEpochContext.c)
 *     WfpReportError @ 0x1C005C754 (WfpReportError.c)
 *     PplpLazyInitializeLookasideList @ 0x1C006B3E4 (PplpLazyInitializeLookasideList.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C007E998 (WfpReportSysErrorAsNtStatus.c)
 *     _guard_dispatch_icall_nop @ 0x1C009C540 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C009C840 (memset.c)
 */

__int64 __fastcall WfpAleEndpointCreationHandler(
        __int64 a1,
        __int16 a2,
        __int16 a3,
        int a4,
        struct _KPROCESS *a5,
        struct _KTHREAD *a6,
        _SLIST_ENTRY *a7,
        _SLIST_ENTRY *a8,
        PSLIST_ENTRY *a9)
{
  char v10; // r12
  unsigned int v14; // r11d
  __int64 v15; // rbx
  __int64 v16; // rax
  __int64 v17; // rbp
  __int64 v18; // rdx
  PSLIST_ENTRY v19; // rbx
  KSPIN_LOCK v20; // r8
  __int64 v21; // rdx
  __int64 (__fastcall *v22)(__int64, __int64, __int64, __int64); // rax
  __int64 v23; // r8
  __int64 v24; // rcx
  __int64 v25; // rcx
  __int64 v26; // rbp
  __int64 v27; // rcx
  char v28; // r9
  unsigned __int32 v29; // edx
  __int64 result; // rax
  __int64 v31; // rax
  int ThreadObjectCompartmentId; // eax
  int Next; // eax
  __int64 v34; // rax
  _SLIST_ENTRY *PoolWithTag; // rax
  __int64 v36; // rcx
  unsigned int i; // ecx
  __int64 v38; // rax
  _SLIST_ENTRY *v39; // rax
  __int64 v40; // rax
  __int64 v41; // rax
  volatile signed __int32 *v43; // [rsp+B0h] [rbp+48h]

  v10 = 0;
  *a9 = 0LL;
  v14 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
  v15 = *((_QWORD *)endpointPPLookasideList + 4);
  v16 = (unsigned int)(*(_DWORD *)endpointPPLookasideList - 1);
  if ( v14 < *(_DWORD *)endpointPPLookasideList )
    v16 = v14;
  v17 = *(_QWORD *)(v15 + 8 * v16);
  if ( !*(_BYTE *)(v17 + 112) )
    PplpLazyInitializeLookasideList(endpointPPLookasideList, *(_QWORD *)(v15 + 8 * v16));
  ++*(_DWORD *)(v17 + 20);
  v19 = ExpInterlockedPopEntrySList((PSLIST_HEADER)v17);
  if ( v19
    || (v21 = *(unsigned int *)(v17 + 44),
        v22 = *(__int64 (__fastcall **)(__int64, __int64, __int64, __int64))(v17 + 48),
        v23 = *(unsigned int *)(v17 + 40),
        v24 = *(unsigned int *)(v17 + 36),
        ++*(_DWORD *)(v17 + 24),
        (v19 = (PSLIST_ENTRY)v22(v24, v21, v23, v17)) != 0LL) )
  {
    v26 = 0LL;
  }
  else
  {
    v40 = WfpReportSysErrorAsNtStatus(v25, "WfpAllocateFromPerProcessorLookasideList", 3221225495LL);
    v26 = v40;
    if ( v40 )
      WfpReportError(v40, "WfpAllocateFromPerProcessorLookasideList");
  }
  if ( v26 )
    goto LABEL_53;
  memset(v19, 0, 0x2F0uLL);
  if ( !a1 )
  {
    v31 = WfpAleInitializeEpochContext(a2, a4, a3 == 3, 0, 0, 0LL, (__int64)(&v19[20].Next + 1));
    LODWORD(v26) = v31;
    if ( !v31 )
    {
      _InterlockedOr((volatile signed __int32 *)&v19[2], 0x1000u);
      *((_WORD *)&v19[2].Next + 4) = a2;
      *((_DWORD *)&v19[1].Next + 2) = a4;
      LODWORD(v19[32].Next) = PsGetProcessSessionId(a5);
      *((_DWORD *)&v19[38].Next + 2) = NdisGetSessionToCompartmentMappingEpochAndZero() & 0x7FFFFFFF;
      if ( a6 )
      {
        ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(a6);
      }
      else if ( (unsigned int)KeIsExecutingDpc() )
      {
        ThreadObjectCompartmentId = NdisGetProcessObjectCompartmentId(a5);
      }
      else
      {
        ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
      }
      *((_DWORD *)&v19[38].Next + 3) = ThreadObjectCompartmentId;
      if ( a4 != 6 || ((__int64)v19[2].Next & 0x10) != 0 )
      {
        Next = (int)v19[2].Next;
        if ( (Next & 0x40) != 0 )
        {
          _InterlockedAnd((volatile signed __int32 *)&v19[2], 0xFFFFFFBF);
          Next = (int)v19[2].Next;
        }
        if ( (Next & 0x80u) != 0 )
          _InterlockedAnd((volatile signed __int32 *)&v19[2], 0xFFFFFF7F);
        if ( (HIDWORD(v19[2].Next) & 0x40000) != 0 )
          _InterlockedAnd((volatile signed __int32 *)&v19[2].Next + 1, 0xFFFBFFFF);
      }
      v34 = WfpAleCaptureSecurityInformation(v19, a5, a6);
      LODWORD(v26) = v34;
      if ( !v34 )
      {
        v19[38].Next = a7;
        if ( a3 == 3 )
          _InterlockedOr((volatile signed __int32 *)&v19[2], 0x10u);
        if ( a4 == 6 && ((__int64)v19[2].Next & 0x10) == 0 )
        {
LABEL_38:
          v10 = 1;
LABEL_15:
          v19[20].Next = a8;
          *((_DWORD *)&v19[10].Next + 2) = 0;
          KeInitializeSpinLock((PKSPIN_LOCK)v19);
          *((_DWORD *)&v19->Next + 2) = 0;
          *((_QWORD *)&v19[7].Next + 1) = WfpAlepEndpointCleanup;
          *((_DWORD *)&v19[6].Next + 2) = 1;
          *((_WORD *)&v19[6].Next + 6) = 0;
          v19[7].Next = v19;
          *((_DWORD *)&v19[6].Next + 2) += 4;
          if ( v10 )
            _InterlockedOr((volatile signed __int32 *)&v19[2], 0x200u);
          _InterlockedOr((volatile signed __int32 *)&v19[2], 1u);
          *((_QWORD *)&v19[39].Next + 1) = 0LL;
          result = 0LL;
          *a9 = v19;
          return result;
        }
        v26 = 0LL;
        PoolWithTag = (_SLIST_ENTRY *)ExAllocatePoolWithTag(
                                        (POOL_TYPE)512,
                                        16LL * *((unsigned int *)pRemoteEndpointTable + 1),
                                        0x54736C41u);
        v19[35].Next = PoolWithTag;
        if ( !PoolWithTag )
        {
          v41 = WfpReportSysErrorAsNtStatus(v36, "ExAllocatePoolWithTag", 3221225495LL);
          v26 = v41;
          if ( v41 )
            WfpReportError(v41, "WfpPoolAllocNonPaged");
        }
        if ( !v26 )
        {
          for ( i = 0; i < *((_DWORD *)pRemoteEndpointTable + 1); v39->Next = v39 )
          {
            v38 = i++;
            v39 = &v19[35].Next[v38];
            *((_QWORD *)&v39->Next + 1) = v39;
          }
          *((_QWORD *)&v19[37].Next + 1) = v19 + 37;
          v19[37].Next = v19 + 37;
          goto LABEL_38;
        }
      }
    }
LABEL_53:
    if ( v19 )
      WfpAlepEndpointCleanup((PKSPIN_LOCK)v19, v18, v20);
    return (unsigned int)v26;
  }
  *((_WORD *)&v19[2].Next + 4) = a2;
  v43 = (volatile signed __int32 *)(a1 + 104);
  *((_DWORD *)&v19[1].Next + 2) = 6;
  v28 = *(_BYTE *)(a1 + 109);
  while ( 1 )
  {
    v29 = *v43;
    if ( (*v43 & 2) != 0 || (v29 & 1) == 0 && (v28 || v29 < 4) )
      break;
    v27 = v29 + 4;
    if ( v29 == _InterlockedCompareExchange(v43, v27, v29) )
    {
      *((_QWORD *)&v19[34].Next + 1) = a1;
      *((_DWORD *)&v19[38].Next + 2) = *(_DWORD *)(a1 + 616);
      *((_DWORD *)&v19[38].Next + 3) = *(_DWORD *)(a1 + 620);
      LODWORD(v19[2].Next) = 0;
      goto LABEL_15;
    }
  }
  result = WfpReportSysErrorAsNtStatus(v27, "WfpAleEndpointCreationHandler", 3221225473LL);
  LODWORD(v26) = result;
  if ( result )
    goto LABEL_53;
  return result;
}
