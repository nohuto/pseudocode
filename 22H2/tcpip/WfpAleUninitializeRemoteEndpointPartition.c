/*
 * XREFs of WfpAleUninitializeRemoteEndpointPartition @ 0x1C0134E00
 * Callers:
 *     WfpAleInitialize @ 0x1C012D178 (WfpAleInitialize.c)
 *     WfpAleUninitialize @ 0x1C012D3F8 (WfpAleUninitialize.c)
 *     WfpAleInitializeRemoteEndpointTracking @ 0x1C0134AC8 (WfpAleInitializeRemoteEndpointTracking.c)
 * Callees:
 *     WfpReleaseFastWriteLock @ 0x1C0012610 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1C0046790 (WfpAcquireFastWriteLock.c)
 *     WfpPoolFree @ 0x1C00498F0 (WfpPoolFree.c)
 *     WfpHashtableDestroy @ 0x1C014AF34 (WfpHashtableDestroy.c)
 */

char *WfpAleUninitializeRemoteEndpointPartition()
{
  char *result; // rax
  unsigned int i; // esi
  unsigned __int64 v2; // rdi
  char *v3; // rbx
  struct _LOCK_STATE_EX v4; // [rsp+30h] [rbp+8h] BYREF

  *(_WORD *)&v4.OldIrql = 0;
  v4.Flags = 0;
  result = (char *)pRemoteEndpointTable;
  if ( pRemoteEndpointTable )
  {
    for ( i = 0; i < *((_DWORD *)pRemoteEndpointTable + 1); result = (char *)pRemoteEndpointTable )
    {
      v2 = (unsigned __int64)i << 7;
      WfpAcquireFastWriteLock((PNDIS_RW_LOCK_EX *)&result[v2 + 64], &v4);
      WfpHashtableDestroy((PRTL_DYNAMIC_HASH_TABLE)((char *)pRemoteEndpointTable + v2 + 72));
      WfpReleaseFastWriteLock((PNDIS_RW_LOCK_EX *)((char *)pRemoteEndpointTable + v2 + 64), &v4);
      v3 = (char *)pRemoteEndpointTable;
      NdisFreeRWLock(*(PNDIS_RW_LOCK_EX *)((char *)pRemoteEndpointTable + v2 + 64));
      *(_QWORD *)&v3[v2 + 64] = 0LL;
      ++i;
    }
    result = (char *)WfpPoolFree(&pRemoteEndpointTable);
    pRemoteEndpointTable = 0LL;
  }
  return result;
}
