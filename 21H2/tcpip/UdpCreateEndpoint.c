/*
 * XREFs of UdpCreateEndpoint @ 0x1C00654EC
 * Callers:
 *     UdpTlProviderEndpoint @ 0x1C00653D0 (UdpTlProviderEndpoint.c)
 *     UdpCreateAndActivateEndpoint @ 0x1C011BEC8 (UdpCreateAndActivateEndpoint.c)
 * Callees:
 *     UdpCloseEndpoint @ 0x1C0024708 (UdpCloseEndpoint.c)
 *     _InetDereferenceAf @ 0x1C0036740 (_InetDereferenceAf.c)
 *     InetGetProcessTag @ 0x1C0065414 (InetGetProcessTag.c)
 *     WfpAleEndpointCreationHandler @ 0x1C0067340 (WfpAleEndpointCreationHandler.c)
 *     QimInspectCreateEndpoint @ 0x1C00677C0 (QimInspectCreateEndpoint.c)
 *     WfpAleEndpointTeardownHandler @ 0x1C0078058 (WfpAleEndpointTeardownHandler.c)
 *     InetGetClientProcess @ 0x1C00893F0 (InetGetClientProcess.c)
 *     __security_check_cookie @ 0x1C00A70F0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00AA760 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00AAA40 (memset.c)
 *     TcpipEtwTransferActivity @ 0x1C00EF5C4 (TcpipEtwTransferActivity.c)
 *     McTemplateK0ppqqq_EtwWriteTransfer @ 0x1C00F147C (McTemplateK0ppqqq_EtwWriteTransfer.c)
 *     EtwEx_tidActivityInfo @ 0x1C01009CC (EtwEx_tidActivityInfo.c)
 *     McTemplateK0pqqqqx_EtwWriteTransfer @ 0x1C011B988 (McTemplateK0pqqqqx_EtwWriteTransfer.c)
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
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v19; // r9
  __int64 v20; // rdx
  __int64 v21; // rcx
  char *PoolWithTag; // rdi
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // r8
  __int64 v26; // r9
  struct _KPROCESS *ClientProcess; // rax
  struct _KTHREAD *CurrentThread; // rcx
  int ProcessObjectCompartmentId; // eax
  __int64 v30; // rcx
  char v31; // r14
  int v32; // eax
  __int64 v33; // rcx
  __int64 v34; // rax
  _QWORD *v35; // rsi
  _QWORD *v36; // rdi
  __int64 v37; // rcx
  _QWORD *v38; // rbx
  unsigned __int16 v39; // r15
  int Endpoint; // r14d
  __int64 v41; // rcx
  void (__fastcall *v42)(__int64, _QWORD, _QWORD *, __int64 (__fastcall **)()); // rax
  unsigned __int8 v44; // al
  char v45; // bl
  char v46; // al
  unsigned __int8 v47; // al
  __int64 v48; // rcx
  char v49; // bl
  char v50; // al
  unsigned __int8 v51; // al
  __int64 v52; // rcx
  char v53; // bl
  char v54; // al
  unsigned __int8 ProcessId; // al
  __int64 v56; // rcx
  char v57; // bl
  char ProcessStartKey; // al
  __int64 v59; // [rsp+38h] [rbp-B1h]
  __int64 v60; // [rsp+50h] [rbp-99h] BYREF
  __int64 v61; // [rsp+58h] [rbp-91h]
  int v62; // [rsp+60h] [rbp-89h]
  int v63; // [rsp+64h] [rbp-85h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+68h] [rbp-81h] BYREF
  char *v65; // [rsp+80h] [rbp-69h] BYREF
  __int64 v66; // [rsp+88h] [rbp-61h]
  __int128 v67; // [rsp+90h] [rbp-59h] BYREF
  __int128 v68; // [rsp+A0h] [rbp-49h] BYREF
  __int128 v69; // [rsp+B0h] [rbp-39h] BYREF
  __int128 v70; // [rsp+C0h] [rbp-29h] BYREF
  _QWORD v71[2]; // [rsp+D0h] [rbp-19h] BYREF

  v8 = Object;
  v10 = a4;
  v13 = KfRaiseIrql(2u);
  memset(&LockHandle, 0, sizeof(LockHandle));
  _InterlockedIncrement(dword_1C0206C38);
  if ( !KeTestSpinLock(&qword_1C0206C30) )
  {
    _InterlockedDecrement(dword_1C0206C38);
    KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C0206C30, &LockHandle);
    _InterlockedIncrement(dword_1C0206C38);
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
  _InterlockedDecrement(dword_1C0206C38);
  KeLowerIrql(v13);
  if ( v14 )
  {
    PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)512, 0x180uLL, 0x41706455u);
    if ( !PoolWithTag )
    {
      InetDereferenceAf(v14, v20);
      return 3221225495LL;
    }
    if ( Microsoft_Windows_Networking_CorrelationEnabled )
    {
      v71[1] = 0LL;
      v71[0] = PoolWithTag;
      EtwEx_tidActivityInfo(v21, &ActivityStart, v71);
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
      ClientProcess = (struct _KPROCESS *)InetGetClientProcess(v24, v23, v25, v26);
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
    v30 = *((_QWORD *)PoolWithTag + 4);
    v31 = ProcessObjectCompartmentId;
    v61 = 0LL;
    v63 = 0;
    v62 = ProcessObjectCompartmentId;
    v60 = *(_QWORD *)(v30 + 40);
    v32 = (*(__int64 (__fastcall **)(__int64 *))(*(_QWORD *)(v30 + 48) + 216LL))(&v60);
    v33 = v61;
    if ( v32 < 0 )
      v33 = 0LL;
    *((_QWORD *)PoolWithTag + 9) = v33;
    if ( v33 )
    {
      *((_QWORD *)PoolWithTag + 10) = InetGetProcessTag((__int64)Object, (struct _KTHREAD *)a7);
      *((_QWORD *)PoolWithTag + 7) = a8;
      v34 = MEMORY[0xFFFFF78000000014];
      *((_DWORD *)PoolWithTag + 5) |= 0x80u;
      *((_QWORD *)PoolWithTag + 11) = v34;
      *((_OWORD *)PoolWithTag + 14) = 0LL;
      *((_OWORD *)PoolWithTag + 15) = 0LL;
      *((_QWORD *)PoolWithTag + 32) = 0LL;
      *((_QWORD *)PoolWithTag + 26) = a2;
      *((_QWORD *)PoolWithTag + 27) = a3;
      if ( Microsoft_Windows_Networking_CorrelationEnabled && a5 )
        TcpipEtwTransferActivity(PoolWithTag, a5, 2LL);
      v35 = PoolWithTag + 200;
      if ( KeGetCurrentIrql() )
      {
        NetioInsertWorkQueue(&UdpCreateEndpointWorkQueue, PoolWithTag + 200);
      }
      else
      {
        *v35 = 0LL;
        do
        {
          v36 = v35 - 25;
          v35 = (_QWORD *)*v35;
          v37 = v36[7];
          if ( v37 )
            ObReferenceSecurityDescriptor(v37, 1LL);
          v38 = v36 + 8;
          v39 = *(_WORD *)(v36[4] + 24LL);
          Endpoint = WfpAleEndpointCreationHandler(
                       0,
                       v39,
                       2,
                       17,
                       v36[5],
                       v36[6],
                       (__int64)(v36 + 28),
                       (__int64)v36,
                       (__int64)(v36 + 8));
          if ( Endpoint >= 0 )
          {
            Endpoint = QimInspectCreateEndpoint(0LL, *v38, v39, 17LL);
            if ( Endpoint < 0 )
            {
              WfpStreamEndpointCleanupBegin(*v38);
              WfpAleEndpointTeardownHandler(*v38);
              *v38 = 0LL;
            }
          }
          if ( dword_1C01FFDA4 == 1 )
          {
            v67 = 0LL;
            if ( (byte_1C0207DEB & 0x10) != 0 )
            {
              LODWORD(v59) = Endpoint;
              v67 = (unsigned __int64)v36;
              McTemplateK0ppqqq_EtwWriteTransfer(
                (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                (unsigned int)&INET_INSPECT,
                (unsigned int)&v67,
                (_DWORD)v36,
                (_BYTE)v36 + 64,
                16,
                Endpoint >= 0,
                v59);
            }
          }
          if ( Endpoint < 0 )
          {
            if ( dword_1C01FFDA4 == 1 )
            {
              v69 = 0LL;
              if ( (Microsoft_Windows_TCPIPEnableBits & 0x20) != 0 )
              {
                ProcessId = (unsigned __int8)PsGetProcessId((PEPROCESS)v36[5]);
                v56 = v36[5];
                v57 = ProcessId;
                v69 = (unsigned __int64)v36;
                ProcessStartKey = PsGetProcessStartKey(v56);
                McTemplateK0pqqqqx_EtwWriteTransfer(
                  (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                  (unsigned int)&UDP_CREATE_ENDPOINT_INSPECTION_FAILURE,
                  (unsigned int)&v69,
                  (_DWORD)v36,
                  Endpoint,
                  v57,
                  0,
                  *(_WORD *)(v36[4] + 24LL),
                  ProcessStartKey);
              }
            }
          }
          else if ( dword_1C01FFDA4 == 1 )
          {
            v68 = 0LL;
            if ( (Microsoft_Windows_TCPIPEnableBits & 0x20) != 0 )
            {
              v51 = (unsigned __int8)PsGetProcessId((PEPROCESS)v36[5]);
              v52 = v36[5];
              v53 = v51;
              v68 = (unsigned __int64)v36;
              v54 = PsGetProcessStartKey(v52);
              McTemplateK0pqqqqx_EtwWriteTransfer(
                (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                (unsigned int)&UDP_CREATE_ENDPOINT_COMPLETE,
                (unsigned int)&v68,
                (_DWORD)v36,
                0,
                v53,
                0,
                *(_WORD *)(v36[4] + 24LL),
                v54);
            }
          }
          v41 = v36[27];
          v42 = (void (__fastcall *)(__int64, _QWORD, _QWORD *, __int64 (__fastcall **)()))v36[26];
          if ( Endpoint < 0 )
          {
            v42(v41, (unsigned int)Endpoint, 0LL, 0LL);
            UdpCloseEndpoint((__int64)v36, 0LL);
          }
          else
          {
            v42(v41, (unsigned int)Endpoint, v36, UdpTlProviderEndpointDispatch);
          }
        }
        while ( v35 );
      }
      return 259LL;
    }
    else
    {
      if ( dword_1C01FFDA4 == 1 )
      {
        v66 = 0LL;
        if ( (Microsoft_Windows_TCPIPEnableBits & 0x20) != 0 )
        {
          v47 = (unsigned __int8)PsGetProcessId(*((PEPROCESS *)PoolWithTag + 5));
          v48 = *((_QWORD *)PoolWithTag + 5);
          v49 = v47;
          v66 = 0LL;
          v65 = PoolWithTag;
          v50 = PsGetProcessStartKey(v48);
          McTemplateK0pqqqqx_EtwWriteTransfer(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&UDP_CREATE_ENDPOINT_COMPARTMENT_FAILURE,
            (unsigned int)&v65,
            (_DWORD)PoolWithTag,
            0,
            v49,
            v31,
            *(_WORD *)(*((_QWORD *)PoolWithTag + 4) + 24LL),
            v50);
        }
      }
      UdpCloseEndpoint((__int64)PoolWithTag, 0LL);
      return 3221225732LL;
    }
  }
  if ( !Object )
    v8 = (struct _KPROCESS *)InetGetClientProcess(v17, v16, v18, v19);
  if ( dword_1C01FFDA4 == 1 )
  {
    v70 = 0LL;
    if ( (Microsoft_Windows_TCPIPEnableBits & 0x20) != 0 )
    {
      v44 = (unsigned __int8)PsGetProcessId(v8);
      *((_QWORD *)&v70 + 1) = 0LL;
      v45 = v44;
      v46 = PsGetProcessStartKey(v8);
      McTemplateK0pqqqqx_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&UDP_CREATE_ENDPOINT_AF_FAILURE,
        (unsigned int)&v70,
        0,
        0,
        v45,
        0,
        v10,
        v46);
    }
  }
  return 3221266451LL;
}
