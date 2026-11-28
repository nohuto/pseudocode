/*
 * XREFs of TcpCreateEndpoint @ 0x1C0064E14
 * Callers:
 *     TcpTlProviderEndpoint @ 0x1C0064DD0 (TcpTlProviderEndpoint.c)
 * Callees:
 *     PplpLazyInitializeLookasideList @ 0x1C0030658 (PplpLazyInitializeLookasideList.c)
 *     _InetDereferenceAf @ 0x1C0036740 (_InetDereferenceAf.c)
 *     TcpCreateEndpointWorkQueueRoutine @ 0x1C0065220 (TcpCreateEndpointWorkQueueRoutine.c)
 *     InetGetProcessTag @ 0x1C0065414 (InetGetProcessTag.c)
 *     InetGetClientProcess @ 0x1C00893F0 (InetGetClientProcess.c)
 *     TcpCloseEndpoint @ 0x1C0097C8C (TcpCloseEndpoint.c)
 *     __security_check_cookie @ 0x1C00A70F0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00AA760 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00AAA40 (memset.c)
 *     TcpipEtwTransferActivity @ 0x1C00EF5C4 (TcpipEtwTransferActivity.c)
 *     EtwEx_tidActivityInfo @ 0x1C01009CC (EtwEx_tidActivityInfo.c)
 *     McTemplateK0qbr0qqqqx_EtwWriteTransfer @ 0x1C01116B4 (McTemplateK0qbr0qqqqx_EtwWriteTransfer.c)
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
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r8
  unsigned int v19; // r8d
  unsigned int v20; // eax
  __int64 v21; // rdx
  __int64 v22; // rax
  __int64 v23; // rbx
  __int64 v24; // rdx
  __int64 v25; // rcx
  PSLIST_ENTRY v26; // rdi
  __int64 v27; // rdx
  __int64 v28; // rcx
  __int64 v29; // r8
  __int64 v30; // r9
  _SLIST_ENTRY *ClientProcess; // rax
  struct _KTHREAD *CurrentThread; // rcx
  int ProcessObjectCompartmentId; // eax
  __int64 v34; // rcx
  int v35; // eax
  _SLIST_ENTRY *v36; // rcx
  char v37; // al
  char v38; // al
  char v39; // al
  char v40; // cl
  _QWORD *v41; // rdx
  int v43; // r9d
  _SLIST_ENTRY *Next; // rcx
  int v45; // r9d
  __int64 v46; // [rsp+50h] [rbp-69h] BYREF
  _SLIST_ENTRY *v47; // [rsp+58h] [rbp-61h]
  int v48; // [rsp+60h] [rbp-59h]
  int v49; // [rsp+64h] [rbp-55h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+68h] [rbp-51h] BYREF
  PSLIST_ENTRY v51; // [rsp+80h] [rbp-39h] BYREF
  __int64 v52; // [rsp+88h] [rbp-31h]
  __int128 v53; // [rsp+90h] [rbp-29h] BYREF
  _QWORD v54[2]; // [rsp+A0h] [rbp-19h] BYREF

  v8 = Object;
  v10 = a4;
  v13 = KfRaiseIrql(2u);
  memset(&LockHandle, 0, sizeof(LockHandle));
  _InterlockedIncrement(dword_1C0207878);
  if ( !KeTestSpinLock(&SpinLock) )
  {
    _InterlockedDecrement(dword_1C0207878);
    KeAcquireInStackQueuedSpinLockAtDpcLevel(&SpinLock, &LockHandle);
    _InterlockedIncrement(dword_1C0207878);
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
  _InterlockedDecrement(dword_1C0207878);
  KeLowerIrql(v13);
  if ( v14 )
  {
    v19 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
    v20 = *(_DWORD *)TcpEndpointPool - 1;
    if ( v19 < *(_DWORD *)TcpEndpointPool )
      v20 = v19;
    v21 = v20;
    v22 = *((_QWORD *)TcpEndpointPool + 4);
    v23 = *(_QWORD *)(v22 + 8 * v21);
    if ( !*(_BYTE *)(v23 + 112) )
      PplpLazyInitializeLookasideList((__int64)TcpEndpointPool, *(_QWORD *)(v22 + 8 * v21));
    ++*(_DWORD *)(v23 + 20);
    v26 = ExpInterlockedPopEntrySList((PSLIST_HEADER)v23);
    if ( !v26 )
    {
      ++*(_DWORD *)(v23 + 24);
      v26 = (PSLIST_ENTRY)(*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64))(v23 + 48))(
                            *(unsigned int *)(v23 + 36),
                            *(unsigned int *)(v23 + 44),
                            *(unsigned int *)(v23 + 40),
                            v23);
    }
    if ( !v26 )
    {
      InetDereferenceAf(v14, v24);
      return 3221225495LL;
    }
    if ( Microsoft_Windows_Networking_CorrelationEnabled )
    {
      v54[1] = 0LL;
      v54[0] = v26;
      EtwEx_tidActivityInfo(v25, &ActivityStart, v54);
    }
    memset(v26, 0, 0x128uLL);
    KeInitializeSpinLock((PKSPIN_LOCK)v26);
    KeInitializeSemaphore((PRKSEMAPHORE)(&v26[15].Next + 1), 1, 1);
    *((_DWORD *)&v26->Next + 2) = 1;
    *((_QWORD *)&v26[1].Next + 1) = v14;
    v26[6].Next = (_SLIST_ENTRY *)v14;
    v26[1].Next = (_SLIST_ENTRY *)a1;
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 16));
    if ( Object )
      ClientProcess = (_SLIST_ENTRY *)Object;
    else
      ClientProcess = (_SLIST_ENTRY *)InetGetClientProcess(v28, v27, v29, v30);
    v26[2].Next = ClientProcess;
    ObfReferenceObject(ClientProcess);
    if ( a7 )
    {
      *((_QWORD *)&v26[2].Next + 1) = a7;
      ObfReferenceObject(a7);
    }
    CurrentThread = (struct _KTHREAD *)*((_QWORD *)&v26[2].Next + 1);
    if ( !CurrentThread )
    {
      if ( (unsigned int)KeIsExecutingDpc(0LL) )
      {
        ProcessObjectCompartmentId = NdisGetProcessObjectCompartmentId(v26[2].Next);
        goto LABEL_22;
      }
      CurrentThread = KeGetCurrentThread();
    }
    ProcessObjectCompartmentId = NdisGetThreadObjectCompartmentId(CurrentThread);
LABEL_22:
    v34 = *((_QWORD *)&v26[1].Next + 1);
    v48 = ProcessObjectCompartmentId;
    v47 = 0LL;
    v49 = 0;
    v46 = *(_QWORD *)(v34 + 40);
    v35 = (*(__int64 (__fastcall **)(__int64 *))(*(_QWORD *)(v34 + 48) + 216LL))(&v46);
    v36 = v47;
    if ( v35 < 0 )
      v36 = 0LL;
    v26[5].Next = v36;
    if ( v36 )
    {
      v26[3].Next = a8;
      v26[4].Next = (_SLIST_ENTRY *)InetGetProcessTag(Object, a7);
      KeQuerySystemTimePrecise(&v26[3].Next + 1);
      v37 = BYTE3(v26[12].Next);
      BYTE2(v26[12].Next) |= 1u;
      BYTE1(v26[12].Next) |= 1u;
      BYTE3(v26[12].Next) = v37 & 0xFC | 1;
      *((_DWORD *)&v26[10].Next + 2) = 1000;
      *((_WORD *)&v26[11].Next + 4) = 200;
      LODWORD(v26[10].Next) = 0x2000;
      HIDWORD(v26[10].Next) = 7200000;
      *((_BYTE *)&v26[11].Next + 15) = 10;
      *(_WORD *)((char *)&v26[11].Next + 11) = 1282;
      *(_DWORD *)((char *)&v26[11].Next + 2) = 65536300;
      v38 = *(_BYTE *)(v14 + 218);
      BYTE6(v26[12].Next) &= 0xF3u;
      BYTE4(v26[12].Next) &= 0xCFu;
      *((_BYTE *)&v26[11].Next + 13) = v38;
      v39 = BYTE5(v26[12].Next) & 0xFA;
      *((_BYTE *)&v26[11].Next + 10) = 0;
      BYTE5(v26[12].Next) = v39 | 2;
      v40 = BYTE6(v26[12].Next) ^ (BYTE6(v26[12].Next) ^ (16 * *(_BYTE *)(v14 + 222))) & 0x10;
      BYTE6(v26[12].Next) = v40;
      BYTE6(v26[12].Next) = v40 ^ (v40 ^ (2 * *(_BYTE *)(v14 + 220))) & 2;
      *(_SLIST_ENTRY *)((char *)&v26[12] + 8) = 0LL;
      *(_SLIST_ENTRY *)((char *)&v26[13] + 8) = 0LL;
      *((_QWORD *)&v26[14].Next + 1) = 0LL;
      v26[9].Next = a2;
      *((_QWORD *)&v26[9].Next + 1) = a3;
      if ( Microsoft_Windows_Networking_CorrelationEnabled && a5 )
        TcpipEtwTransferActivity(v26, a5, 1LL);
      v41 = &v26[8].Next + 1;
      if ( KeGetCurrentIrql() )
      {
        NetioInsertWorkQueue(&TcpCreateEndpointWorkQueue, v41);
      }
      else
      {
        *v41 = 0LL;
        TcpCreateEndpointWorkQueueRoutine(&v26[8].Next + 1);
      }
      return 259LL;
    }
    else
    {
      if ( dword_1C01FFDA4 == 1 )
      {
        v52 = 0LL;
        if ( (Microsoft_Windows_TCPIPEnableBits & 0x20) != 0 )
        {
          PsGetProcessId((PEPROCESS)v26[2].Next);
          Next = v26[2].Next;
          v52 = 0LL;
          v51 = v26;
          PsGetProcessStartKey(Next);
          McTemplateK0qbr0qqqqx_EtwWriteTransfer(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCP_CREATE_ENDPOINT_COMPARTMENT_FAILURE,
            (unsigned int)&v51,
            v45);
        }
      }
      TcpCloseEndpoint((PKSPIN_LOCK)v26);
      return 3221225732LL;
    }
  }
  if ( !Object )
    v8 = (struct _KPROCESS *)InetGetClientProcess(v17, v16, v18, 0LL);
  if ( dword_1C01FFDA4 == 1 )
  {
    v53 = 0LL;
    if ( (Microsoft_Windows_TCPIPEnableBits & 0x20) != 0 )
    {
      PsGetProcessId(v8);
      *((_QWORD *)&v53 + 1) = 0LL;
      PsGetProcessStartKey(v8);
      McTemplateK0qbr0qqqqx_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_CREATE_ENDPOINT_AF_FAILURE,
        (unsigned int)&v53,
        v43);
    }
  }
  return 3221266451LL;
}
