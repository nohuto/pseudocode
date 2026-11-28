/*
 * XREFs of TcpCreateEndpoint @ 0x1C0078874
 * Callers:
 *     TcpTlProviderEndpoint @ 0x1C0078830 (TcpTlProviderEndpoint.c)
 * Callees:
 *     _InetDereferenceAf @ 0x1C0023E00 (_InetDereferenceAf.c)
 *     PplpLazyInitializeLookasideList @ 0x1C006B3E4 (PplpLazyInitializeLookasideList.c)
 *     TcpCreateEndpointWorkQueueRoutine @ 0x1C0078C80 (TcpCreateEndpointWorkQueueRoutine.c)
 *     InetGetProcessTag @ 0x1C0079274 (InetGetProcessTag.c)
 *     InetGetClientProcess @ 0x1C007934C (InetGetClientProcess.c)
 *     TcpCloseEndpoint @ 0x1C008C60C (TcpCloseEndpoint.c)
 *     __security_check_cookie @ 0x1C009B1E0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C009C540 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C009C840 (memset.c)
 *     TcpipEtwTransferActivity @ 0x1C00EF644 (TcpipEtwTransferActivity.c)
 *     EtwEx_tidActivityInfo @ 0x1C01009DC (EtwEx_tidActivityInfo.c)
 *     McTemplateK0qbr0qqqqx_EtwWriteTransfer @ 0x1C0111A44 (McTemplateK0qbr0qqqqx_EtwWriteTransfer.c)
 */

__int64 __fastcall TcpCreateEndpoint(
        __int64 a1,
        _SLIST_ENTRY *a2,
        __int64 a3,
        unsigned __int16 a4,
        __int64 a5,
        struct _KPROCESS *Object,
        PVOID a7,
        _SLIST_ENTRY *a8)
{
  struct _KPROCESS *v8; // rsi
  __int64 v10; // rdi
  KIRQL v13; // bl
  __int64 v14; // r14
  __int64 v15; // r8
  __int64 v16; // rcx
  unsigned int v17; // r8d
  unsigned int v18; // eax
  __int64 v19; // rdx
  __int64 v20; // rax
  __int64 v21; // rbx
  __int64 v22; // rdx
  __int64 v23; // rcx
  PSLIST_ENTRY v24; // rdi
  __int64 v25; // rcx
  _SLIST_ENTRY *ClientProcess; // rax
  struct _KTHREAD *CurrentThread; // rcx
  int ProcessObjectCompartmentId; // eax
  __int64 v29; // rcx
  int v30; // eax
  _SLIST_ENTRY *v31; // rcx
  char v32; // al
  char v33; // al
  char v34; // al
  char v35; // cl
  _QWORD *v36; // rdx
  int v38; // r9d
  _SLIST_ENTRY *Next; // rcx
  int v40; // r9d
  __int64 v41; // [rsp+50h] [rbp-69h] BYREF
  _SLIST_ENTRY *v42; // [rsp+58h] [rbp-61h]
  int v43; // [rsp+60h] [rbp-59h]
  int v44; // [rsp+64h] [rbp-55h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+68h] [rbp-51h] BYREF
  PSLIST_ENTRY v46; // [rsp+80h] [rbp-39h] BYREF
  __int64 v47; // [rsp+88h] [rbp-31h]
  __int128 v48; // [rsp+90h] [rbp-29h] BYREF
  _QWORD v49[2]; // [rsp+A0h] [rbp-19h] BYREF

  v8 = Object;
  v10 = a4;
  v13 = KfRaiseIrql(2u);
  memset(&LockHandle, 0, sizeof(LockHandle));
  _InterlockedIncrement(dword_1C02066B8);
  if ( !KeTestSpinLock(&SpinLock) )
  {
    _InterlockedDecrement(dword_1C02066B8);
    KeAcquireInStackQueuedSpinLockAtDpcLevel(&SpinLock, &LockHandle);
    _InterlockedIncrement(dword_1C02066B8);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  v14 = *((_QWORD *)&TcpInetTransport + v10 + 59);
  if ( v14 )
  {
    v15 = *(_QWORD *)(v14 + 16);
    if ( (_InterlockedExchangeAdd64(
            (volatile signed __int64 *)(*(_QWORD *)v15
                                      + (unsigned int)(*(_DWORD *)(v15 + 16)
                                                     * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v15 + 20)))),
            2uLL) & 1) != 0 )
      _InterlockedExchangeAdd64((volatile signed __int64 *)(v15 + 24), 2uLL);
  }
  _InterlockedDecrement(dword_1C02066B8);
  KeLowerIrql(v13);
  if ( v14 )
  {
    v17 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
    v18 = *(_DWORD *)TcpEndpointPool - 1;
    if ( v17 < *(_DWORD *)TcpEndpointPool )
      v18 = v17;
    v19 = v18;
    v20 = *((_QWORD *)TcpEndpointPool + 4);
    v21 = *(_QWORD *)(v20 + 8 * v19);
    if ( !*(_BYTE *)(v21 + 112) )
      PplpLazyInitializeLookasideList((__int64)TcpEndpointPool, *(_QWORD *)(v20 + 8 * v19));
    ++*(_DWORD *)(v21 + 20);
    v24 = ExpInterlockedPopEntrySList((PSLIST_HEADER)v21);
    if ( !v24 )
    {
      ++*(_DWORD *)(v21 + 24);
      v24 = (PSLIST_ENTRY)(*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64))(v21 + 48))(
                            *(unsigned int *)(v21 + 36),
                            *(unsigned int *)(v21 + 44),
                            *(unsigned int *)(v21 + 40),
                            v21);
    }
    if ( !v24 )
    {
      InetDereferenceAf(v14, v22);
      return 3221225495LL;
    }
    if ( Microsoft_Windows_Networking_CorrelationEnabled )
    {
      v49[1] = 0LL;
      v49[0] = v24;
      EtwEx_tidActivityInfo(v23, &ActivityStart, v49);
    }
    memset(v24, 0, 0x128uLL);
    KeInitializeSpinLock((PKSPIN_LOCK)v24);
    KeInitializeSemaphore((PRKSEMAPHORE)(&v24[15].Next + 1), 1, 1);
    *((_DWORD *)&v24->Next + 2) = 1;
    *((_QWORD *)&v24[1].Next + 1) = v14;
    v24[6].Next = (_SLIST_ENTRY *)v14;
    v24[1].Next = (_SLIST_ENTRY *)a1;
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 16));
    if ( Object )
      ClientProcess = (_SLIST_ENTRY *)Object;
    else
      ClientProcess = (_SLIST_ENTRY *)InetGetClientProcess(v25);
    v24[2].Next = ClientProcess;
    ObfReferenceObject(ClientProcess);
    if ( a7 )
    {
      *((_QWORD *)&v24[2].Next + 1) = a7;
      ObfReferenceObject(a7);
    }
    CurrentThread = (struct _KTHREAD *)*((_QWORD *)&v24[2].Next + 1);
    if ( !CurrentThread )
    {
      if ( (unsigned int)KeIsExecutingDpc(0LL) )
      {
        ProcessObjectCompartmentId = NdisGetProcessObjectCompartmentId(v24[2].Next);
        goto LABEL_22;
      }
      CurrentThread = KeGetCurrentThread();
    }
    ProcessObjectCompartmentId = NdisGetThreadObjectCompartmentId(CurrentThread);
LABEL_22:
    v29 = *((_QWORD *)&v24[1].Next + 1);
    v43 = ProcessObjectCompartmentId;
    v42 = 0LL;
    v44 = 0;
    v41 = *(_QWORD *)(v29 + 40);
    v30 = (*(__int64 (__fastcall **)(__int64 *))(*(_QWORD *)(v29 + 48) + 216LL))(&v41);
    v31 = v42;
    if ( v30 < 0 )
      v31 = 0LL;
    v24[5].Next = v31;
    if ( v31 )
    {
      v24[3].Next = a8;
      v24[4].Next = (_SLIST_ENTRY *)InetGetProcessTag(Object, a7);
      KeQuerySystemTimePrecise(&v24[3].Next + 1);
      v32 = BYTE3(v24[12].Next);
      BYTE2(v24[12].Next) |= 1u;
      BYTE1(v24[12].Next) |= 1u;
      BYTE3(v24[12].Next) = v32 & 0xFC | 1;
      *((_DWORD *)&v24[10].Next + 2) = 1000;
      *((_WORD *)&v24[11].Next + 4) = 200;
      LODWORD(v24[10].Next) = 0x2000;
      HIDWORD(v24[10].Next) = 7200000;
      *((_BYTE *)&v24[11].Next + 15) = 10;
      *(_WORD *)((char *)&v24[11].Next + 11) = 1282;
      *(_DWORD *)((char *)&v24[11].Next + 2) = 65536300;
      v33 = *(_BYTE *)(v14 + 218);
      BYTE6(v24[12].Next) &= 0xF3u;
      BYTE4(v24[12].Next) &= 0xCFu;
      *((_BYTE *)&v24[11].Next + 13) = v33;
      v34 = BYTE5(v24[12].Next) & 0xFA;
      *((_BYTE *)&v24[11].Next + 10) = 0;
      BYTE5(v24[12].Next) = v34 | 2;
      v35 = BYTE6(v24[12].Next) ^ (BYTE6(v24[12].Next) ^ (16 * *(_BYTE *)(v14 + 222))) & 0x10;
      BYTE6(v24[12].Next) = v35;
      BYTE6(v24[12].Next) = v35 ^ (v35 ^ (2 * *(_BYTE *)(v14 + 220))) & 2;
      *(_SLIST_ENTRY *)((char *)&v24[12] + 8) = 0LL;
      *(_SLIST_ENTRY *)((char *)&v24[13] + 8) = 0LL;
      *((_QWORD *)&v24[14].Next + 1) = 0LL;
      v24[9].Next = a2;
      *((_QWORD *)&v24[9].Next + 1) = a3;
      if ( Microsoft_Windows_Networking_CorrelationEnabled && a5 )
        TcpipEtwTransferActivity(v24, a5, 1LL);
      v36 = &v24[8].Next + 1;
      if ( KeGetCurrentIrql() )
      {
        NetioInsertWorkQueue(&TcpCreateEndpointWorkQueue, v36);
      }
      else
      {
        *v36 = 0LL;
        TcpCreateEndpointWorkQueueRoutine(&v24[8].Next + 1);
      }
      return 259LL;
    }
    else
    {
      if ( dword_1C01FECA4 == 1 )
      {
        v47 = 0LL;
        if ( (Microsoft_Windows_TCPIPEnableBits & 0x20) != 0 )
        {
          PsGetProcessId((PEPROCESS)v24[2].Next);
          Next = v24[2].Next;
          v47 = 0LL;
          v46 = v24;
          PsGetProcessStartKey(Next);
          McTemplateK0qbr0qqqqx_EtwWriteTransfer(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCP_CREATE_ENDPOINT_COMPARTMENT_FAILURE,
            (unsigned int)&v46,
            v40);
        }
      }
      TcpCloseEndpoint((PKSPIN_LOCK)v24);
      return 3221225732LL;
    }
  }
  if ( !Object )
    v8 = (struct _KPROCESS *)InetGetClientProcess(v16);
  if ( dword_1C01FECA4 == 1 )
  {
    v48 = 0LL;
    if ( (Microsoft_Windows_TCPIPEnableBits & 0x20) != 0 )
    {
      PsGetProcessId(v8);
      *((_QWORD *)&v48 + 1) = 0LL;
      PsGetProcessStartKey(v8);
      McTemplateK0qbr0qqqqx_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_CREATE_ENDPOINT_AF_FAILURE,
        (unsigned int)&v48,
        v38);
    }
  }
  return 3221266451LL;
}
