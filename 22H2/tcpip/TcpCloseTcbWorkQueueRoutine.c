/*
 * XREFs of TcpCloseTcbWorkQueueRoutine @ 0x1C00668E0
 * Callers:
 *     <none>
 * Callees:
 *     AleReleaseEndpointLock @ 0x1C0045764 (AleReleaseEndpointLock.c)
 *     TcpCleanupTcbWorkQueueRoutine @ 0x1C004ECC0 (TcpCleanupTcbWorkQueueRoutine.c)
 *     TcpRemoveTcbTuple @ 0x1C005116C (TcpRemoveTcbTuple.c)
 *     RtlAcquireScalableReadLock @ 0x1C005C9C4 (RtlAcquireScalableReadLock.c)
 *     RtlReleaseScalableReadLock @ 0x1C005D830 (RtlReleaseScalableReadLock.c)
 *     InetReleaseWeakReferencePort @ 0x1C0066B74 (InetReleaseWeakReferencePort.c)
 *     InetGetCompartmentContext @ 0x1C008126C (InetGetCompartmentContext.c)
 *     InetReleasePort @ 0x1C009989C (InetReleasePort.c)
 *     __security_check_cookie @ 0x1C00A5030 (__security_check_cookie.c)
 *     McTemplateK0phqp_EtwWriteTransfer @ 0x1C00F23D0 (McTemplateK0phqp_EtwWriteTransfer.c)
 *     TcpGetAndWriteLockPartition @ 0x1C0102240 (TcpGetAndWriteLockPartition.c)
 *     InetGetCompartmentUnderLock @ 0x1C01B8874 (InetGetCompartmentUnderLock.c)
 */

PSLIST_ENTRY __fastcall TcpCloseTcbWorkQueueRoutine(_QWORD *a1)
{
  __int64 v2; // rbx
  _QWORD *v3; // r15
  unsigned int *v4; // rcx
  int v5; // eax
  PERESOURCE *CompartmentContext; // rax
  __int128 *v7; // r8
  unsigned int v8; // r14d
  PVOID v9; // rsi
  __int64 CompartmentUnderLock; // r14
  __int64 v11; // rcx
  __int64 v12; // rax
  __int64 v13; // rcx
  PSLIST_ENTRY result; // rax
  int v15; // eax
  char v16; // [rsp+30h] [rbp-21h]
  KIRQL v17[4]; // [rsp+48h] [rbp-9h] BYREF
  unsigned int v18[3]; // [rsp+4Ch] [rbp-5h] BYREF
  struct _KLOCK_QUEUE_HANDLE v19; // [rsp+58h] [rbp+7h] BYREF
  __int128 v20; // [rsp+70h] [rbp+1Fh] BYREF
  __int128 v21; // [rsp+80h] [rbp+2Fh] BYREF

  do
  {
    v2 = (__int64)(a1 - 73);
    v3 = a1;
    v4 = (unsigned int *)a1[50];
    a1 = (_QWORD *)*a1;
    if ( !v4 )
      goto LABEL_18;
    v5 = *(_DWORD *)(v2 + 116);
    if ( (v5 & 2) != 0 )
    {
      CompartmentContext = (PERESOURCE *)InetGetCompartmentContext(TcpCompartmentSet, *v4);
      InetReleasePort(*CompartmentContext);
      if ( dword_1C01FED64 == 1 && (!TcpipTraceFiltersExist || (*(_WORD *)(v2 + 690) & 0x200) != 0) )
      {
        v20 = 0LL;
        if ( byte_1C0206DA5 < 0 )
        {
          v7 = &v20;
          v16 = 0;
          v20 = (unsigned __int64)v2;
LABEL_17:
          McTemplateK0phqp_EtwWriteTransfer(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCP_RELEASE_PORT,
            (_DWORD)v7,
            v2,
            __ROR2__(*(_WORD *)(v2 + 112), 8),
            v16,
            0);
        }
      }
    }
    else if ( v5 < 0 )
    {
      v18[0] = 0;
      v8 = *v4;
      v9 = TcpCompartmentSet;
      v17[0] = 0;
      if ( v8 == 1 )
      {
        CompartmentUnderLock = *((_QWORD *)TcpCompartmentSet + 41);
      }
      else
      {
        RtlAcquireScalableReadLock((PKSPIN_LOCK)TcpCompartmentSet, v18, v17);
        CompartmentUnderLock = InetGetCompartmentUnderLock(v9, v8, 0LL);
        RtlReleaseScalableReadLock((__int64)v9, v18[0], v17[0]);
      }
      InetReleaseWeakReferencePort(**(_QWORD **)(CompartmentUnderLock + 32), *(unsigned __int16 *)(v2 + 112));
      if ( dword_1C01FED64 == 1 && (!TcpipTraceFiltersExist || (*(_WORD *)(v2 + 690) & 0x200) != 0) )
      {
        v21 = 0LL;
        if ( byte_1C0206DA5 < 0 )
        {
          v7 = &v21;
          v16 = 1;
          v21 = (unsigned __int64)v2;
          goto LABEL_17;
        }
      }
    }
LABEL_18:
    if ( (*(_WORD *)(v2 + 122) & 0x2000) != 0 )
    {
      v11 = *(_QWORD *)(v2 + 56);
      memset(&v19, 0, sizeof(v19));
      v12 = TcpGetAndWriteLockPartition(v11, &v19);
      TcpRemoveTcbTuple(v2, v12);
      AleReleaseEndpointLock(v13, &v19);
    }
    if ( !*(_DWORD *)(v2 + 104) )
      KeBugCheck(0x1Cu);
    result = (PSLIST_ENTRY)(unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)(v2 + 104), 0xFFFFFFFF);
    if ( (_DWORD)result == 1 )
    {
      v15 = *(_DWORD *)(v2 + 116);
      if ( ((v15 & 0x40000000) == 0 || (v15 & 1) != 0) && KeGetCurrentIrql() )
      {
        result = (PSLIST_ENTRY)NetioInsertWorkQueue(&TcpCleanupTcbWorkQueue, v3);
      }
      else
      {
        *v3 = 0LL;
        result = TcpCleanupTcbWorkQueueRoutine(v3);
      }
    }
  }
  while ( a1 );
  return result;
}
