/*
 * XREFs of WfpAleGetAndReadLockPartition @ 0x1C00561D4
 * Callers:
 *     WfpAleFindRemoteEndpoint @ 0x1C0055E80 (WfpAleFindRemoteEndpoint.c)
 * Callees:
 *     WfpReleaseFastReadLock @ 0x1C0066B60 (WfpReleaseFastReadLock.c)
 *     WfpAcquireFastReadLock @ 0x1C0066CD0 (WfpAcquireFastReadLock.c)
 */

__int64 __fastcall WfpAleGetAndReadLockPartition(int a1, __int64 a2)
{
  __int64 v4; // rbp
  int v5; // ebx
  char *v6; // rcx
  unsigned int v7; // edi
  unsigned __int64 v8; // rsi

  v4 = a2;
  v5 = *((_DWORD *)pRemoteEndpointTable + 2);
  v6 = (char *)pRemoteEndpointTable + 64;
  v7 = v5 & a1;
  while ( 1 )
  {
    v8 = (unsigned __int64)v7 << 7;
    WfpAcquireFastReadLock(&v6[v8], a2);
    if ( v5 == *((_DWORD *)pRemoteEndpointTable + 2) )
      break;
    WfpReleaseFastReadLock((char *)pRemoteEndpointTable + v8 + 64, v4);
    a2 = v4;
    v5 = *((_DWORD *)pRemoteEndpointTable + 2);
    v7 = a1 & v5;
    v6 = (char *)pRemoteEndpointTable + 64;
  }
  return v7;
}
