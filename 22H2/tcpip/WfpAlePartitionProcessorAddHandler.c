/*
 * XREFs of WfpAlePartitionProcessorAddHandler @ 0x1C0134C2C
 * Callers:
 *     InetStackProcessorAddHandler @ 0x1C00EE9BC (InetStackProcessorAddHandler.c)
 * Callees:
 *     WfpReleaseFastWriteLock @ 0x1C0012610 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1C0046790 (WfpAcquireFastWriteLock.c)
 *     __security_check_cookie @ 0x1C00A5030 (__security_check_cookie.c)
 *     McTemplateK0xxxx_EtwWriteTransfer @ 0x1C0134448 (McTemplateK0xxxx_EtwWriteTransfer.c)
 *     WfpAleGetPartitionCount @ 0x1C0134858 (WfpAleGetPartitionCount.c)
 *     WfpRepartitionRemoteEndPointbHashTable @ 0x1C0134F78 (WfpRepartitionRemoteEndPointbHashTable.c)
 */

__int64 __fastcall WfpAlePartitionProcessorAddHandler(__int64 a1, int a2)
{
  unsigned int v2; // r14d
  unsigned int PartitionCount; // eax
  __int64 v4; // rdi
  __int64 v5; // rbx
  __int64 v6; // r8
  __int64 v7; // rsi
  __int64 v8; // r15
  struct _LOCK_STATE_EX *v9; // rbp
  unsigned int v10; // edi
  unsigned __int64 v11; // rdi
  struct _LOCK_STATE_EX *v12; // rsi
  struct _LOCK_STATE_EX v14; // [rsp+40h] [rbp-E8h] BYREF
  char v15; // [rsp+43h] [rbp-E5h] BYREF

  if ( a2 == 1 )
  {
    KeWaitForSingleObject(&WfpRepartitionSemaphore, Executive, 0, 0, 0LL);
    v2 = *(_DWORD *)pRemoteEndpointTable;
    PartitionCount = WfpAleGetPartitionCount();
    v4 = PartitionCount;
    v5 = PartitionCount - 1;
    if ( PartitionCount != v2 )
    {
      KeFlushQueuedDpcs();
      WfpAcquireFastWriteLock((PNDIS_RW_LOCK_EX *)pRemoteEndpointTable + 8, &v14);
      if ( (unsigned int)v4 > 1 )
      {
        v7 = 128LL;
        v8 = (unsigned int)v5;
        v9 = (struct _LOCK_STATE_EX *)&v15;
        do
        {
          WfpAcquireFastWriteLock((PNDIS_RW_LOCK_EX *)((char *)pRemoteEndpointTable + v7 + 64), v9++);
          v7 += 128LL;
          --v8;
        }
        while ( v8 );
      }
      if ( (byte_1C0206DA9 & 2) != 0 )
        McTemplateK0xxxx_EtwWriteTransfer(
          *((unsigned int *)pRemoteEndpointTable + 2),
          &PARTITION_HOT_ADD,
          v6,
          *(unsigned int *)pRemoteEndpointTable,
          *((unsigned int *)pRemoteEndpointTable + 2),
          v4,
          (unsigned int)v5);
      *(_DWORD *)pRemoteEndpointTable = v4;
      v10 = 0;
      for ( *((_DWORD *)pRemoteEndpointTable + 2) = v5; v10 < v2; ++v10 )
        WfpRepartitionRemoteEndPointbHashTable(v10);
      if ( (_DWORD)v5 )
      {
        v11 = (unsigned __int64)(unsigned int)v5 << 7;
        v12 = (struct _LOCK_STATE_EX *)((char *)&v14 + 2 * v5 + (unsigned int)v5);
        do
        {
          WfpReleaseFastWriteLock((PNDIS_RW_LOCK_EX *)((char *)pRemoteEndpointTable + v11 + 64), v12--);
          v11 -= 128LL;
          LODWORD(v5) = v5 - 1;
        }
        while ( (_DWORD)v5 );
      }
      WfpReleaseFastWriteLock((PNDIS_RW_LOCK_EX *)pRemoteEndpointTable + 8, &v14);
    }
    KeReleaseSemaphore(&WfpRepartitionSemaphore, 0, 1, 0);
  }
  return 0LL;
}
