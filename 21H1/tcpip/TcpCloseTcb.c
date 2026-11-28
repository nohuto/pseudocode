/*
 * XREFs of TcpCloseTcb @ 0x1C005ECC0
 * Callers:
 *     TcpTcbCarefulDatagram @ 0x1C001AB90 (TcpTcbCarefulDatagram.c)
 *     TcpCreateAndAcceptTcb @ 0x1C0038D90 (TcpCreateAndAcceptTcb.c)
 *     TcpCreateAndAcceptTcbComplete @ 0x1C0042EA0 (TcpCreateAndAcceptTcbComplete.c)
 *     TcpCreateAndConnectTcbRateLimitComplete @ 0x1C005128C (TcpCreateAndConnectTcbRateLimitComplete.c)
 *     TcpDisconnectTcb @ 0x1C0052518 (TcpDisconnectTcb.c)
 *     TcpCreateAndConnectTcbInspectConnectComplete @ 0x1C005B670 (TcpCreateAndConnectTcbInspectConnectComplete.c)
 *     TcpCreateAndConnectTcbComplete @ 0x1C005C788 (TcpCreateAndConnectTcbComplete.c)
 *     TcpAbortTcb @ 0x1C005D400 (TcpAbortTcb.c)
 *     TcpTlConnectionCloseEndpointCalloutRoutine @ 0x1C005EC90 (TcpTlConnectionCloseEndpointCalloutRoutine.c)
 *     TcpAbortTcbDelivery @ 0x1C007ED4C (TcpAbortTcbDelivery.c)
 * Callees:
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C00033C8 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C00040F0 (InetFormatSockAddrAtDispatchLevel.c)
 *     TcpCleanupTcbWorkQueueRoutine @ 0x1C005F050 (TcpCleanupTcbWorkQueueRoutine.c)
 *     TcpShutdownTcb @ 0x1C005F680 (TcpShutdownTcb.c)
 *     RtlAcquireScalableReadLock @ 0x1C006B6F4 (RtlAcquireScalableReadLock.c)
 *     RtlReleaseScalableReadLock @ 0x1C006C198 (RtlReleaseScalableReadLock.c)
 *     InetGetCompartmentContext @ 0x1C007EA90 (InetGetCompartmentContext.c)
 *     SOCKADDR_SIZE @ 0x1C007EBF0 (SOCKADDR_SIZE.c)
 *     InetReleasePort @ 0x1C009002C (InetReleasePort.c)
 *     __security_check_cookie @ 0x1C009B1E0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C009C540 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0phqp_EtwWriteTransfer @ 0x1C00F3B60 (McTemplateK0phqp_EtwWriteTransfer.c)
 *     McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer @ 0x1C0101AC8 (McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer.c)
 *     TcpShutdownLoopbackTcb @ 0x1C010636C (TcpShutdownLoopbackTcb.c)
 *     PtClientReleasePortRange @ 0x1C01B43B0 (PtClientReleasePortRange.c)
 *     InetGetCompartmentUnderLock @ 0x1C01B9F54 (InetGetCompartmentUnderLock.c)
 */

__int64 __fastcall TcpCloseTcb(PKSPIN_LOCK SpinLock, KSPIN_LOCK *a2)
{
  KIRQL v4; // al
  int v5; // ecx
  KIRQL v6; // r15
  _QWORD *v7; // rax
  __int16 v8; // dx
  int *v9; // rsi
  unsigned int v10; // edi
  void (__fastcall *v11)(__int64, _DWORD *, __int64, _QWORD); // rbx
  __int16 v12; // r12
  __int16 v13; // r13
  _DWORD *v14; // r15
  struct _KPROCESS *v15; // rcx
  PKSPIN_LOCK v16; // r14
  unsigned int *v17; // rcx
  PKSPIN_LOCK v18; // rsi
  PKSPIN_LOCK v19; // rdx
  int v20; // eax
  unsigned int v21; // edi
  PVOID v22; // rbx
  __int64 CompartmentUnderLock; // rdi
  __int64 *v24; // rax
  char v25; // r12
  __int64 v26; // rcx
  int v27; // r8d
  unsigned __int64 v28; // rdx
  unsigned __int16 v29; // ax
  __int64 v30; // rdi
  __int64 v31; // rbx
  __int64 v32; // r13
  __int64 v33; // rdx
  unsigned int v34; // ecx
  __int64 v35; // rdi
  __int64 result; // rax
  KSPIN_LOCK v37; // rax
  ADDRESS_FAMILY v38; // r12
  KSPIN_LOCK v39; // r10
  ADDRESS_FAMILY v40; // di
  int v41; // ecx
  bool v42; // bl
  char *v43; // rax
  __int64 v44; // rsi
  int v45; // edi
  UCHAR v46; // al
  __int64 v47; // rdx
  int v48; // ecx
  int v49; // eax
  PERESOURCE *CompartmentContext; // rax
  __int128 *v51; // r8
  __int64 v52; // rax
  struct _IO_WORKITEM *WorkItem; // rbx
  _QWORD *PoolWithTag; // rax
  char v55; // [rsp+28h] [rbp-D8h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+80h] [rbp-80h] BYREF
  _DWORD v57[4]; // [rsp+98h] [rbp-68h] BYREF
  __int16 v58; // [rsp+A8h] [rbp-58h]
  __int16 v59; // [rsp+AAh] [rbp-56h]
  __int64 v60; // [rsp+ACh] [rbp-54h]
  _DWORD v61[10]; // [rsp+B8h] [rbp-48h] BYREF
  __int16 v62; // [rsp+E0h] [rbp-20h]
  __int16 v63; // [rsp+E2h] [rbp-1Eh]
  __int64 v64; // [rsp+E4h] [rbp-1Ch]
  PKSPIN_LOCK v65; // [rsp+F0h] [rbp-10h] BYREF
  __int64 v66; // [rsp+F8h] [rbp-8h]
  __int128 v67; // [rsp+100h] [rbp+0h] BYREF
  __int128 v68; // [rsp+110h] [rbp+10h] BYREF

  v4 = KeAcquireSpinLockRaiseToDpc(SpinLock);
  v5 = *((_DWORD *)SpinLock + 29) | 0x40000000;
  v6 = v4;
  *((_DWORD *)SpinLock + 29) = v5;
  if ( a2 )
  {
    SpinLock[69] = *a2;
    SpinLock[70] = a2[1];
    if ( dword_1C01FECA4 == 1 && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 345) & 0x200) != 0) )
    {
      v66 = 0LL;
      if ( (byte_1C0206C41 & 1) != 0 )
      {
        v37 = SpinLock[2];
        v38 = 23;
        v39 = v37;
        v40 = 23;
        v41 = v5 & 0x10;
        if ( !v41 )
        {
          v40 = *(_WORD *)(v37 + 24);
          v38 = v40;
          v39 = SpinLock[2];
        }
        v42 = v41 != 0;
        v43 = InetFormatSockAddrAtDispatchLevel(
                *(_WORD *)(v39 + 24),
                v41 != 0,
                1,
                *(_QWORD *)(SpinLock[3] + 16),
                *(_DWORD *)(SpinLock[3] + 8),
                *((_WORD *)SpinLock + 57));
        v66 = 0LL;
        v44 = (__int64)v43;
        v65 = SpinLock;
        v45 = SOCKADDR_SIZE(v40);
        InetFormatLocalSockAddrAtDispatchLevel(SpinLock[2], v42, *(_QWORD *)SpinLock[3], *((_WORD *)SpinLock + 56));
        v46 = SOCKADDR_SIZE(v38);
        McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_CLOSE_TCB_REQUEST,
          (unsigned int)&v65,
          v46,
          v47,
          v45,
          v44,
          0,
          0,
          0,
          (char)SpinLock,
          0);
      }
    }
  }
  if ( (SpinLock[15] & 2) == 0 )
  {
    if ( (*((_BYTE *)SpinLock + 690) & 2) != 0 )
      TcpShutdownLoopbackTcb(SpinLock);
    else
      TcpShutdownTcb(SpinLock);
  }
  KeReleaseSpinLock(SpinLock, v6);
  v7 = (_QWORD *)SpinLock[3];
  if ( v7 )
  {
    v8 = *((_WORD *)SpinLock + 349);
    if ( v8 )
    {
      v9 = (int *)v7[2];
      v10 = 1549;
      v11 = (void (__fastcall *)(__int64, _DWORD *, __int64, _QWORD))qword_1C0206920;
      v12 = *((_WORD *)SpinLock + 57);
      v13 = *((_WORD *)SpinLock + 56);
      v14 = **(_DWORD ***)(*v7 + 16LL);
      v15 = (struct _KPROCESS *)SpinLock[91];
      if ( qword_1C0206920 )
      {
        if ( v8 == 2 )
        {
          if ( v15 )
            v57[0] = (unsigned int)PsGetProcessId(v15);
          else
            v57[0] = 0;
          v57[3] = *v14;
          v48 = *v9;
          v59 = v13;
          v57[2] = v48;
          v57[1] = 0;
          v58 = v12;
          v60 = 0LL;
          v11(1549LL, v57, 28LL, 0LL);
        }
        else
        {
          if ( dword_1C02065D0 == 6 )
            v10 = 1565;
          if ( v15 )
            v61[0] = (unsigned int)PsGetProcessId(v15);
          else
            v61[0] = 0;
          v61[6] = *v14;
          v61[2] = *v9;
          v61[7] = v14[1];
          v61[3] = v9[1];
          v61[8] = v14[2];
          v61[4] = v9[2];
          v61[9] = v14[3];
          v49 = v9[3];
          v63 = v13;
          v61[5] = v49;
          v61[1] = 0;
          v62 = v12;
          v64 = 0LL;
          v11(v10, v61, 52LL, 0LL);
        }
      }
    }
  }
  if ( (*((_DWORD *)SpinLock + 29) & 1) != 0 && KeGetCurrentIrql() )
    return NetioInsertWorkQueue(&TcpCloseTcbWorkQueue, SpinLock + 73);
  v16 = SpinLock + 73;
  *v16 = 0LL;
  v17 = (unsigned int *)v16[50];
  v18 = v16 - 73;
  v19 = v16;
  if ( v17 )
  {
    v20 = *((_DWORD *)v18 + 29);
    if ( (v20 & 2) != 0 )
    {
      CompartmentContext = (PERESOURCE *)InetGetCompartmentContext(TcpCompartmentSet, *v17);
      InetReleasePort(*CompartmentContext);
      if ( dword_1C01FECA4 != 1 || TcpipTraceFiltersExist && (*((_WORD *)v18 + 345) & 0x200) == 0 )
        goto LABEL_24;
      v67 = 0LL;
      if ( byte_1C0206C45 >= 0 )
        goto LABEL_24;
      v51 = &v67;
      v55 = 0;
      v67 = (unsigned __int64)v18;
LABEL_76:
      McTemplateK0phqp_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_RELEASE_PORT,
        (_DWORD)v51,
        (_DWORD)v18,
        __ROR2__(*((_WORD *)v18 + 56), 8),
        v55,
        0);
LABEL_24:
      v19 = v16;
      goto LABEL_25;
    }
    if ( v20 < 0 )
    {
      v21 = *v17;
      v22 = TcpCompartmentSet;
      if ( *v17 == 1 )
      {
        CompartmentUnderLock = *((_QWORD *)TcpCompartmentSet + 41);
      }
      else
      {
        RtlAcquireScalableReadLock((PKSPIN_LOCK)TcpCompartmentSet);
        CompartmentUnderLock = InetGetCompartmentUnderLock(v22, v21, 0LL);
        RtlReleaseScalableReadLock(v22, 0LL, 0LL);
      }
      v24 = *(__int64 **)(CompartmentUnderLock + 32);
      v25 = 0;
      memset(&LockHandle, 0, sizeof(LockHandle));
      v26 = *v24;
      v27 = *(_DWORD *)(*v24 + 148);
      v28 = (unsigned __int16)__ROR2__(*((_WORD *)v18 + 56), 8);
      v29 = __ROR2__(v27, 8);
      if ( !v29 || (unsigned __int16)v28 < v29 || (unsigned __int16)v28 > (unsigned __int16)(v29 + HIWORD(v27) - 1) )
      {
        v30 = 32LL * (unsigned __int8)v28;
        v31 = *(_QWORD *)(v26 + 8 * (v28 >> 8) + 224);
        v32 = v30 + *(_QWORD *)(v31 + 24);
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v31, &LockHandle);
        while ( *(_DWORD *)(v31 + 8) )
          ;
        v33 = *(_QWORD *)(v31 + 24);
        v34 = *(_DWORD *)(v33 + v30) & 0x1F | (32 * ((*(_DWORD *)(v33 + v30) >> 5) - 1));
        *(_DWORD *)(v33 + v30) = v34;
        if ( v34 < 0x20 )
        {
          if ( PortTrackerEnabled && (v52 = *(_QWORD *)(v32 + 8)) != 0 )
          {
            v25 = 1;
            *(_QWORD *)(v32 + 8) = 0LL;
            v35 = v52;
          }
          else
          {
            v35 = 0LL;
          }
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v31 + 20), 0xFFFFFFFF) == 1 )
          {
            ExFreePoolWithTag(*(PVOID *)(v31 + 24), 0);
            *(_QWORD *)(v31 + 24) = 0LL;
          }
        }
        else
        {
          v35 = 0LL;
        }
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        if ( v25 )
        {
          if ( KeGetCurrentIrql() )
          {
            WorkItem = IoAllocateWorkItem(TcpngDeviceObject);
            if ( WorkItem )
            {
              PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x10uLL, 0x54506E49u);
              if ( PoolWithTag )
              {
                *PoolWithTag = v35;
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
            PtClientReleasePortRange(v35);
          }
        }
      }
      if ( dword_1C01FECA4 != 1 || TcpipTraceFiltersExist && (*((_WORD *)v18 + 345) & 0x200) == 0 )
        goto LABEL_24;
      v68 = 0LL;
      if ( byte_1C0206C45 >= 0 )
        goto LABEL_24;
      v51 = &v68;
      v55 = 1;
      v68 = (unsigned __int64)v18;
      goto LABEL_76;
    }
  }
LABEL_25:
  if ( !*((_DWORD *)v18 + 26) )
    KeBugCheck(0x1Cu);
  result = (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)v18 + 26, 0xFFFFFFFF);
  if ( (_DWORD)result == 1 )
  {
    if ( (*((_DWORD *)v18 + 29) & 0x40000001) != 0x40000000 && KeGetCurrentIrql() )
    {
      return NetioInsertWorkQueue(&TcpCleanupTcbWorkQueue, v19);
    }
    else
    {
      *v19 = 0LL;
      return TcpCleanupTcbWorkQueueRoutine(v19);
    }
  }
  return result;
}
