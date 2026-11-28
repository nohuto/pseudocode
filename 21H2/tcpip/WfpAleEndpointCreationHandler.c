/*
 * XREFs of WfpAleEndpointCreationHandler @ 0x1C0067340
 * Callers:
 *     TcpCreateAndConnectTcbWorkQueueRoutine @ 0x1C00649F0 (TcpCreateAndConnectTcbWorkQueueRoutine.c)
 *     TcpCreateEndpointWorkQueueRoutine @ 0x1C0065220 (TcpCreateEndpointWorkQueueRoutine.c)
 *     UdpCreateEndpoint @ 0x1C00654EC (UdpCreateEndpoint.c)
 *     TcpListenerReceive @ 0x1C0067980 (TcpListenerReceive.c)
 *     InetInspectCreateEndpoint @ 0x1C0096C20 (InetInspectCreateEndpoint.c)
 *     IppInitializeProtocolSettings @ 0x1C014DB50 (IppInitializeProtocolSettings.c)
 *     IpAttachNlClient @ 0x1C0173550 (IpAttachNlClient.c)
 *     Ipv4pStartNextHeaderProcessor @ 0x1C01909F0 (Ipv4pStartNextHeaderProcessor.c)
 *     Ipv6pStartNextHeaderProcessor @ 0x1C0199940 (Ipv6pStartNextHeaderProcessor.c)
 * Callees:
 *     WfpAlepEndpointCleanup @ 0x1C0025970 (WfpAlepEndpointCleanup.c)
 *     PplpLazyInitializeLookasideList @ 0x1C0030658 (PplpLazyInitializeLookasideList.c)
 *     WfpReportError @ 0x1C0065394 (WfpReportError.c)
 *     WfpAleCaptureSecurityInformation @ 0x1C0066D3C (WfpAleCaptureSecurityInformation.c)
 *     WfpAleInitializeEpochContext @ 0x1C006C000 (WfpAleInitializeEpochContext.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C00867A0 (WfpReportSysErrorAsNtStatus.c)
 *     _guard_dispatch_icall_nop @ 0x1C00AA760 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00AAA40 (memset.c)
 */

__int64 __fastcall WfpAleEndpointCreationHandler(
        __int64 a1,
        unsigned __int16 a2,
        __int16 a3,
        int a4,
        struct _KPROCESS *a5,
        struct _KTHREAD *a6,
        _SLIST_ENTRY *a7,
        _SLIST_ENTRY *a8,
        PSLIST_ENTRY *a9)
{
  char v9; // r13
  unsigned int v14; // r11d
  __int64 v15; // rbx
  __int64 v16; // rax
  __int64 v17; // rdi
  __int64 v18; // rdx
  PSLIST_ENTRY v19; // rbx
  _SLIST_ENTRY *v20; // r8
  __int64 v21; // rdx
  __int64 (__fastcall *v22)(__int64, __int64, __int64, __int64); // rax
  __int64 v23; // r8
  __int64 v24; // rcx
  __int64 v25; // rcx
  __int64 v26; // rax
  __int64 v27; // rdi
  __int64 v28; // rcx
  __int64 v29; // rax
  __int64 v30; // rcx
  int ThreadObjectCompartmentId; // eax
  int Next; // eax
  __int64 v33; // rax
  _SLIST_ENTRY *PoolWithTag; // rax
  __int64 v35; // rcx
  __int64 v36; // rax
  unsigned int i; // ecx
  __int64 v38; // rax
  _SLIST_ENTRY *v39; // rax
  char v40; // r9
  unsigned __int32 v41; // edx
  __int64 result; // rax
  volatile signed __int32 *v43; // [rsp+40h] [rbp-38h]

  v9 = 0;
  *a9 = 0LL;
  v14 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
  v15 = *((_QWORD *)endpointPPLookasideList + 4);
  v16 = (unsigned int)(*(_DWORD *)endpointPPLookasideList - 1);
  if ( v14 < *(_DWORD *)endpointPPLookasideList )
    v16 = v14;
  v17 = *(_QWORD *)(v15 + 8 * v16);
  if ( !*(_BYTE *)(v17 + 112) )
    PplpLazyInitializeLookasideList((__int64)endpointPPLookasideList, *(_QWORD *)(v15 + 8 * v16));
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
    v27 = 0LL;
  }
  else
  {
    v26 = WfpReportSysErrorAsNtStatus(v25, "WfpAllocateFromPerProcessorLookasideList", 3221225495LL);
    v27 = v26;
    if ( v26 )
      WfpReportError(v26, (int)"WfpAllocateFromPerProcessorLookasideList");
  }
  if ( v27 )
    goto LABEL_50;
  memset(v19, 0, 0x140uLL);
  memset(&v19[20].Next + 1, 0, 0x1A8uLL);
  v19[20].Next = a8;
  if ( !a1 )
  {
    v29 = WfpAleInitializeEpochContext(a2, a4, a3 == 3, 0, 0, 0LL, (__int64)(&v19[20].Next + 1));
    LODWORD(v27) = v29;
    if ( !v29 )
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
      else if ( (unsigned int)KeIsExecutingDpc(v30) )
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
      if ( a3 == 3 )
        _InterlockedOr((volatile signed __int32 *)&v19[2], 0x10u);
      v33 = WfpAleCaptureSecurityInformation((volatile signed __int32 *)v19, a5, a6);
      LODWORD(v27) = v33;
      if ( !v33 )
      {
        v19[38].Next = a7;
        if ( a4 == 6 && ((__int64)v19[2].Next & 0x10) == 0 )
          goto LABEL_38;
        v27 = 0LL;
        PoolWithTag = (_SLIST_ENTRY *)ExAllocatePoolWithTag(
                                        (POOL_TYPE)512,
                                        16LL * *((unsigned int *)pRemoteEndpointTable + 1),
                                        0x54736C41u);
        v19[35].Next = PoolWithTag;
        if ( !PoolWithTag )
        {
          v36 = WfpReportSysErrorAsNtStatus(v35, "ExAllocatePoolWithTag", 3221225495LL);
          v27 = v36;
          if ( v36 )
            WfpReportError(v36, (int)"WfpPoolAllocNonPaged");
        }
        if ( !v27 )
        {
          for ( i = 0; i < *((_DWORD *)pRemoteEndpointTable + 1); v39->Next = v39 )
          {
            v38 = i++;
            v39 = &v19[35].Next[v38];
            *((_QWORD *)&v39->Next + 1) = v39;
          }
          *((_QWORD *)&v19[37].Next + 1) = v19 + 37;
          v19[37].Next = v19 + 37;
LABEL_38:
          v9 = 1;
LABEL_46:
          *((_DWORD *)&v19[10].Next + 2) = 0;
          KeInitializeSpinLock((PKSPIN_LOCK)v19);
          *((_DWORD *)&v19->Next + 2) = 0;
          *((_QWORD *)&v19[7].Next + 1) = WfpAlepEndpointCleanup;
          *((_DWORD *)&v19[6].Next + 2) = 1;
          *((_WORD *)&v19[6].Next + 6) = 0;
          v19[7].Next = v19;
          *((_DWORD *)&v19[6].Next + 2) += 4;
          if ( v9 )
            _InterlockedOr((volatile signed __int32 *)&v19[2], 0x200u);
          _InterlockedOr((volatile signed __int32 *)&v19[2], 1u);
          *((_QWORD *)&v19[39].Next + 1) = 0LL;
          *a9 = v19;
          return 0LL;
        }
      }
    }
LABEL_50:
    if ( v19 )
      WfpAlepEndpointCleanup((KSPIN_LOCK *)v19, v18, v20);
    return (unsigned int)v27;
  }
  *((_WORD *)&v19[2].Next + 4) = a2;
  v43 = (volatile signed __int32 *)(a1 + 104);
  *((_DWORD *)&v19[1].Next + 2) = 6;
  v40 = *(_BYTE *)(a1 + 109);
  while ( 1 )
  {
    v41 = *v43;
    if ( (*v43 & 2) != 0 || (v41 & 1) == 0 && (v40 || v41 < 4) )
      break;
    v28 = v41 + 4;
    if ( v41 == _InterlockedCompareExchange(v43, v28, v41) )
    {
      *((_QWORD *)&v19[34].Next + 1) = a1;
      *((_DWORD *)&v19[38].Next + 2) = *(_DWORD *)(a1 + 616);
      *((_DWORD *)&v19[38].Next + 3) = *(_DWORD *)(a1 + 620);
      LODWORD(v19[2].Next) = 0;
      goto LABEL_46;
    }
  }
  result = WfpReportSysErrorAsNtStatus(v28, "WfpAleEndpointCreationHandler", 3221225473LL);
  LODWORD(v27) = result;
  if ( result )
    goto LABEL_50;
  return result;
}
