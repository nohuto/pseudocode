/*
 * XREFs of TcpBindEndpointInspectComplete @ 0x1C002B610
 * Callers:
 *     TcpBindEndpointRequestInspectComplete @ 0x1C0029C80 (TcpBindEndpointRequestInspectComplete.c)
 * Callees:
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C0019798 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     TcpCleanupEndpointWorkQueueRoutine @ 0x1C0019BA0 (TcpCleanupEndpointWorkQueueRoutine.c)
 *     _InetDereferenceAf @ 0x1C0036740 (_InetDereferenceAf.c)
 *     InetGetCompartmentContext @ 0x1C008252C (InetGetCompartmentContext.c)
 *     SOCKADDR_SIZE @ 0x1C0088D00 (SOCKADDR_SIZE.c)
 *     TcpCheckAndDeplumbWakePattern @ 0x1C009B724 (TcpCheckAndDeplumbWakePattern.c)
 *     InetReleasePort @ 0x1C009B74C (InetReleasePort.c)
 *     __security_check_cookie @ 0x1C00A70F0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00AA760 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0phqp_EtwWriteTransfer @ 0x1C00F3B50 (McTemplateK0phqp_EtwWriteTransfer.c)
 *     McTemplateK0qbr0q_EtwWriteTransfer @ 0x1C0101884 (McTemplateK0qbr0q_EtwWriteTransfer.c)
 */

__int64 __fastcall TcpBindEndpointInspectComplete(__int64 a1, int a2)
{
  __int64 v2; // rbx
  char v5; // r15
  __int16 v6; // si
  int v7; // edx
  __int64 v8; // rcx
  __int64 v9; // rcx
  _QWORD *v11; // rdx
  __int64 v12; // rcx
  int v13; // eax
  ADDRESS_FAMILY v14; // r14
  __int16 v15; // r9
  __int64 v16; // r8
  UCHAR v17; // al
  __int64 v18; // rdx
  int v19; // ecx
  PERESOURCE *CompartmentContext; // rax
  __int64 v21; // rcx
  __int64 v22; // rax
  KIRQL NewIrql; // [rsp+40h] [rbp-39h]
  __int64 v24; // [rsp+48h] [rbp-31h] BYREF
  __int128 v25; // [rsp+50h] [rbp-29h]
  __int64 v26; // [rsp+60h] [rbp-19h]
  __int128 v27; // [rsp+68h] [rbp-11h]
  __int64 v28; // [rsp+78h] [rbp-1h] BYREF
  __int64 v29; // [rsp+80h] [rbp+7h]
  _QWORD v30[2]; // [rsp+88h] [rbp+Fh] BYREF

  v2 = *(_QWORD *)(a1 + 8);
  v5 = 0;
  v6 = 0;
  NewIrql = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v2);
  if ( a2 < 0 )
  {
    v19 = *(_DWORD *)(v2 + 12);
    if ( (v19 & 1) != 0 )
    {
      v6 = *(_WORD *)(v2 + 106);
      v5 = 1;
      v19 &= ~1u;
    }
    *(_QWORD *)(v2 + 96) = *(_QWORD *)(v2 + 24);
    *(_DWORD *)(v2 + 12) = v19 & 0xFFFFFFF7;
    *(_QWORD *)(v2 + 88) = 0LL;
    *(_DWORD *)(v2 + 104) = 0;
  }
  else
  {
    *(_QWORD *)(a1 + 40) = *(_QWORD *)(v2 + 24);
    *(_QWORD *)(a1 + 32) = 0LL;
    if ( dword_1C01FFDA4 == 1 )
    {
      v29 = 0LL;
      if ( (Microsoft_Windows_TCPIPEnableBits & 8) != 0 )
      {
        v12 = *(_QWORD *)(v2 + 24);
        v13 = *(_DWORD *)(v2 + 12) & 8;
        if ( v13 )
          v14 = 23;
        else
          v14 = *(_WORD *)(v12 + 24);
        v29 = 0LL;
        v15 = *(_WORD *)(v2 + 106);
        v16 = *(_QWORD *)(v2 + 88);
        LOBYTE(v7) = v13 != 0;
        v28 = v2;
        InetFormatLocalSockAddrAtDispatchLevel(v12, v7, v16, v15);
        v17 = SOCKADDR_SIZE(v14);
        McTemplateK0qbr0q_EtwWriteTransfer(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_BIND_ENDPOINT_COMPLETE,
          (unsigned int)&v28,
          v17,
          v18,
          0);
      }
    }
  }
  KeReleaseSpinLock((PKSPIN_LOCK)v2, NewIrql);
  KeReleaseSemaphore((PRKSEMAPHORE)(v2 + 248), 0, 1, 0);
  if ( v5 )
  {
    _InterlockedDecrement(&TcpBoundEndpointCount);
    CompartmentContext = (PERESOURCE *)InetGetCompartmentContext(TcpCompartmentSet, **(unsigned int **)(v2 + 80));
    InetReleasePort(*CompartmentContext);
    if ( dword_1C01FFDA4 == 1 && byte_1C0207DE5 < 0 )
    {
      v30[1] = 0LL;
      v30[0] = v2;
      McTemplateK0phqp_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_RELEASE_PORT,
        (unsigned int)v30,
        v2,
        __ROR2__(v6, 8),
        0,
        0);
    }
    TcpCheckAndDeplumbWakePattern(
      *(_QWORD *)(v2 + 24),
      *(_QWORD *)(v2 + 96),
      *(_QWORD *)(v2 + 88),
      *(unsigned __int16 *)(v2 + 106),
      v2 + 160);
  }
  (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(a1 + 16))(*(_QWORD *)(a1 + 24), (unsigned int)a2, 0LL);
  if ( *(_QWORD *)(a1 + 32) )
  {
    v21 = *(_QWORD *)(a1 + 40);
    v26 = *(_QWORD *)(a1 + 32);
    v25 = 0LL;
    v24 = *(_QWORD *)(v21 + 40);
    v22 = *(_QWORD *)(v21 + 48);
    v27 = 0LL;
    (*(void (__fastcall **)(__int64 *))(v22 + 152))(&v24);
  }
  v8 = *(_QWORD *)(a1 + 40);
  if ( v8 && v8 != *(_QWORD *)(v2 + 24) )
    InetDereferenceAf(v8);
  v9 = *(_QWORD *)(a1 + 8);
  if ( !*(_DWORD *)(v9 + 8) )
    KeBugCheck(0x1Cu);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v9 + 8), 0xFFFFFFFF) == 1 )
  {
    v11 = (_QWORD *)(v9 + 136);
    if ( KeGetCurrentIrql() )
    {
      NetioInsertWorkQueue(&TcpCleanupEndpointWorkQueue, v11);
    }
    else
    {
      *v11 = 0LL;
      TcpCleanupEndpointWorkQueueRoutine((_QWORD *)(v9 + 136));
    }
  }
  return FsbFree(a1);
}
