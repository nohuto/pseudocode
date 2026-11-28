/*
 * XREFs of TcpStartPartitionModule @ 0x1C010D710
 * Callers:
 *     <none>
 * Callees:
 *     TcpQueryMicrosecondCount @ 0x1C0003708 (TcpQueryMicrosecondCount.c)
 *     memset @ 0x1C00A7180 (memset.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C00F9874 (McTemplateK0z_EtwWriteTransfer.c)
 *     TcpCurrentPartitionCount @ 0x1C00FBFC0 (TcpCurrentPartitionCount.c)
 *     TcpCleanupPartitionModule @ 0x1C010C144 (TcpCleanupPartitionModule.c)
 *     TcpNumPartitionsForProcessorCount @ 0x1C010C32C (TcpNumPartitionsForProcessorCount.c)
 *     TcpUpdateMaxPartitionCount @ 0x1C010DC18 (TcpUpdateMaxPartitionCount.c)
 *     RngInitializeRngPool @ 0x1C011EAC4 (RngInitializeRngPool.c)
 */

__int64 TcpStartPartitionModule()
{
  unsigned int LockArray_high; // esi
  __int64 v1; // rcx
  ULONG MaximumProcessorCount; // eax
  __int64 v3; // rdx
  __int64 v4; // r8
  unsigned __int16 v5; // ax
  __int64 v6; // rdi
  PVOID PoolWithTag; // rax
  __int64 v8; // r8
  unsigned int v9; // r14d
  __int64 v10; // r8
  unsigned __int64 v11; // r15
  __int64 v12; // rsi
  char *v13; // rax
  char *v14; // rax
  char *v15; // rdi
  char *v16; // rcx
  _RTL_DYNAMIC_HASH_TABLE *v17; // r13
  PVOID v18; // rax
  char *v19; // rbx
  __int64 v20; // rbx
  char *v21; // rax
  char *v22; // rbx
  __int64 v23; // r12
  void *v24; // rcx
  unsigned int v26; // [rsp+70h] [rbp+40h]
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
  v5 = TcpNumPartitionsForProcessorCount(MaximumProcessorCount, v3, v4);
  v6 = v5;
  v26 = v5;
  PartitionCount = TcpCurrentPartitionCount();
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 192 * v6, 0x74506354u);
  PartitionTable = PoolWithTag;
  if ( !PoolWithTag )
    goto LABEL_23;
  memset(PoolWithTag, 0, 192 * v6);
  v9 = 0;
  v11 = TcpQueryMicrosecondCount(LockArray_high, 0) / 0x3E8uLL;
  if ( (_DWORD)v6 )
  {
    v12 = 0LL;
    do
    {
      v13 = (char *)PartitionTable;
      *(_QWORD *)((char *)PartitionTable + v12 + 144) = 1280LL;
      *(_DWORD *)&v13[v12 + 152] = 0;
      *(_DWORD *)&v13[v12 + 160] = 0;
      v14 = (char *)ExAllocatePoolWithTag((POOL_TYPE)512, 0x1C0uLL, 0x54486354u);
      v15 = v14;
      if ( !v14 )
        break;
      v16 = (char *)PartitionTable;
      v17 = (_RTL_DYNAMIC_HASH_TABLE *)(v14 + 64);
      *(_QWORD *)((char *)PartitionTable + v12) = v14;
      *(_QWORD *)&v16[v12 + 8] = v14 + 64;
      v18 = ExAllocatePoolWithTag((POOL_TYPE)512, 0x18C0uLL, 0x74706354u);
      v19 = (char *)PartitionTable;
      *(_QWORD *)((char *)PartitionTable + v12 + 64) = v18;
      if ( !v18 )
      {
        v24 = v15;
        goto LABEL_20;
      }
      v20 = *(_QWORD *)&v19[v12];
      KeInitializeSpinLock((PKSPIN_LOCK)v20);
      v21 = (char *)PartitionTable;
      *(_DWORD *)(v20 + 8) = 0;
      v22 = *(char **)&v21[v12 + 64];
      RtlInitializeTimerWheel(v22, 64LL, 6LL, 1LL, v11);
      RtlInitializeTimerWheel(v22 + 1592, 128LL, 1LL, 1LL, v11);
      RtlInitializeTimerWheel(v22 + 4720, 64LL, 1LL, 1LL, v11);
      HashTable = v17;
      if ( !RtlCreateHashTable(&HashTable, 6u, 0) )
        goto LABEL_18;
      HashTable = v17 + 3;
      if ( !RtlCreateHashTable(&HashTable, 6u, 0) )
        goto LABEL_18;
      HashTable = v17 + 2;
      if ( !RtlCreateHashTable(&HashTable, 6u, 0) )
        goto LABEL_18;
      HashTable = v17 + 1;
      if ( !RtlCreateHashTable(&HashTable, 6u, 0)
        || (v23 = 192LL * v9,
            HashTable = (PRTL_DYNAMIC_HASH_TABLE)((char *)PartitionTable + v23 + 24),
            !RtlCreateHashTable(&HashTable, 6u, 0))
        || (*(_QWORD *)((char *)PartitionTable + v12 + 16) = v15 + 256,
            HashTable = (PRTL_DYNAMIC_HASH_TABLE)(v15 + 256),
            !RtlCreateHashTable(&HashTable, 6u, 0))
        || (HashTable = (PRTL_DYNAMIC_HASH_TABLE)(v15 + 376), !RtlCreateHashTable(&HashTable, 6u, 0))
        || (HashTable = (PRTL_DYNAMIC_HASH_TABLE)(v15 + 336), !RtlCreateHashTable(&HashTable, 6u, 0))
        || (HashTable = (PRTL_DYNAMIC_HASH_TABLE)(v15 + 296), !RtlCreateHashTable(&HashTable, 6u, 0))
        || !(unsigned __int8)RngInitializeRngPool((char *)PartitionTable + v23 + 80, 4096LL, 1314022228LL) )
      {
LABEL_18:
        ExFreePoolWithTag(v15, 0);
        v24 = v22;
LABEL_20:
        ExFreePoolWithTag(v24, 0);
        break;
      }
      ++v9;
      v12 += 192LL;
    }
    while ( v9 < v26 );
    if ( v9 < v26 )
    {
      TcpCleanupPartitionModule(v9);
LABEL_23:
      if ( dword_1C01FED64 == 1 && (byte_1C0206DA3 & 8) != 0 )
        McTemplateK0z_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCPIP_MEMORY_FAILURES,
          v8,
          L"connection partitions (TCP)");
      return 3221225495LL;
    }
  }
  TcpStartedModules |= 0x200000uLL;
  if ( dword_1C01FED64 == 1 && (byte_1C0206DA3 & 1) != 0 )
    McTemplateK0z_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MODULE_STARTED, v10, L"PartitionModule");
  return 0LL;
}
