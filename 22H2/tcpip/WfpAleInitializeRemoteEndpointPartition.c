/*
 * XREFs of WfpAleInitializeRemoteEndpointPartition @ 0x1C013489C
 * Callers:
 *     WfpAleInitializeRemoteEndpointTracking @ 0x1C0134AC8 (WfpAleInitializeRemoteEndpointTracking.c)
 * Callees:
 *     WfpReportError @ 0x1C0010E44 (WfpReportError.c)
 *     WfpPoolAllocNonPaged @ 0x1C0049208 (WfpPoolAllocNonPaged.c)
 *     WfpPoolFree @ 0x1C00498F0 (WfpPoolFree.c)
 *     memset @ 0x1C00A7180 (memset.c)
 *     McTemplateK0xxxx_EtwWriteTransfer @ 0x1C0134448 (McTemplateK0xxxx_EtwWriteTransfer.c)
 *     WfpAleGetPartitionCount @ 0x1C0134858 (WfpAleGetPartitionCount.c)
 *     WfpHashtableCreateEx @ 0x1C014AED4 (WfpHashtableCreateEx.c)
 *     WfpHashtableDestroy @ 0x1C014AF34 (WfpHashtableDestroy.c)
 *     WfpCreateFastRWLock @ 0x1C014B778 (WfpCreateFastRWLock.c)
 */

__int64 WfpAleInitializeRemoteEndpointPartition()
{
  unsigned int v0; // ebx
  int PartitionCount; // ebp
  ULONG MaximumProcessorCount; // eax
  int v3; // ecx
  int v4; // edi
  unsigned __int64 v5; // r14
  __int64 FastRWLock; // rsi
  char *v7; // rax
  unsigned __int64 v8; // rdi
  __int64 v9; // r8
  _QWORD *v10; // rcx
  unsigned __int64 v11; // rdi
  char *v12; // rbp
  struct _NDIS_RW_LOCK_EX *v13; // rcx

  v0 = 0;
  PartitionCount = WfpAleGetPartitionCount();
  MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
  if ( MaximumProcessorCount > 0x40 )
    MaximumProcessorCount = 64;
  _BitScanReverse((unsigned int *)&v3, MaximumProcessorCount);
  if ( ((MaximumProcessorCount - 1) & MaximumProcessorCount) != 0 )
    LOBYTE(v3) = v3 + 1;
  v4 = 1 << v3;
  v5 = (unsigned __int64)(unsigned int)((1 << v3) - 1) << 7;
  FastRWLock = WfpPoolAllocNonPaged(v5 + 192, 0x4F656C41u, &pRemoteEndpointTable);
  if ( !FastRWLock )
  {
    memset(pRemoteEndpointTable, 0, v5 + 192);
    *(_DWORD *)pRemoteEndpointTable = PartitionCount;
    *((_DWORD *)pRemoteEndpointTable + 1) = v4;
    *((_DWORD *)pRemoteEndpointTable + 2) = PartitionCount - 1;
    v7 = (char *)pRemoteEndpointTable;
    if ( !*((_DWORD *)pRemoteEndpointTable + 1) )
      return FastRWLock;
    while ( 1 )
    {
      v8 = (unsigned __int64)v0 << 7;
      FastRWLock = WfpCreateFastRWLock(&v7[v8 + 64]);
      if ( FastRWLock )
        break;
      FastRWLock = WfpHashtableCreateEx(6u);
      if ( FastRWLock )
        break;
      v10 = (char *)pRemoteEndpointTable + v8 + 112;
      v10[1] = v10;
      *v10 = v10;
      *(_QWORD *)((char *)pRemoteEndpointTable + v8 + 128) = MEMORY[0xFFFFF78000000008] / 0x2710uLL;
      *((_DWORD *)pRemoteEndpointTable + 3) = 0;
      if ( (byte_1C0206DA9 & 2) != 0 )
        McTemplateK0xxxx_EtwWriteTransfer(
          *(unsigned int *)((char *)pRemoteEndpointTable + v8 + 92),
          &PARTITION_ADD,
          v9,
          *(unsigned int *)pRemoteEndpointTable,
          *((unsigned int *)pRemoteEndpointTable + 2),
          v0,
          *(unsigned int *)((char *)pRemoteEndpointTable + v8 + 92));
      v7 = (char *)pRemoteEndpointTable;
      if ( ++v0 >= *((_DWORD *)pRemoteEndpointTable + 1) )
        return FastRWLock;
    }
  }
  if ( pRemoteEndpointTable )
  {
    if ( v0 )
    {
      v11 = (unsigned __int64)v0 << 7;
      do
      {
        v12 = (char *)pRemoteEndpointTable;
        v11 -= 128LL;
        --v0;
        v13 = *(struct _NDIS_RW_LOCK_EX **)((char *)pRemoteEndpointTable + v11 + 64);
        if ( v13 )
        {
          NdisFreeRWLock(v13);
          *(_QWORD *)&v12[v11 + 64] = 0LL;
        }
        WfpHashtableDestroy((PRTL_DYNAMIC_HASH_TABLE)((char *)pRemoteEndpointTable + v11 + 72));
      }
      while ( v0 );
    }
    WfpPoolFree(&pRemoteEndpointTable);
    pRemoteEndpointTable = 0LL;
  }
  WfpReportError(FastRWLock, (int)"WfpAleInitializeRemoteEndpointPartition");
  return FastRWLock;
}
