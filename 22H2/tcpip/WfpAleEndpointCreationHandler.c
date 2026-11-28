/*
 * XREFs of WfpAleEndpointCreationHandler @ 0x1C0012DF0
 * Callers:
 *     TcpCreateAndConnectTcbWorkQueueRoutine @ 0x1C00104A0 (TcpCreateAndConnectTcbWorkQueueRoutine.c)
 *     TcpCreateEndpointWorkQueueRoutine @ 0x1C0010CD0 (TcpCreateEndpointWorkQueueRoutine.c)
 *     UdpCreateEndpoint @ 0x1C0010F9C (UdpCreateEndpoint.c)
 *     TcpListenerReceive @ 0x1C0013430 (TcpListenerReceive.c)
 *     InetInspectCreateEndpoint @ 0x1C0094D70 (InetInspectCreateEndpoint.c)
 *     IppInitializeProtocolSettings @ 0x1C014C2E0 (IppInitializeProtocolSettings.c)
 *     IpAttachNlClient @ 0x1C0171CE0 (IpAttachNlClient.c)
 *     Ipv4pStartNextHeaderProcessor @ 0x1C018EF90 (Ipv4pStartNextHeaderProcessor.c)
 *     Ipv6pStartNextHeaderProcessor @ 0x1C0197EA0 (Ipv6pStartNextHeaderProcessor.c)
 * Callees:
 *     WfpReportError @ 0x1C0010E44 (WfpReportError.c)
 *     WfpAleCaptureSecurityInformation @ 0x1C00127EC (WfpAleCaptureSecurityInformation.c)
 *     WfpAleInitializeEpochContext @ 0x1C0017AB0 (WfpAleInitializeEpochContext.c)
 *     WfpAlepEndpointCleanup @ 0x1C00525F0 (WfpAlepEndpointCleanup.c)
 *     PplpLazyInitializeLookasideList @ 0x1C005C6B4 (PplpLazyInitializeLookasideList.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C008519C (WfpReportSysErrorAsNtStatus.c)
 *     _guard_dispatch_icall_nop @ 0x1C00A6EB0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00A7180 (memset.c)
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
  PSLIST_ENTRY v18; // rbx
  __int64 v19; // rdx
  __int64 (__fastcall *v20)(__int64, __int64, __int64, __int64); // rax
  __int64 v21; // r8
  __int64 v22; // rcx
  __int64 v23; // rcx
  __int64 v24; // rax
  __int64 v25; // rdi
  __int64 v26; // rcx
  __int64 v27; // rax
  __int64 v28; // rcx
  int ThreadObjectCompartmentId; // eax
  int Next; // eax
  __int64 v31; // rax
  _SLIST_ENTRY *PoolWithTag; // rax
  __int64 v33; // rcx
  __int64 v34; // rax
  unsigned int i; // ecx
  __int64 v36; // rax
  _SLIST_ENTRY *v37; // rax
  char v38; // r9
  unsigned __int32 v39; // edx
  __int64 result; // rax
  volatile signed __int32 *v41; // [rsp+40h] [rbp-38h]

  v9 = 0;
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
  v18 = ExpInterlockedPopEntrySList((PSLIST_HEADER)v17);
  if ( v18
    || (v19 = *(unsigned int *)(v17 + 44),
        v20 = *(__int64 (__fastcall **)(__int64, __int64, __int64, __int64))(v17 + 48),
        v21 = *(unsigned int *)(v17 + 40),
        v22 = *(unsigned int *)(v17 + 36),
        ++*(_DWORD *)(v17 + 24),
        (v18 = (PSLIST_ENTRY)v20(v22, v19, v21, v17)) != 0LL) )
  {
    v25 = 0LL;
  }
  else
  {
    v24 = WfpReportSysErrorAsNtStatus(v23, "WfpAllocateFromPerProcessorLookasideList", 3221225495LL);
    v25 = v24;
    if ( v24 )
      WfpReportError(v24, (int)"WfpAllocateFromPerProcessorLookasideList");
  }
  if ( v25 )
    goto LABEL_50;
  memset(v18, 0, 0x140uLL);
  memset(&v18[20].Next + 1, 0, 0x1A8uLL);
  v18[20].Next = a8;
  if ( !a1 )
  {
    v27 = WfpAleInitializeEpochContext(a2, a4, a3 == 3, 0, 0, 0LL, (__int64)(&v18[20].Next + 1));
    LODWORD(v25) = v27;
    if ( !v27 )
    {
      _InterlockedOr((volatile signed __int32 *)&v18[2], 0x1000u);
      *((_WORD *)&v18[2].Next + 4) = a2;
      *((_DWORD *)&v18[1].Next + 2) = a4;
      LODWORD(v18[32].Next) = PsGetProcessSessionId(a5);
      *((_DWORD *)&v18[38].Next + 2) = NdisGetSessionToCompartmentMappingEpochAndZero() & 0x7FFFFFFF;
      if ( a6 )
      {
        ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(a6);
      }
      else if ( (unsigned int)KeIsExecutingDpc(v28) )
      {
        ThreadObjectCompartmentId = NdisGetProcessObjectCompartmentId(a5);
      }
      else
      {
        ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
      }
      *((_DWORD *)&v18[38].Next + 3) = ThreadObjectCompartmentId;
      if ( a4 != 6 || ((__int64)v18[2].Next & 0x10) != 0 )
      {
        Next = (int)v18[2].Next;
        if ( (Next & 0x40) != 0 )
        {
          _InterlockedAnd((volatile signed __int32 *)&v18[2], 0xFFFFFFBF);
          Next = (int)v18[2].Next;
        }
        if ( (Next & 0x80u) != 0 )
          _InterlockedAnd((volatile signed __int32 *)&v18[2], 0xFFFFFF7F);
        if ( (HIDWORD(v18[2].Next) & 0x40000) != 0 )
          _InterlockedAnd((volatile signed __int32 *)&v18[2].Next + 1, 0xFFFBFFFF);
      }
      if ( a3 == 3 )
        _InterlockedOr((volatile signed __int32 *)&v18[2], 0x10u);
      v31 = WfpAleCaptureSecurityInformation((volatile signed __int32 *)v18, a5, a6);
      LODWORD(v25) = v31;
      if ( !v31 )
      {
        v18[38].Next = a7;
        if ( a4 == 6 && ((__int64)v18[2].Next & 0x10) == 0 )
          goto LABEL_38;
        v25 = 0LL;
        PoolWithTag = (_SLIST_ENTRY *)ExAllocatePoolWithTag(
                                        (POOL_TYPE)512,
                                        16LL * *((unsigned int *)pRemoteEndpointTable + 1),
                                        0x54736C41u);
        v18[35].Next = PoolWithTag;
        if ( !PoolWithTag )
        {
          v34 = WfpReportSysErrorAsNtStatus(v33, "ExAllocatePoolWithTag", 3221225495LL);
          v25 = v34;
          if ( v34 )
            WfpReportError(v34, (int)"WfpPoolAllocNonPaged");
        }
        if ( !v25 )
        {
          for ( i = 0; i < *((_DWORD *)pRemoteEndpointTable + 1); v37->Next = v37 )
          {
            v36 = i++;
            v37 = &v18[35].Next[v36];
            *((_QWORD *)&v37->Next + 1) = v37;
          }
          *((_QWORD *)&v18[37].Next + 1) = v18 + 37;
          v18[37].Next = v18 + 37;
LABEL_38:
          v9 = 1;
LABEL_46:
          *((_DWORD *)&v18[10].Next + 2) = 0;
          KeInitializeSpinLock((PKSPIN_LOCK)v18);
          *((_DWORD *)&v18->Next + 2) = 0;
          *((_QWORD *)&v18[7].Next + 1) = WfpAlepEndpointCleanup;
          *((_DWORD *)&v18[6].Next + 2) = 1;
          *((_WORD *)&v18[6].Next + 6) = 0;
          v18[7].Next = v18;
          *((_DWORD *)&v18[6].Next + 2) += 4;
          if ( v9 )
            _InterlockedOr((volatile signed __int32 *)&v18[2], 0x200u);
          _InterlockedOr((volatile signed __int32 *)&v18[2], 1u);
          *((_QWORD *)&v18[39].Next + 1) = 0LL;
          *a9 = v18;
          return 0LL;
        }
      }
    }
LABEL_50:
    if ( v18 )
      WfpAlepEndpointCleanup(v18);
    return (unsigned int)v25;
  }
  *((_WORD *)&v18[2].Next + 4) = a2;
  v41 = (volatile signed __int32 *)(a1 + 104);
  *((_DWORD *)&v18[1].Next + 2) = 6;
  v38 = *(_BYTE *)(a1 + 109);
  while ( 1 )
  {
    v39 = *v41;
    if ( (*v41 & 2) != 0 || (v39 & 1) == 0 && (v38 || v39 < 4) )
      break;
    v26 = v39 + 4;
    if ( v39 == _InterlockedCompareExchange(v41, v26, v39) )
    {
      *((_QWORD *)&v18[34].Next + 1) = a1;
      *((_DWORD *)&v18[38].Next + 2) = *(_DWORD *)(a1 + 616);
      *((_DWORD *)&v18[38].Next + 3) = *(_DWORD *)(a1 + 620);
      LODWORD(v18[2].Next) = 0;
      goto LABEL_46;
    }
  }
  result = WfpReportSysErrorAsNtStatus(v26, "WfpAleEndpointCreationHandler", 3221225473LL);
  LODWORD(v25) = result;
  if ( result )
    goto LABEL_50;
  return result;
}
