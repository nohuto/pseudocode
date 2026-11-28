/*
 * XREFs of TcpCloseTcbWorkQueueRoutine @ 0x1C00056F0
 * Callers:
 *     <none>
 * Callees:
 *     InetReleaseWeakReferencePort @ 0x1C0005984 (InetReleaseWeakReferencePort.c)
 *     TcpCleanupTcbWorkQueueRoutine @ 0x1C0021DA0 (TcpCleanupTcbWorkQueueRoutine.c)
 *     TcpRemoveTcbTuple @ 0x1C00244DC (TcpRemoveTcbTuple.c)
 *     RtlAcquireScalableReadLock @ 0x1C0030964 (RtlAcquireScalableReadLock.c)
 *     RtlReleaseScalableReadLock @ 0x1C00317D0 (RtlReleaseScalableReadLock.c)
 *     AleReleaseEndpointLock @ 0x1C0056740 (AleReleaseEndpointLock.c)
 *     InetGetCompartmentContext @ 0x1C008252C (InetGetCompartmentContext.c)
 *     InetReleasePort @ 0x1C009B74C (InetReleasePort.c)
 *     __security_check_cookie @ 0x1C00A70F0 (__security_check_cookie.c)
 *     McTemplateK0phqp_EtwWriteTransfer @ 0x1C00F3B50 (McTemplateK0phqp_EtwWriteTransfer.c)
 *     TcpGetAndWriteLockPartition @ 0x1C0103960 (TcpGetAndWriteLockPartition.c)
 *     InetGetCompartmentUnderLock @ 0x1C01BA5F8 (InetGetCompartmentUnderLock.c)
 */

__int64 __fastcall TcpCloseTcbWorkQueueRoutine(_QWORD *a1)
{
  _QWORD *v2; // rbx
  _QWORD *v3; // r15
  unsigned int *v4; // rcx
  int v5; // eax
  PERESOURCE *CompartmentContext; // rax
  __int128 *v7; // r8
  unsigned int v8; // r14d
  PVOID v9; // rsi
  __int64 v10; // r14
  __int64 CompartmentUnderLock; // rax
  __int64 v12; // r8
  __int64 v13; // rcx
  __int64 v14; // rax
  __int64 v15; // rcx
  __int64 result; // rax
  int v17; // eax
  char v18; // [rsp+30h] [rbp-21h]
  __int128 v19; // [rsp+58h] [rbp+7h] BYREF
  __int64 v20; // [rsp+68h] [rbp+17h]
  __int128 v21; // [rsp+70h] [rbp+1Fh] BYREF
  __int128 v22; // [rsp+80h] [rbp+2Fh] BYREF

  do
  {
    v2 = a1 - 73;
    v3 = a1;
    v4 = (unsigned int *)a1[50];
    a1 = (_QWORD *)*a1;
    if ( !v4 )
      goto LABEL_18;
    v5 = *((_DWORD *)v2 + 29);
    if ( (v5 & 2) != 0 )
    {
      CompartmentContext = (PERESOURCE *)InetGetCompartmentContext(TcpCompartmentSet, *v4);
      InetReleasePort(*CompartmentContext);
      if ( dword_1C01FFDA4 == 1 && (!TcpipTraceFiltersExist || (*((_WORD *)v2 + 345) & 0x200) != 0) )
      {
        v21 = 0LL;
        if ( byte_1C0207DE5 < 0 )
        {
          v7 = &v21;
          v18 = 0;
          v21 = (unsigned __int64)v2;
LABEL_17:
          McTemplateK0phqp_EtwWriteTransfer(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCP_RELEASE_PORT,
            (_DWORD)v7,
            (_DWORD)v2,
            __ROR2__(*((_WORD *)v2 + 56), 8),
            v18,
            0);
        }
      }
    }
    else if ( v5 < 0 )
    {
      v8 = *v4;
      v9 = TcpCompartmentSet;
      if ( *v4 == 1 )
      {
        v10 = *((_QWORD *)TcpCompartmentSet + 41);
      }
      else
      {
        RtlAcquireScalableReadLock((PKSPIN_LOCK)TcpCompartmentSet);
        CompartmentUnderLock = InetGetCompartmentUnderLock(v9, v8, 0LL);
        LOBYTE(v12) = 0;
        v10 = CompartmentUnderLock;
        RtlReleaseScalableReadLock(v9, 0LL, v12);
      }
      InetReleaseWeakReferencePort(**(_QWORD **)(v10 + 32), *((unsigned __int16 *)v2 + 56));
      if ( dword_1C01FFDA4 == 1 && (!TcpipTraceFiltersExist || (*((_WORD *)v2 + 345) & 0x200) != 0) )
      {
        v22 = 0LL;
        if ( byte_1C0207DE5 < 0 )
        {
          v7 = &v22;
          v18 = 1;
          v22 = (unsigned __int64)v2;
          goto LABEL_17;
        }
      }
    }
LABEL_18:
    if ( (*((_WORD *)v2 + 61) & 0x2000) != 0 )
    {
      v13 = v2[7];
      v19 = 0LL;
      v20 = 0LL;
      v14 = TcpGetAndWriteLockPartition(v13, &v19);
      TcpRemoveTcbTuple(v2, v14);
      AleReleaseEndpointLock(v15, &v19);
    }
    if ( !*((_DWORD *)v2 + 26) )
      KeBugCheck(0x1Cu);
    result = (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)v2 + 26, 0xFFFFFFFF);
    if ( (_DWORD)result == 1 )
    {
      v17 = *((_DWORD *)v2 + 29);
      if ( ((v17 & 0x40000000) == 0 || (v17 & 1) != 0) && KeGetCurrentIrql() )
      {
        result = NetioInsertWorkQueue(&TcpCleanupTcbWorkQueue, v3);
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
