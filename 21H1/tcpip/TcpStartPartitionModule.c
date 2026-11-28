/*
 * XREFs of TcpStartPartitionModule @ 0x1C010F110
 * Callers:
 *     <none>
 * Callees:
 *     TcpQueryMicrosecondCount @ 0x1C000AD48 (TcpQueryMicrosecondCount.c)
 *     memset @ 0x1C009C840 (memset.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C00FAFD4 (McTemplateK0z_EtwWriteTransfer.c)
 *     TcpCurrentPartitionCount @ 0x1C00FD720 (TcpCurrentPartitionCount.c)
 *     TcpCleanupPartitionModule @ 0x1C010DB44 (TcpCleanupPartitionModule.c)
 *     TcpNumPartitionsForProcessorCount @ 0x1C010DD2C (TcpNumPartitionsForProcessorCount.c)
 *     TcpUpdateMaxPartitionCount @ 0x1C010F618 (TcpUpdateMaxPartitionCount.c)
 *     RngInitializeRngPool @ 0x1C0120574 (RngInitializeRngPool.c)
 */

__int64 TcpStartPartitionModule()
{
  unsigned int LockArray_high; // esi
  __int64 v1; // rcx
  ULONG MaximumProcessorCount; // eax
  __int64 v3; // rdx
  unsigned __int16 v4; // ax
  __int64 v5; // rdi
  PVOID PoolWithTag; // rax
  __int64 v7; // r8
  unsigned int v8; // r14d
  __int64 v9; // r8
  unsigned __int64 v10; // r15
  __int64 v11; // rsi
  char *v12; // rax
  char *v13; // rax
  char *v14; // rdi
  char *v15; // rcx
  _RTL_DYNAMIC_HASH_TABLE *v16; // r13
  PVOID v17; // rax
  char *v18; // rbx
  __int64 v19; // rbx
  char *v20; // rax
  char *v21; // rbx
  __int64 v22; // r12
  void *v23; // rcx
  unsigned int v25; // [rsp+70h] [rbp+40h]
  PRTL_DYNAMIC_HASH_TABLE HashTable; // [rsp+78h] [rbp+48h] BYREF

  HashTable = 0LL;
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  KeInitializeSpinLock(&SynAttackLock);
  _InterlockedExchange(&SynAttackInProgress, 0);
  _InterlockedExchange(&SynDropRateNextExpirationTick, 0);
  KeInitializeSemaphore(&TcpRepartitionSemaphore, 1, 1);
  LOBYTE(v1) = 1;
  TcpUpdateMaxPartitionCount(v1);
  MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
  v4 = TcpNumPartitionsForProcessorCount(MaximumProcessorCount, v3);
  v5 = v4;
  v25 = v4;
  PartitionCount = TcpCurrentPartitionCount();
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 192 * v5, 0x74506354u);
  PartitionTable = PoolWithTag;
  if ( !PoolWithTag )
    goto LABEL_23;
  memset(PoolWithTag, 0, 192 * v5);
  v8 = 0;
  v10 = TcpQueryMicrosecondCount(LockArray_high, 0) / 0x3E8uLL;
  if ( (_DWORD)v5 )
  {
    v11 = 0LL;
    do
    {
      v12 = (char *)PartitionTable;
      *(_QWORD *)((char *)PartitionTable + v11 + 144) = 1280LL;
      *(_DWORD *)&v12[v11 + 152] = 0;
      *(_DWORD *)&v12[v11 + 160] = 0;
      v13 = (char *)ExAllocatePoolWithTag((POOL_TYPE)512, 0x1C0uLL, 0x54486354u);
      v14 = v13;
      if ( !v13 )
        break;
      v15 = (char *)PartitionTable;
      v16 = (_RTL_DYNAMIC_HASH_TABLE *)(v13 + 64);
      *(_QWORD *)((char *)PartitionTable + v11) = v13;
      *(_QWORD *)&v15[v11 + 8] = v13 + 64;
      v17 = ExAllocatePoolWithTag((POOL_TYPE)512, 0x18C0uLL, 0x74706354u);
      v18 = (char *)PartitionTable;
      *(_QWORD *)((char *)PartitionTable + v11 + 64) = v17;
      if ( !v17 )
      {
        v23 = v14;
        goto LABEL_20;
      }
      v19 = *(_QWORD *)&v18[v11];
      KeInitializeSpinLock((PKSPIN_LOCK)v19);
      v20 = (char *)PartitionTable;
      *(_DWORD *)(v19 + 8) = 0;
      v21 = *(char **)&v20[v11 + 64];
      RtlInitializeTimerWheel(v21, 64LL, 6LL, 1LL, v10);
      RtlInitializeTimerWheel(v21 + 1592, 128LL, 1LL, 1LL, v10);
      RtlInitializeTimerWheel(v21 + 4720, 64LL, 1LL, 1LL, v10);
      HashTable = v16;
      if ( !RtlCreateHashTable(&HashTable, 6u, 0) )
        goto LABEL_18;
      HashTable = v16 + 3;
      if ( !RtlCreateHashTable(&HashTable, 6u, 0) )
        goto LABEL_18;
      HashTable = v16 + 2;
      if ( !RtlCreateHashTable(&HashTable, 6u, 0) )
        goto LABEL_18;
      HashTable = v16 + 1;
      if ( !RtlCreateHashTable(&HashTable, 6u, 0)
        || (v22 = 192LL * v8,
            HashTable = (PRTL_DYNAMIC_HASH_TABLE)((char *)PartitionTable + v22 + 24),
            !RtlCreateHashTable(&HashTable, 6u, 0))
        || (*(_QWORD *)((char *)PartitionTable + v11 + 16) = v14 + 256,
            HashTable = (PRTL_DYNAMIC_HASH_TABLE)(v14 + 256),
            !RtlCreateHashTable(&HashTable, 6u, 0))
        || (HashTable = (PRTL_DYNAMIC_HASH_TABLE)(v14 + 376), !RtlCreateHashTable(&HashTable, 6u, 0))
        || (HashTable = (PRTL_DYNAMIC_HASH_TABLE)(v14 + 336), !RtlCreateHashTable(&HashTable, 6u, 0))
        || (HashTable = (PRTL_DYNAMIC_HASH_TABLE)(v14 + 296), !RtlCreateHashTable(&HashTable, 6u, 0))
        || !(unsigned __int8)RngInitializeRngPool((char *)PartitionTable + v22 + 80, 4096LL, 1314022228LL) )
      {
LABEL_18:
        ExFreePoolWithTag(v14, 0);
        v23 = v21;
LABEL_20:
        ExFreePoolWithTag(v23, 0);
        break;
      }
      ++v8;
      v11 += 192LL;
    }
    while ( v8 < v25 );
    if ( v8 < v25 )
    {
      TcpCleanupPartitionModule(v8);
LABEL_23:
      if ( dword_1C01FECA4 == 1 && (byte_1C0206C43 & 8) != 0 )
        McTemplateK0z_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCPIP_MEMORY_FAILURES,
          v7,
          L"connection partitions (TCP)");
      return 3221225495LL;
    }
  }
  TcpStartedModules |= 0x200000uLL;
  if ( dword_1C01FECA4 == 1 && (byte_1C0206C43 & 1) != 0 )
    McTemplateK0z_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MODULE_STARTED, v9, L"PartitionModule");
  return 0LL;
}
