/*
 * XREFs of TcpTcbInheritPortFromEndpoint @ 0x1C0063D80
 * Callers:
 *     TcpResolveConnectRequestToPorts @ 0x1C0063CAC (TcpResolveConnectRequestToPorts.c)
 *     TcpResolveModifiedConnectRequestToPorts @ 0x1C010562C (TcpResolveModifiedConnectRequestToPorts.c)
 * Callees:
 *     InetReplacePortEndpoint @ 0x1C001AFD0 (InetReplacePortEndpoint.c)
 *     RtlAcquireScalableReadLock @ 0x1C0030964 (RtlAcquireScalableReadLock.c)
 *     RtlReleaseScalableReadLock @ 0x1C00317D0 (RtlReleaseScalableReadLock.c)
 *     InetGetCompartmentContext @ 0x1C008252C (InetGetCompartmentContext.c)
 *     __security_check_cookie @ 0x1C00A70F0 (__security_check_cookie.c)
 *     McTemplateK0phqp_EtwWriteTransfer @ 0x1C00F3B50 (McTemplateK0phqp_EtwWriteTransfer.c)
 *     InetGetCompartmentUnderLock @ 0x1C01BA5F8 (InetGetCompartmentUnderLock.c)
 */

char __fastcall TcpTcbInheritPortFromEndpoint(__int64 a1)
{
  __int64 v2; // rcx
  __int16 v3; // dx
  unsigned int v4; // r14d
  PVOID v5; // rsi
  __int64 CompartmentUnderLock; // r14
  unsigned __int16 v7; // dx
  __int64 v8; // r15
  _QWORD *v9; // rax
  __int64 v10; // rsi
  int v11; // esi
  __int64 v12; // rax
  int v13; // esi
  __int64 v14; // rdx
  int v15; // eax
  __int64 v16; // rax
  char v17; // cl
  __int64 *CompartmentContext; // rax
  __int64 v19; // rax
  char v20; // cl
  KIRQL v22[4]; // [rsp+48h] [rbp-9h] BYREF
  unsigned int v23; // [rsp+4Ch] [rbp-5h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+50h] [rbp-1h] BYREF
  _QWORD v25[2]; // [rsp+68h] [rbp+17h] BYREF
  _QWORD v26[2]; // [rsp+78h] [rbp+27h] BYREF

  v2 = *(_QWORD *)(a1 + 568);
  v3 = *(_WORD *)(*(_QWORD *)(v2 + 64) + 106LL);
  *(_WORD *)(a1 + 112) = v3;
  *(_WORD *)(a1 + 114) = *(_WORD *)(v2 + 158);
  v4 = **(_DWORD **)(a1 + 984);
  if ( *(_BYTE *)(v2 + 80) == 1 )
  {
    v5 = TcpCompartmentSet;
    v22[0] = 0;
    v23 = 0;
    if ( v4 == 1 )
    {
      CompartmentUnderLock = *((_QWORD *)TcpCompartmentSet + 41);
    }
    else
    {
      RtlAcquireScalableReadLock((PKSPIN_LOCK)TcpCompartmentSet, &v23, v22);
      CompartmentUnderLock = InetGetCompartmentUnderLock(v5, v4, 0LL);
      RtlReleaseScalableReadLock((__int64)v5, v23, v22[0]);
      v3 = *(_WORD *)(a1 + 112);
    }
    v7 = __ROR2__(v3, 8);
    v8 = (unsigned __int8)v7;
    v9 = *(_QWORD **)(CompartmentUnderLock + 32);
    memset(&LockHandle, 0, sizeof(LockHandle));
    v10 = *(_QWORD *)(*v9 + 8 * ((unsigned __int64)v7 >> 8) + 224);
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v10, &LockHandle);
    while ( *(_DWORD *)(v10 + 8) )
      ;
    if ( *(_WORD *)(v10 + 16) )
    {
      *(_DWORD *)(32 * v8 + *(_QWORD *)(v10 + 24)) += 32;
    }
    else
    {
      v14 = *(_QWORD *)(v10 + 24);
      if ( !v14 || (v15 = *(_DWORD *)(32 * v8 + v14), (v15 & 0xFFFFFFE0) == 0) )
      {
        v11 = 0;
        goto LABEL_9;
      }
      *(_DWORD *)(32 * v8 + v14) = v15 + 32;
    }
    _InterlockedIncrement((volatile signed __int32 *)(v10 + 20));
    v11 = 1;
LABEL_9:
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    LODWORD(v12) = *(_DWORD *)(a1 + 116) & 0x7FFFFFFF;
    v13 = v12 | (v11 << 31);
    *(_DWORD *)(a1 + 116) = v13;
    if ( dword_1C01FFDA4 == 1 && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 690) & 0x200) != 0) )
    {
      LOBYTE(v12) = byte_1C0207DE5;
      if ( byte_1C0207DE5 < 0 )
      {
        v16 = *(_QWORD *)(a1 + 568);
        v17 = __ROR2__(*(_WORD *)(a1 + 112), 8);
        v25[1] = 0LL;
        v25[0] = a1;
        LOBYTE(v12) = McTemplateK0phqp_EtwWriteTransfer(
                        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                        (unsigned int)&TCP_ACQUIRE_WEAKREF_PORT,
                        (unsigned int)v25,
                        a1,
                        v17,
                        v13 < 0,
                        *(_QWORD *)(v16 + 64));
      }
    }
    return v12;
  }
  CompartmentContext = (__int64 *)InetGetCompartmentContext(TcpCompartmentSet, v4);
  InetReplacePortEndpoint(
    *CompartmentContext,
    *(_WORD *)(a1 + 112),
    *(_QWORD *)(*(_QWORD *)(a1 + 568) + 64LL) + 112LL,
    a1 + 704,
    3u);
  if ( dword_1C01FFDA4 == 1 && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 690) & 0x200) != 0) && byte_1C0207DE5 < 0 )
  {
    v19 = *(_QWORD *)(a1 + 568);
    v20 = __ROR2__(*(_WORD *)(a1 + 112), 8);
    v26[1] = 0LL;
    v26[0] = a1;
    McTemplateK0phqp_EtwWriteTransfer(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&TCP_REPLACE_PORT,
      (unsigned int)v26,
      a1,
      v20,
      0,
      *(_QWORD *)(v19 + 64));
  }
  v12 = *(_QWORD *)(a1 + 568);
  *(_DWORD *)(*(_QWORD *)(v12 + 64) + 12LL) &= ~1u;
  *(_DWORD *)(a1 + 116) |= 2u;
  return v12;
}
