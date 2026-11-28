/*
 * XREFs of UdpCreateEndpoint @ 0x1C0078E44
 * Callers:
 *     UdpTlProviderEndpoint @ 0x1C0078E00 (UdpTlProviderEndpoint.c)
 *     UdpCreateAndActivateEndpoint @ 0x1C011C258 (UdpCreateAndActivateEndpoint.c)
 * Callees:
 *     WfpAleEndpointTeardownHandler @ 0x1C001FEB8 (WfpAleEndpointTeardownHandler.c)
 *     _InetDereferenceAf @ 0x1C0023E00 (_InetDereferenceAf.c)
 *     QimInspectCreateEndpoint @ 0x1C0046F24 (QimInspectCreateEndpoint.c)
 *     WfpAleEndpointCreationHandler @ 0x1C00470E0 (WfpAleEndpointCreationHandler.c)
 *     UdpCloseEndpoint @ 0x1C005DEA8 (UdpCloseEndpoint.c)
 *     InetGetProcessTag @ 0x1C0079274 (InetGetProcessTag.c)
 *     InetGetClientProcess @ 0x1C007934C (InetGetClientProcess.c)
 *     __security_check_cookie @ 0x1C009B1E0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C009C540 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C009C840 (memset.c)
 *     TcpipEtwTransferActivity @ 0x1C00EF644 (TcpipEtwTransferActivity.c)
 *     McTemplateK0ppqqq_EtwWriteTransfer @ 0x1C00F14FC (McTemplateK0ppqqq_EtwWriteTransfer.c)
 *     EtwEx_tidActivityInfo @ 0x1C01009DC (EtwEx_tidActivityInfo.c)
 *     McTemplateK0pqqqqx_EtwWriteTransfer @ 0x1C011BD18 (McTemplateK0pqqqqx_EtwWriteTransfer.c)
 */

__int64 __fastcall UdpCreateEndpoint(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned __int16 a4,
        __int64 a5,
        struct _KPROCESS *Object,
        PVOID a7,
        __int64 a8)
{
  struct _KPROCESS *v8; // rsi
  __int64 v10; // rdi
  KIRQL v13; // r15
  __int64 v14; // rbx
  __int64 v15; // r8
  __int64 v16; // rcx
  __int64 v17; // rdx
  __int64 v18; // rcx
  char *PoolWithTag; // rdi
  __int64 v20; // rcx
  struct _KPROCESS *ClientProcess; // rax
  struct _KTHREAD *CurrentThread; // rcx
  int ProcessObjectCompartmentId; // eax
  __int64 v24; // rcx
  char v25; // r14
  int v26; // eax
  __int64 v27; // rcx
  __int64 v28; // rax
  _QWORD *v29; // rsi
  __int64 v30; // rdi
  __int64 v31; // rcx
  __int64 *v32; // rbx
  __int16 v33; // r15
  int Endpoint; // r14d
  __int64 v35; // rcx
  void (__fastcall *v36)(__int64, _QWORD, __int64, __int64 (__fastcall **)()); // rax
  unsigned __int8 v38; // al
  char v39; // bl
  char v40; // al
  unsigned __int8 v41; // al
  __int64 v42; // rcx
  char v43; // bl
  char v44; // al
  unsigned __int8 v45; // al
  __int64 v46; // rcx
  char v47; // bl
  char v48; // al
  unsigned __int8 ProcessId; // al
  __int64 v50; // rcx
  char v51; // bl
  char ProcessStartKey; // al
  __int64 v53; // [rsp+38h] [rbp-B1h]
  __int64 v54; // [rsp+50h] [rbp-99h] BYREF
  __int64 v55; // [rsp+58h] [rbp-91h]
  int v56; // [rsp+60h] [rbp-89h]
  int v57; // [rsp+64h] [rbp-85h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+68h] [rbp-81h] BYREF
  char *v59; // [rsp+80h] [rbp-69h] BYREF
  __int64 v60; // [rsp+88h] [rbp-61h]
  __int128 v61; // [rsp+90h] [rbp-59h] BYREF
  __int128 v62; // [rsp+A0h] [rbp-49h] BYREF
  __int128 v63; // [rsp+B0h] [rbp-39h] BYREF
  __int128 v64; // [rsp+C0h] [rbp-29h] BYREF
  _QWORD v65[2]; // [rsp+D0h] [rbp-19h] BYREF

  v8 = Object;
  v10 = a4;
  v13 = KfRaiseIrql(2u);
  memset(&LockHandle, 0, sizeof(LockHandle));
  _InterlockedIncrement(dword_1C0205A78);
  if ( !KeTestSpinLock(&qword_1C0205A70) )
  {
    _InterlockedDecrement(dword_1C0205A78);
    KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C0205A70, &LockHandle);
    _InterlockedIncrement(dword_1C0205A78);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  v14 = *((_QWORD *)&UdpInetTransport + v10 + 59);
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
  _InterlockedDecrement(dword_1C0205A78);
  KeLowerIrql(v13);
  if ( v14 )
  {
    PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)512, 0x180uLL, 0x41706455u);
    if ( !PoolWithTag )
    {
      InetDereferenceAf(v14, v17);
      return 3221225495LL;
    }
    if ( Microsoft_Windows_Networking_CorrelationEnabled )
    {
      v65[1] = 0LL;
      v65[0] = PoolWithTag;
      EtwEx_tidActivityInfo(v18, &ActivityStart, v65);
    }
    memset(PoolWithTag, 0, 0x180uLL);
    KeInitializeSpinLock((PKSPIN_LOCK)PoolWithTag);
    *((_DWORD *)PoolWithTag + 2) = 0;
    KeInitializeSemaphore((PRKSEMAPHORE)PoolWithTag + 10, 1, 1);
    *((_DWORD *)PoolWithTag + 4) = 1;
    *((_QWORD *)PoolWithTag + 4) = v14;
    *((_QWORD *)PoolWithTag + 13) = v14;
    *((_QWORD *)PoolWithTag + 3) = a1;
    if ( !TcpipGlobalDisableRandomFlowLabel && *(_WORD *)(v14 + 24) == 23 )
    {
      SystemPrng(PoolWithTag + 316, 4LL);
      a1 = *((_QWORD *)PoolWithTag + 3);
    }
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 16));
    *((_DWORD *)PoolWithTag + 5) |= 0x10u;
    if ( Object )
      ClientProcess = Object;
    else
      ClientProcess = (struct _KPROCESS *)InetGetClientProcess(v20);
    *((_QWORD *)PoolWithTag + 5) = ClientProcess;
    ObfReferenceObject(ClientProcess);
    *((_QWORD *)PoolWithTag + 6) = a7;
    if ( !a7 || (ObfReferenceObject(a7), (CurrentThread = (struct _KTHREAD *)*((_QWORD *)PoolWithTag + 6)) == 0LL) )
    {
      if ( (unsigned int)KeIsExecutingDpc(CurrentThread) )
      {
        ProcessObjectCompartmentId = NdisGetProcessObjectCompartmentId(*((_QWORD *)PoolWithTag + 5));
        goto LABEL_18;
      }
      CurrentThread = KeGetCurrentThread();
    }
    ProcessObjectCompartmentId = NdisGetThreadObjectCompartmentId(CurrentThread);
LABEL_18:
    v24 = *((_QWORD *)PoolWithTag + 4);
    v25 = ProcessObjectCompartmentId;
    v55 = 0LL;
    v57 = 0;
    v56 = ProcessObjectCompartmentId;
    v54 = *(_QWORD *)(v24 + 40);
    v26 = (*(__int64 (__fastcall **)(__int64 *))(*(_QWORD *)(v24 + 48) + 216LL))(&v54);
    v27 = v55;
    if ( v26 < 0 )
      v27 = 0LL;
    *((_QWORD *)PoolWithTag + 9) = v27;
    if ( v27 )
    {
      *((_QWORD *)PoolWithTag + 10) = InetGetProcessTag(Object, a7);
      *((_QWORD *)PoolWithTag + 7) = a8;
      v28 = MEMORY[0xFFFFF78000000014];
      *((_DWORD *)PoolWithTag + 5) |= 0x80u;
      *((_QWORD *)PoolWithTag + 11) = v28;
      *((_OWORD *)PoolWithTag + 14) = 0LL;
      *((_OWORD *)PoolWithTag + 15) = 0LL;
      *((_QWORD *)PoolWithTag + 32) = 0LL;
      *((_QWORD *)PoolWithTag + 26) = a2;
      *((_QWORD *)PoolWithTag + 27) = a3;
      if ( Microsoft_Windows_Networking_CorrelationEnabled && a5 )
        TcpipEtwTransferActivity(PoolWithTag, a5, 2LL);
      v29 = PoolWithTag + 200;
      if ( KeGetCurrentIrql() )
      {
        NetioInsertWorkQueue(&UdpCreateEndpointWorkQueue, PoolWithTag + 200);
      }
      else
      {
        *v29 = 0LL;
        do
        {
          v30 = (__int64)(v29 - 25);
          v29 = (_QWORD *)*v29;
          v31 = *(_QWORD *)(v30 + 56);
          if ( v31 )
            ObReferenceSecurityDescriptor(v31, 1LL);
          v32 = (__int64 *)(v30 + 64);
          v33 = *(_WORD *)(*(_QWORD *)(v30 + 32) + 24LL);
          Endpoint = WfpAleEndpointCreationHandler(
                       0LL,
                       v33,
                       2,
                       17,
                       *(struct _KPROCESS **)(v30 + 40),
                       *(struct _KTHREAD **)(v30 + 48),
                       (_SLIST_ENTRY *)(v30 + 224),
                       (_SLIST_ENTRY *)v30,
                       (PSLIST_ENTRY *)(v30 + 64));
          if ( Endpoint >= 0 )
          {
            Endpoint = QimInspectCreateEndpoint(0LL, *v32, v33, 17);
            if ( Endpoint < 0 )
            {
              WfpStreamEndpointCleanupBegin(*v32);
              WfpAleEndpointTeardownHandler(*v32);
              *v32 = 0LL;
            }
          }
          if ( dword_1C01FECA4 == 1 )
          {
            v61 = 0LL;
            if ( (byte_1C0206C4B & 0x10) != 0 )
            {
              LODWORD(v53) = Endpoint;
              v61 = (unsigned __int64)v30;
              McTemplateK0ppqqq_EtwWriteTransfer(
                (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                (unsigned int)&INET_INSPECT,
                (unsigned int)&v61,
                v30,
                v30 + 64,
                16,
                Endpoint >= 0,
                v53);
            }
          }
          if ( Endpoint < 0 )
          {
            if ( dword_1C01FECA4 == 1 )
            {
              v63 = 0LL;
              if ( (Microsoft_Windows_TCPIPEnableBits & 0x20) != 0 )
              {
                ProcessId = (unsigned __int8)PsGetProcessId(*(PEPROCESS *)(v30 + 40));
                v50 = *(_QWORD *)(v30 + 40);
                v51 = ProcessId;
                v63 = (unsigned __int64)v30;
                ProcessStartKey = PsGetProcessStartKey(v50);
                McTemplateK0pqqqqx_EtwWriteTransfer(
                  (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                  (unsigned int)&UDP_CREATE_ENDPOINT_INSPECTION_FAILURE,
                  (unsigned int)&v63,
                  v30,
                  Endpoint,
                  v51,
                  0,
                  *(_WORD *)(*(_QWORD *)(v30 + 32) + 24LL),
                  ProcessStartKey);
              }
            }
          }
          else if ( dword_1C01FECA4 == 1 )
          {
            v62 = 0LL;
            if ( (Microsoft_Windows_TCPIPEnableBits & 0x20) != 0 )
            {
              v45 = (unsigned __int8)PsGetProcessId(*(PEPROCESS *)(v30 + 40));
              v46 = *(_QWORD *)(v30 + 40);
              v47 = v45;
              v62 = (unsigned __int64)v30;
              v48 = PsGetProcessStartKey(v46);
              McTemplateK0pqqqqx_EtwWriteTransfer(
                (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                (unsigned int)&UDP_CREATE_ENDPOINT_COMPLETE,
                (unsigned int)&v62,
                v30,
                0,
                v47,
                0,
                *(_WORD *)(*(_QWORD *)(v30 + 32) + 24LL),
                v48);
            }
          }
          v35 = *(_QWORD *)(v30 + 216);
          v36 = *(void (__fastcall **)(__int64, _QWORD, __int64, __int64 (__fastcall **)()))(v30 + 208);
          if ( Endpoint < 0 )
          {
            v36(v35, (unsigned int)Endpoint, 0LL, 0LL);
            UdpCloseEndpoint(v30, 0LL);
          }
          else
          {
            v36(v35, (unsigned int)Endpoint, v30, UdpTlProviderEndpointDispatch);
          }
        }
        while ( v29 );
      }
      return 259LL;
    }
    else
    {
      if ( dword_1C01FECA4 == 1 )
      {
        v60 = 0LL;
        if ( (Microsoft_Windows_TCPIPEnableBits & 0x20) != 0 )
        {
          v41 = (unsigned __int8)PsGetProcessId(*((PEPROCESS *)PoolWithTag + 5));
          v42 = *((_QWORD *)PoolWithTag + 5);
          v43 = v41;
          v60 = 0LL;
          v59 = PoolWithTag;
          v44 = PsGetProcessStartKey(v42);
          McTemplateK0pqqqqx_EtwWriteTransfer(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&UDP_CREATE_ENDPOINT_COMPARTMENT_FAILURE,
            (unsigned int)&v59,
            (_DWORD)PoolWithTag,
            0,
            v43,
            v25,
            *(_WORD *)(*((_QWORD *)PoolWithTag + 4) + 24LL),
            v44);
        }
      }
      UdpCloseEndpoint((__int64)PoolWithTag, 0LL);
      return 3221225732LL;
    }
  }
  if ( !Object )
    v8 = (struct _KPROCESS *)InetGetClientProcess(v16);
  if ( dword_1C01FECA4 == 1 )
  {
    v64 = 0LL;
    if ( (Microsoft_Windows_TCPIPEnableBits & 0x20) != 0 )
    {
      v38 = (unsigned __int8)PsGetProcessId(v8);
      *((_QWORD *)&v64 + 1) = 0LL;
      v39 = v38;
      v40 = PsGetProcessStartKey(v8);
      McTemplateK0pqqqqx_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&UDP_CREATE_ENDPOINT_AF_FAILURE,
        (unsigned int)&v64,
        0,
        0,
        v39,
        0,
        v10,
        v40);
    }
  }
  return 3221266451LL;
}
