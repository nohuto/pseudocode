/*
 * XREFs of TcpQuerySecurityEndpoint @ 0x1C011261C
 * Callers:
 *     TcpIoControlEndpoint @ 0x1C0064E30 (TcpIoControlEndpoint.c)
 * Callees:
 *     TcpQuerySecurityEndpointWorkQueueRoutine @ 0x1C01126C0 (TcpQuerySecurityEndpointWorkQueueRoutine.c)
 */

__int64 __fastcall TcpQuerySecurityEndpoint(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  _QWORD *v8; // rax

  v8 = (_QWORD *)FsbAllocate(TcpEndpointWorkQueueContextPool);
  if ( !v8 )
    return 3221225495LL;
  v8[1] = a1;
  _InterlockedIncrement((volatile signed __int32 *)(a1 + 8));
  v8[2] = a2;
  v8[3] = a3;
  v8[4] = a4;
  if ( KeGetCurrentIrql() )
  {
    NetioInsertWorkQueue(&TcpQuerySecurityEndpointWorkQueue, v8);
  }
  else
  {
    *v8 = 0LL;
    TcpQuerySecurityEndpointWorkQueueRoutine(v8);
  }
  return 259LL;
}
