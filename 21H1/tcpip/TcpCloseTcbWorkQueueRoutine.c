/*
 * XREFs of TcpCloseTcbWorkQueueRoutine @ 0x1C000D150
 * Callers:
 *     <none>
 * Callees:
 *     InetReleaseWeakReferencePort @ 0x1C000D29C (InetReleaseWeakReferencePort.c)
 *     TcpCleanupTcbWorkQueueRoutine @ 0x1C005F050 (TcpCleanupTcbWorkQueueRoutine.c)
 *     RtlAcquireScalableReadLock @ 0x1C006B6F4 (RtlAcquireScalableReadLock.c)
 *     RtlReleaseScalableReadLock @ 0x1C006C198 (RtlReleaseScalableReadLock.c)
 *     InetGetCompartmentContext @ 0x1C007EA90 (InetGetCompartmentContext.c)
 *     InetReleasePort @ 0x1C009002C (InetReleasePort.c)
 *     __security_check_cookie @ 0x1C009B1E0 (__security_check_cookie.c)
 *     McTemplateK0phqp_EtwWriteTransfer @ 0x1C00F3B60 (McTemplateK0phqp_EtwWriteTransfer.c)
 *     InetGetCompartmentUnderLock @ 0x1C01B9F54 (InetGetCompartmentUnderLock.c)
 */

__int64 __fastcall TcpCloseTcbWorkQueueRoutine(_QWORD *a1)
{
  _QWORD *v2; // rbx
  _QWORD *v3; // r15
  unsigned int *v4; // rcx
  int v5; // eax
  unsigned int v6; // r14d
  PVOID v7; // rsi
  __int64 v8; // r14
  __int64 result; // rax
  PERESOURCE *CompartmentContext; // rax
  __int128 *v11; // r8
  __int64 CompartmentUnderLock; // rax
  __int64 v13; // r8
  char v14; // [rsp+28h] [rbp-58h]
  __int128 v15; // [rsp+50h] [rbp-30h] BYREF
  __int128 v16; // [rsp+60h] [rbp-20h] BYREF

  do
  {
    v2 = a1 - 73;
    v3 = a1;
    v4 = (unsigned int *)a1[50];
    a1 = (_QWORD *)*a1;
    if ( !v4 )
      goto LABEL_9;
    v5 = *((_DWORD *)v2 + 29);
    if ( (v5 & 2) == 0 )
    {
      if ( v5 >= 0 )
        goto LABEL_9;
      v6 = *v4;
      v7 = TcpCompartmentSet;
      if ( *v4 == 1 )
      {
        v8 = *((_QWORD *)TcpCompartmentSet + 41);
      }
      else
      {
        RtlAcquireScalableReadLock((PKSPIN_LOCK)TcpCompartmentSet);
        CompartmentUnderLock = InetGetCompartmentUnderLock(v7, v6, 0LL);
        LOBYTE(v13) = 0;
        v8 = CompartmentUnderLock;
        RtlReleaseScalableReadLock(v7, 0LL, v13);
      }
      InetReleaseWeakReferencePort(**(_QWORD **)(v8 + 32), *((unsigned __int16 *)v2 + 56));
      if ( dword_1C01FECA4 != 1 || TcpipTraceFiltersExist && (*((_WORD *)v2 + 345) & 0x200) == 0 )
        goto LABEL_9;
      v16 = 0LL;
      if ( byte_1C0206C45 >= 0 )
        goto LABEL_9;
      v11 = &v16;
      v14 = 1;
      v16 = (unsigned __int64)v2;
LABEL_26:
      McTemplateK0phqp_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_RELEASE_PORT,
        (_DWORD)v11,
        (_DWORD)v2,
        __ROR2__(*((_WORD *)v2 + 56), 8),
        v14,
        0);
      goto LABEL_9;
    }
    CompartmentContext = (PERESOURCE *)InetGetCompartmentContext(TcpCompartmentSet, *v4);
    InetReleasePort(*CompartmentContext);
    if ( dword_1C01FECA4 == 1 && (!TcpipTraceFiltersExist || (*((_WORD *)v2 + 345) & 0x200) != 0) )
    {
      v15 = 0LL;
      if ( byte_1C0206C45 < 0 )
      {
        v11 = &v15;
        v14 = 0;
        v15 = (unsigned __int64)v2;
        goto LABEL_26;
      }
    }
LABEL_9:
    if ( !*((_DWORD *)v2 + 26) )
      KeBugCheck(0x1Cu);
    result = (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)v2 + 26, 0xFFFFFFFF);
    if ( (_DWORD)result == 1 )
    {
      if ( (*((_DWORD *)v2 + 29) & 0x40000001) == 0x40000000 || !KeGetCurrentIrql() )
      {
        *v3 = 0LL;
        result = TcpCleanupTcbWorkQueueRoutine(v3);
      }
      else
      {
        result = NetioInsertWorkQueue(&TcpCleanupTcbWorkQueue, v3);
      }
    }
  }
  while ( a1 );
  return result;
}
