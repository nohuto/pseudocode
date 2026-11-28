/*
 * XREFs of TcpCreateListenerInspectComplete @ 0x1C0048440
 * Callers:
 *     TcpCreateListenerWorkQueueRoutine @ 0x1C0048130 (TcpCreateListenerWorkQueueRoutine.c)
 * Callees:
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C0046748 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetReplacePortEndpoint @ 0x1C0047EF0 (InetReplacePortEndpoint.c)
 *     TcpDereferenceEndpoint @ 0x1C00485B0 (TcpDereferenceEndpoint.c)
 *     TcpDereferenceListener @ 0x1C0048600 (TcpDereferenceListener.c)
 *     TcpMppIsCandidate @ 0x1C0048650 (TcpMppIsCandidate.c)
 *     InetGetCompartmentContext @ 0x1C008126C (InetGetCompartmentContext.c)
 *     SOCKADDR_SIZE @ 0x1C00877B0 (SOCKADDR_SIZE.c)
 *     TcpCloseEndpoint @ 0x1C0095DDC (TcpCloseEndpoint.c)
 *     TcpCloseListener @ 0x1C00995FC (TcpCloseListener.c)
 *     __security_check_cookie @ 0x1C00A5030 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00A6EB0 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0phqp_EtwWriteTransfer @ 0x1C00F23D0 (McTemplateK0phqp_EtwWriteTransfer.c)
 *     McTemplateK0pqbr1qqqqx_EtwWriteTransfer @ 0x1C0109340 (McTemplateK0pqbr1qqqqx_EtwWriteTransfer.c)
 */

__int64 __fastcall TcpCreateListenerInspectComplete(__int64 a1, int a2)
{
  char v2; // di
  KSPIN_LOCK *v4; // r15
  void *v5; // rcx
  __int64 v7; // rdx
  __int64 result; // rax
  KIRQL v9; // al
  int v10; // r12d
  ADDRESS_FAMILY v11; // r13
  unsigned __int8 ProcessId; // al
  __int64 v13; // rcx
  char v14; // di
  char ProcessStartKey; // bl
  int v16; // edx
  UCHAR v17; // al
  __int64 v18; // r8
  __int64 v19; // rcx
  __int64 v20; // rdx
  __int64 *CompartmentContext; // rax
  char v22; // [rsp+20h] [rbp-69h]
  __int64 v23; // [rsp+30h] [rbp-59h]
  KIRQL v24; // [rsp+60h] [rbp-29h]
  char v25; // [rsp+61h] [rbp-28h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+68h] [rbp-21h] BYREF
  __int64 v27; // [rsp+80h] [rbp-9h] BYREF
  __int64 v28; // [rsp+88h] [rbp-1h]
  _QWORD v29[2]; // [rsp+90h] [rbp+7h] BYREF

  v2 = *(_BYTE *)(a1 + 176);
  v4 = *(KSPIN_LOCK **)(a1 + 168);
  v5 = *(void **)(a1 + 200);
  v25 = v2;
  if ( v5 )
    ExFreePoolWithTag(v5, 0);
  if ( a2 < 0 )
  {
    if ( *(_BYTE *)(a1 + 312) )
    {
      v19 = *(_QWORD *)(a1 + 80);
      v20 = *(_QWORD *)(a1 + 320);
      *(_QWORD *)(a1 + 320) = *(_QWORD *)(v19 + 608);
      *(_QWORD *)(v19 + 608) = v20;
      *(_QWORD *)(v19 + 320) = 0LL;
      *(_QWORD *)(*(_QWORD *)(a1 + 168) + 72LL) = *(_QWORD *)(a1 + 80);
      *(_QWORD *)(a1 + 80) = 0LL;
    }
    if ( *(_BYTE *)(a1 + 177) )
    {
      CompartmentContext = (__int64 *)InetGetCompartmentContext(TcpCompartmentSet, **(unsigned int **)(a1 + 88));
      InetReplacePortEndpoint(*CompartmentContext, *(_WORD *)(a1 + 114), a1 + 120, (__int64)(v4 + 14), 1u);
      if ( dword_1C01FED64 == 1 && byte_1C0206DA5 < 0 )
      {
        v23 = *(_QWORD *)(a1 + 168);
        v22 = __ROR2__(*(_WORD *)(a1 + 114), 8);
        v29[1] = 0LL;
        v29[0] = a1;
        McTemplateK0phqp_EtwWriteTransfer(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_REPLACE_PORT,
          (unsigned int)v29,
          a1,
          v22,
          0,
          v23);
      }
      *(_DWORD *)(*(_QWORD *)(a1 + 168) + 12LL) |= 1u;
      *(_DWORD *)(a1 + 28) &= ~1u;
    }
    (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))(a1 + 152))(
      *(_QWORD *)(a1 + 160),
      (unsigned int)a2,
      0LL,
      0LL);
    result = TcpCloseListener(a1, 0LL);
  }
  else
  {
    memset(&LockHandle, 0, sizeof(LockHandle));
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 8), &LockHandle);
    while ( *(_DWORD *)(a1 + 16) )
      ;
    *(_DWORD *)(a1 + 28) |= 2u;
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 24));
    if ( (byte_1C0206DA4 & 4) != 0 )
    {
      v9 = KfRaiseIrql(2u);
      v24 = v9;
      if ( dword_1C01FED64 == 1 )
      {
        v28 = 0LL;
        if ( (byte_1C0206DA4 & 4) != 0 )
        {
          v10 = *(_DWORD *)(a1 + 28) & 8;
          if ( v10 )
            v11 = 23;
          else
            v11 = *(_WORD *)(*(_QWORD *)(a1 + 40) + 24LL);
          ProcessId = (unsigned __int8)PsGetProcessId(*(PEPROCESS *)(a1 + 48));
          v13 = *(_QWORD *)(a1 + 48);
          v14 = ProcessId;
          v28 = 0LL;
          v27 = a1;
          ProcessStartKey = PsGetProcessStartKey(v13);
          LOBYTE(v16) = v10 != 0;
          InetFormatLocalSockAddrAtDispatchLevel(*(_QWORD *)(a1 + 40), v16, *(_QWORD *)(a1 + 96), *(_WORD *)(a1 + 114));
          v17 = SOCKADDR_SIZE(v11);
          McTemplateK0pqbr1qqqqx_EtwWriteTransfer(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCP_LISTENER_ACTIVATED,
            (unsigned int)&v27,
            a1,
            v17,
            v18,
            0,
            v14,
            0,
            0,
            ProcessStartKey);
          v9 = v24;
          v2 = v25;
        }
      }
      KeLowerIrql(v9);
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    _InterlockedIncrement(&TcpListenerCount);
    (*(void (__fastcall **)(_QWORD, _QWORD, __int64, __int64 (__fastcall **)()))(a1 + 152))(
      *(_QWORD *)(a1 + 160),
      0LL,
      a1,
      TcpTlProviderListenDispatch);
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 8), &LockHandle);
    while ( *(_DWORD *)(a1 + 16) )
      ;
    v7 = *(unsigned __int16 *)(a1 + 114);
    *(_DWORD *)(a1 + 28) |= 4u;
    *(_DWORD *)(a1 + 28) ^= (*(_DWORD *)(a1 + 28) ^ (16 * (unsigned __int8)TcpMppIsCandidate(0LL, v7, 0LL))) & 0x10;
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    result = TcpDereferenceListener(a1);
  }
  if ( v4 )
  {
    if ( !v2 )
      TcpCloseEndpoint(v4);
    return TcpDereferenceEndpoint(v4);
  }
  return result;
}
