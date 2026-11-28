/*
 * XREFs of TcpCloseTcb @ 0x1C0021650
 * Callers:
 *     TcpTcbCarefulDatagram @ 0x1C00140A0 (TcpTcbCarefulDatagram.c)
 *     TcpCreateAndConnectTcbComplete @ 0x1C001F730 (TcpCreateAndConnectTcbComplete.c)
 *     TcpAbortTcb @ 0x1C0020210 (TcpAbortTcb.c)
 *     TcpTlConnectionCloseEndpointCalloutRoutine @ 0x1C0021620 (TcpTlConnectionCloseEndpointCalloutRoutine.c)
 *     TcpCreateAndAcceptTcb @ 0x1C004CDE0 (TcpCreateAndAcceptTcb.c)
 *     TcpCreateAndConnectTcbRateLimitComplete @ 0x1C005856C (TcpCreateAndConnectTcbRateLimitComplete.c)
 *     TcpDisconnectTcb @ 0x1C00597F8 (TcpDisconnectTcb.c)
 *     TcpCreateAndConnectTcbInspectConnectComplete @ 0x1C0063930 (TcpCreateAndConnectTcbInspectConnectComplete.c)
 *     TcpCreateAndAcceptTcbComplete @ 0x1C006F200 (TcpCreateAndAcceptTcbComplete.c)
 *     TcpAbortTcbDelivery @ 0x1C0088E5C (TcpAbortTcbDelivery.c)
 * Callees:
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C0019798 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C001A928 (InetFormatSockAddrAtDispatchLevel.c)
 *     TcpCleanupTcbWorkQueueRoutine @ 0x1C0021DA0 (TcpCleanupTcbWorkQueueRoutine.c)
 *     TcpShutdownTcb @ 0x1C0022660 (TcpShutdownTcb.c)
 *     TcpRemoveTcbTuple @ 0x1C00244DC (TcpRemoveTcbTuple.c)
 *     RtlAcquireScalableReadLock @ 0x1C0030964 (RtlAcquireScalableReadLock.c)
 *     RtlReleaseScalableReadLock @ 0x1C00317D0 (RtlReleaseScalableReadLock.c)
 *     AleReleaseEndpointLock @ 0x1C0056740 (AleReleaseEndpointLock.c)
 *     InetGetCompartmentContext @ 0x1C008252C (InetGetCompartmentContext.c)
 *     SOCKADDR_SIZE @ 0x1C0088D00 (SOCKADDR_SIZE.c)
 *     InetReleasePort @ 0x1C009B74C (InetReleasePort.c)
 *     __security_check_cookie @ 0x1C00A70F0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00AA760 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0phqp_EtwWriteTransfer @ 0x1C00F3B50 (McTemplateK0phqp_EtwWriteTransfer.c)
 *     McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer @ 0x1C0101AB8 (McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer.c)
 *     TcpGetAndWriteLockPartition @ 0x1C0103960 (TcpGetAndWriteLockPartition.c)
 *     TcpShutdownLoopbackTcb @ 0x1C0106088 (TcpShutdownLoopbackTcb.c)
 *     PtClientReleasePortRange @ 0x1C01B47BC (PtClientReleasePortRange.c)
 *     InetGetCompartmentUnderLock @ 0x1C01BA5F8 (InetGetCompartmentUnderLock.c)
 */

__int64 __fastcall TcpCloseTcb(unsigned __int64 SpinLock, KSPIN_LOCK *a2)
{
  KIRQL v4; // al
  int v5; // ecx
  KIRQL v6; // r12
  KSPIN_LOCK v7; // rax
  ADDRESS_FAMILY v8; // r15
  KSPIN_LOCK v9; // r10
  ADDRESS_FAMILY v10; // di
  int v11; // ecx
  bool v12; // bl
  char *v13; // rax
  __int64 v14; // rsi
  int v15; // edi
  UCHAR v16; // al
  __int64 v17; // rdx
  _QWORD *v18; // rax
  __int16 v19; // dx
  int *v20; // rdi
  unsigned int v21; // ebx
  void (__fastcall *v22)(_QWORD, _DWORD *, __int64, _QWORD); // r15
  __int16 v23; // r12
  __int16 v24; // r13
  _DWORD *v25; // rsi
  struct _KPROCESS *v26; // rcx
  __int64 v27; // r8
  int v28; // ecx
  _DWORD *v29; // rdx
  int v30; // eax
  __int64 result; // rax
  unsigned __int64 v32; // rbx
  PKSPIN_LOCK v33; // rdi
  unsigned int *v34; // rax
  int v35; // ecx
  PERESOURCE *CompartmentContext; // rax
  unsigned int v37; // esi
  PVOID v38; // rdi
  __int64 CompartmentUnderLock; // rsi
  __int64 *v40; // rax
  char v41; // r12
  __int64 v42; // r15
  __int64 v43; // rdi
  unsigned __int64 v44; // rdx
  int v45; // eax
  unsigned __int16 v46; // cx
  __int64 v47; // rsi
  __int64 v48; // rdi
  __int64 v49; // r14
  __int64 v50; // rdx
  unsigned int v51; // ecx
  __int64 v52; // rax
  struct _IO_WORKITEM *WorkItem; // rdi
  _QWORD *PoolWithTag; // rax
  __int64 v55; // rcx
  __int64 v56; // rax
  __int64 v57; // rcx
  int v58; // eax
  char v59; // [rsp+20h] [rbp-E0h]
  char v60; // [rsp+20h] [rbp-E0h]
  PKSPIN_LOCK v61; // [rsp+68h] [rbp-98h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+80h] [rbp-80h] BYREF
  __int128 v63; // [rsp+98h] [rbp-68h] BYREF
  __int64 v64; // [rsp+A8h] [rbp-58h]
  _DWORD v65[4]; // [rsp+B0h] [rbp-50h] BYREF
  __int16 v66; // [rsp+C0h] [rbp-40h]
  __int16 v67; // [rsp+C2h] [rbp-3Eh]
  __int64 v68; // [rsp+C4h] [rbp-3Ch]
  _DWORD v69[10]; // [rsp+D0h] [rbp-30h] BYREF
  __int16 v70; // [rsp+F8h] [rbp-8h]
  __int16 v71; // [rsp+FAh] [rbp-6h]
  __int64 v72; // [rsp+FCh] [rbp-4h]
  unsigned __int64 v73; // [rsp+108h] [rbp+8h] BYREF
  __int64 v74; // [rsp+110h] [rbp+10h]
  __int128 v75; // [rsp+118h] [rbp+18h] BYREF
  __int128 v76; // [rsp+128h] [rbp+28h] BYREF

  v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)SpinLock);
  v5 = *(_DWORD *)(SpinLock + 116) | 0x40000000;
  v6 = v4;
  *(_DWORD *)(SpinLock + 116) = v5;
  if ( a2 )
  {
    *(_QWORD *)(SpinLock + 552) = *a2;
    *(_QWORD *)(SpinLock + 560) = a2[1];
    if ( dword_1C01FFDA4 == 1 && (!TcpipTraceFiltersExist || (*(_WORD *)(SpinLock + 690) & 0x200) != 0) )
    {
      v74 = 0LL;
      if ( (byte_1C0207DE1 & 1) != 0 )
      {
        v7 = *(_QWORD *)(SpinLock + 16);
        v8 = 23;
        v9 = v7;
        v10 = 23;
        v11 = v5 & 0x10;
        if ( !v11 )
        {
          v10 = *(_WORD *)(v7 + 24);
          v8 = v10;
          v9 = *(_QWORD *)(SpinLock + 16);
        }
        v12 = v11 != 0;
        v13 = InetFormatSockAddrAtDispatchLevel(
                *(_WORD *)(v9 + 24),
                v11 != 0,
                1,
                *(_QWORD *)(*(_QWORD *)(SpinLock + 24) + 16LL),
                *(_DWORD *)(*(_QWORD *)(SpinLock + 24) + 8LL),
                *(_WORD *)(SpinLock + 114));
        v74 = 0LL;
        v14 = (__int64)v13;
        v73 = SpinLock;
        v15 = SOCKADDR_SIZE(v10);
        InetFormatLocalSockAddrAtDispatchLevel(
          *(_QWORD *)(SpinLock + 16),
          v12,
          **(_QWORD **)(SpinLock + 24),
          *(_WORD *)(SpinLock + 112));
        v16 = SOCKADDR_SIZE(v8);
        McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_CLOSE_TCB_REQUEST,
          (unsigned int)&v73,
          v16,
          v17,
          v15,
          v14,
          0,
          0,
          0,
          SpinLock,
          0);
      }
    }
  }
  if ( (*(_BYTE *)(SpinLock + 120) & 2) == 0 )
  {
    if ( (*(_BYTE *)(SpinLock + 690) & 2) != 0 )
      TcpShutdownLoopbackTcb((PKSPIN_LOCK)SpinLock);
    else
      TcpShutdownTcb((PKSPIN_LOCK)SpinLock);
  }
  KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v6);
  v18 = *(_QWORD **)(SpinLock + 24);
  if ( v18 )
  {
    v19 = *(_WORD *)(SpinLock + 698);
    if ( v19 )
    {
      v20 = (int *)v18[2];
      v21 = 1549;
      v22 = (void (__fastcall *)(_QWORD, _DWORD *, __int64, _QWORD))qword_1C0207AE0;
      v23 = *(_WORD *)(SpinLock + 114);
      v24 = *(_WORD *)(SpinLock + 112);
      v25 = **(_DWORD ***)(*v18 + 16LL);
      v26 = *(struct _KPROCESS **)(SpinLock + 728);
      if ( qword_1C0207AE0 )
      {
        if ( v19 == 2 )
        {
          if ( v26 )
            v65[0] = (unsigned int)PsGetProcessId(v26);
          else
            v65[0] = 0;
          v27 = 28LL;
          v65[3] = *v25;
          v28 = *v20;
          v65[1] = 0;
          v29 = v65;
          v65[2] = v28;
          v67 = v24;
          v66 = v23;
          v68 = 0LL;
        }
        else
        {
          if ( dword_1C0207790 == 6 )
            v21 = 1565;
          if ( v26 )
            v69[0] = (unsigned int)PsGetProcessId(v26);
          else
            v69[0] = 0;
          v27 = 52LL;
          v69[6] = *v25;
          v69[2] = *v20;
          v69[7] = v25[1];
          v69[3] = v20[1];
          v69[8] = v25[2];
          v69[4] = v20[2];
          v69[9] = v25[3];
          v30 = v20[3];
          v69[1] = 0;
          v29 = v69;
          v69[5] = v30;
          v71 = v24;
          v70 = v23;
          v72 = 0LL;
        }
        v22(v21, v29, v27, 0LL);
      }
    }
  }
  if ( (*(_DWORD *)(SpinLock + 116) & 1) != 0 && KeGetCurrentIrql() )
    return NetioInsertWorkQueue(&TcpCloseTcbWorkQueue, SpinLock + 584);
  *(_QWORD *)(SpinLock + 584) = 0LL;
  v32 = SpinLock;
  v61 = (PKSPIN_LOCK)(SpinLock + 584);
  v33 = (PKSPIN_LOCK)(SpinLock + 584);
  v34 = *(unsigned int **)(SpinLock + 984);
  if ( v34 )
  {
    v35 = *(_DWORD *)(SpinLock + 116);
    if ( (v35 & 2) != 0 )
    {
      CompartmentContext = (PERESOURCE *)InetGetCompartmentContext(TcpCompartmentSet, *v34);
      InetReleasePort(*CompartmentContext);
      if ( dword_1C01FFDA4 == 1 && (!TcpipTraceFiltersExist || (*(_WORD *)(SpinLock + 690) & 0x200) != 0) )
      {
        v75 = 0LL;
        if ( byte_1C0207DE5 < 0 )
        {
          v59 = __ROR2__(*(_WORD *)(SpinLock + 112), 8);
          v75 = SpinLock;
          McTemplateK0phqp_EtwWriteTransfer(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCP_RELEASE_PORT,
            (unsigned int)&v75,
            SpinLock,
            v59,
            0,
            0);
        }
      }
LABEL_65:
      v33 = v61;
      goto LABEL_66;
    }
    if ( v35 < 0 )
    {
      v37 = *v34;
      v38 = TcpCompartmentSet;
      if ( *v34 == 1 )
      {
        CompartmentUnderLock = *((_QWORD *)TcpCompartmentSet + 41);
      }
      else
      {
        RtlAcquireScalableReadLock((PKSPIN_LOCK)TcpCompartmentSet);
        CompartmentUnderLock = InetGetCompartmentUnderLock(v38, v37, 0LL);
        RtlReleaseScalableReadLock(v38, 0LL, 0LL);
      }
      v40 = *(__int64 **)(CompartmentUnderLock + 32);
      v41 = 0;
      v42 = 0LL;
      memset(&LockHandle, 0, sizeof(LockHandle));
      v43 = *v40;
      v44 = (unsigned __int16)__ROR2__(*(_WORD *)(SpinLock + 112), 8);
      v45 = *(_DWORD *)(*v40 + 148);
      v46 = __ROR2__(v45, 8);
      if ( !v46 || (unsigned __int16)v44 < v46 || (unsigned __int16)v44 > (unsigned __int16)(v46 + HIWORD(v45) - 1) )
      {
        v47 = 32LL * (unsigned __int8)v44;
        v48 = *(_QWORD *)(v43 + 8 * (v44 >> 8) + 224);
        v49 = *(_QWORD *)(v48 + 24);
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v48, &LockHandle);
        while ( *(_DWORD *)(v48 + 8) )
          ;
        v50 = *(_QWORD *)(v48 + 24);
        v51 = *(_DWORD *)(v50 + v47) & 0x1F | (32 * ((*(_DWORD *)(v50 + v47) >> 5) - 1));
        *(_DWORD *)(v50 + v47) = v51;
        if ( v51 < 0x20 )
        {
          if ( PortTrackerEnabled )
          {
            v52 = *(_QWORD *)(v49 + v47 + 8);
            if ( v52 )
            {
              v41 = 1;
              *(_QWORD *)(v49 + v47 + 8) = 0LL;
              v42 = v52;
            }
          }
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v48 + 20), 0xFFFFFFFF) == 1 )
          {
            ExFreePoolWithTag(*(PVOID *)(v48 + 24), 0);
            *(_QWORD *)(v48 + 24) = 0LL;
          }
        }
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        if ( v41 )
        {
          if ( KeGetCurrentIrql() )
          {
            WorkItem = IoAllocateWorkItem(TcpngDeviceObject);
            if ( WorkItem )
            {
              PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x10uLL, 0x54506E49u);
              if ( PoolWithTag )
              {
                *PoolWithTag = v42;
                PoolWithTag[1] = WorkItem;
                IoQueueWorkItem(WorkItem, InetFreePortTrackerPortWorkItem, DelayedWorkQueue, PoolWithTag);
              }
              else
              {
                IoFreeWorkItem(WorkItem);
              }
            }
          }
          else
          {
            PtClientReleasePortRange(v42);
          }
        }
      }
      if ( dword_1C01FFDA4 == 1 && (!TcpipTraceFiltersExist || (*(_WORD *)(v32 + 690) & 0x200) != 0) )
      {
        v76 = 0LL;
        if ( byte_1C0207DE5 < 0 )
        {
          v60 = __ROR2__(*(_WORD *)(v32 + 112), 8);
          v76 = v32;
          McTemplateK0phqp_EtwWriteTransfer(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCP_RELEASE_PORT,
            (unsigned int)&v76,
            v32,
            v60,
            1,
            0);
        }
      }
      goto LABEL_65;
    }
  }
LABEL_66:
  if ( (*(_WORD *)(v32 + 122) & 0x2000) != 0 )
  {
    v55 = *(_QWORD *)(v32 + 56);
    v63 = 0LL;
    v64 = 0LL;
    v56 = TcpGetAndWriteLockPartition(v55, &v63);
    TcpRemoveTcbTuple(v32, v56);
    AleReleaseEndpointLock(v57, &v63);
  }
  if ( !*(_DWORD *)(v32 + 104) )
    KeBugCheck(0x1Cu);
  result = (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)(v32 + 104), 0xFFFFFFFF);
  if ( (_DWORD)result == 1 )
  {
    v58 = *(_DWORD *)(v32 + 116);
    if ( ((v58 & 0x40000000) == 0 || (v58 & 1) != 0) && KeGetCurrentIrql() )
    {
      return NetioInsertWorkQueue(&TcpCleanupTcbWorkQueue, v33);
    }
    else
    {
      *v33 = 0LL;
      return TcpCleanupTcbWorkQueueRoutine(v33);
    }
  }
  return result;
}
