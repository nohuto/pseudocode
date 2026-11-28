/*
 * XREFs of WfpAleGetAndReadLockPartition @ 0x1C000456C
 * Callers:
 *     WfpAleFindRemoteEndpoint @ 0x1C0004218 (WfpAleFindRemoteEndpoint.c)
 * Callees:
 *     WfpReleaseFastWriteLock @ 0x1C0003CC0 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastReadLock @ 0x1C000678C (WfpAcquireFastReadLock.c)
 */

__int64 __fastcall WfpAleGetAndReadLockPartition(int a1, struct _LOCK_STATE_EX *a2)
{
  int v5; // ebx
  char *v6; // rcx
  unsigned int v7; // edi
  unsigned __int64 v8; // rsi

  v5 = *((_DWORD *)pRemoteEndpointTable + 2);
  v6 = (char *)pRemoteEndpointTable + 64;
  v7 = v5 & a1;
  while ( 1 )
  {
    v8 = (unsigned __int64)v7 << 7;
    WfpAcquireFastReadLock(&v6[v8]);
    if ( v5 == *((_DWORD *)pRemoteEndpointTable + 2) )
      break;
    WfpReleaseFastWriteLock((PNDIS_RW_LOCK_EX *)((char *)pRemoteEndpointTable + v8 + 64), a2);
    v5 = *((_DWORD *)pRemoteEndpointTable + 2);
    v7 = a1 & v5;
    v6 = (char *)pRemoteEndpointTable + 64;
  }
  return v7;
}
