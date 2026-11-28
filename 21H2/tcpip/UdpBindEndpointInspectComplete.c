/*
 * XREFs of UdpBindEndpointInspectComplete @ 0x1C0085D70
 * Callers:
 *     UdpBindEndpointRequestInspectComplete @ 0x1C002A250 (UdpBindEndpointRequestInspectComplete.c)
 * Callees:
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C0019798 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     _InetDereferenceAf @ 0x1C0036740 (_InetDereferenceAf.c)
 *     UdpCleanupEndpointWorkQueueRoutine @ 0x1C0077A10 (UdpCleanupEndpointWorkQueueRoutine.c)
 *     InetGetCompartmentContext @ 0x1C008252C (InetGetCompartmentContext.c)
 *     SOCKADDR_SIZE @ 0x1C0088D00 (SOCKADDR_SIZE.c)
 *     InetReleasePort @ 0x1C009B74C (InetReleasePort.c)
 *     __security_check_cookie @ 0x1C00A70F0 (__security_check_cookie.c)
 *     McTemplateK0qbr0qpqx_EtwWriteTransfer @ 0x1C00A81B8 (McTemplateK0qbr0qpqx_EtwWriteTransfer.c)
 *     _guard_dispatch_icall_nop @ 0x1C00AA760 (_guard_dispatch_icall_nop.c)
 *     UdpCheckAndDeplumbWakePattern @ 0x1C011BD1C (UdpCheckAndDeplumbWakePattern.c)
 */

__int64 __fastcall UdpBindEndpointInspectComplete(__int64 a1, int a2)
{
  __int64 v2; // rsi
  char v5; // bl
  KIRQL v6; // al
  int v7; // r15d
  ADDRESS_FAMILY v8; // r12
  __int64 v9; // rcx
  int v10; // edx
  UCHAR v11; // al
  __int64 v12; // rdx
  int v13; // ecx
  PERESOURCE *CompartmentContext; // rax
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // rax
  __int64 v18; // rcx
  __int64 v19; // rdx
  _QWORD *v20; // rdx
  KIRQL v22; // [rsp+51h] [rbp-48h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+58h] [rbp-41h] BYREF
  __int64 v24; // [rsp+70h] [rbp-29h] BYREF
  __int128 v25; // [rsp+78h] [rbp-21h]
  __int64 v26; // [rsp+88h] [rbp-11h]
  __int128 v27; // [rsp+90h] [rbp-9h]
  __int64 v28; // [rsp+A0h] [rbp+7h] BYREF
  __int64 v29; // [rsp+A8h] [rbp+Fh]

  v2 = *(_QWORD *)(a1 + 8);
  v5 = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v2, &LockHandle);
  while ( *(_DWORD *)(v2 + 8) )
    ;
  if ( a2 < 0 )
  {
    v13 = *(_DWORD *)(v2 + 20);
    if ( (v13 & 1) != 0 )
    {
      v5 = 1;
      v13 &= ~1u;
    }
    *(_QWORD *)(v2 + 104) = *(_QWORD *)(v2 + 32);
    *(_DWORD *)(v2 + 20) = v13 & 0xFFFFFFDF;
    *(_QWORD *)(v2 + 96) = 0LL;
    *(_WORD *)(v2 + 166) = 0;
    *(_WORD *)(v2 + 160) = 0;
  }
  else
  {
    *(_QWORD *)(a1 + 40) = *(_QWORD *)(v2 + 32);
    *(_QWORD *)(a1 + 32) = 0LL;
    if ( (Microsoft_Windows_TCPIPEnableBits & 8) != 0 )
    {
      v6 = KfRaiseIrql(2u);
      v22 = v6;
      if ( dword_1C01FFDA4 == 1 )
      {
        v29 = 0LL;
        if ( (Microsoft_Windows_TCPIPEnableBits & 8) != 0 )
        {
          v7 = *(_DWORD *)(v2 + 20) & 0x20;
          if ( v7 )
            v8 = 23;
          else
            v8 = *(_WORD *)(*(_QWORD *)(v2 + 32) + 24LL);
          PsGetProcessId(*(PEPROCESS *)(v2 + 40));
          v9 = *(_QWORD *)(v2 + 40);
          v29 = 0LL;
          v28 = v2;
          PsGetProcessStartKey(v9);
          LOBYTE(v10) = v7 != 0;
          InetFormatLocalSockAddrAtDispatchLevel(*(_QWORD *)(v2 + 32), v10, *(_QWORD *)(v2 + 96), *(_WORD *)(v2 + 160));
          v11 = SOCKADDR_SIZE(v8);
          McTemplateK0qbr0qpqx_EtwWriteTransfer(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            v12,
            (unsigned int)&v28,
            v11,
            v12);
          v6 = v22;
          v5 = 0;
        }
      }
      KeLowerIrql(v6);
    }
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  KeReleaseSemaphore((PRKSEMAPHORE)(v2 + 320), 0, 1, 0);
  if ( v5 )
  {
    CompartmentContext = (PERESOURCE *)InetGetCompartmentContext(
                                         (KSPIN_LOCK *)UdpCompartmentSet,
                                         **(_DWORD **)(v2 + 72));
    InetReleasePort(*CompartmentContext);
    UdpCheckAndDeplumbWakePattern(v2);
  }
  (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(a1 + 16))(*(_QWORD *)(a1 + 24), (unsigned int)a2, 0LL);
  v15 = *(_QWORD *)(a1 + 32);
  if ( v15 )
  {
    v16 = *(_QWORD *)(a1 + 40);
    v26 = *(_QWORD *)(a1 + 32);
    v25 = 0LL;
    v24 = *(_QWORD *)(v16 + 40);
    v17 = *(_QWORD *)(v16 + 48);
    v27 = 0LL;
    (*(void (__fastcall **)(__int64 *))(v17 + 152))(&v24);
  }
  v18 = *(_QWORD *)(a1 + 40);
  if ( v18 && v18 != *(_QWORD *)(v2 + 32) )
    InetDereferenceAf(v18, v15);
  v19 = *(_QWORD *)(a1 + 8);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v19 + 16), 0xFFFFFFFF) == 1 )
  {
    v20 = (_QWORD *)(v19 + 200);
    if ( KeGetCurrentIrql() )
    {
      NetioInsertWorkQueue(&UdpCleanupEndpointWorkQueue, v20);
    }
    else
    {
      *v20 = 0LL;
      UdpCleanupEndpointWorkQueueRoutine(v20);
    }
  }
  return FsbFree(a1);
}
