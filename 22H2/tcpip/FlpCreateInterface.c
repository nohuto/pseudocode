/*
 * XREFs of FlpCreateInterface @ 0x1C019DDE4
 * Callers:
 *     FlBindAdapter @ 0x1C019C540 (FlBindAdapter.c)
 *     FlRdmaBindAdapter @ 0x1C01A77E0 (FlRdmaBindAdapter.c)
 *     FllpCreateLoopbackInterface @ 0x1C01C07A8 (FllpCreateLoopbackInterface.c)
 * Callees:
 *     RoReferenceEx @ 0x1C0063230 (RoReferenceEx.c)
 *     memset @ 0x1C00A7180 (memset.c)
 */

char *__fastcall FlpCreateInterface(__int64 a1)
{
  SIZE_T v2; // rbx
  char *PoolWithTagPriority; // rax
  char *v4; // rdi
  PEX_RUNDOWN_REF_CACHE_AWARE CacheAwareRundownProtection; // rax
  bool v6; // zf
  PIO_WORKITEM WorkItem; // rax
  struct _IO_WORKITEM *v8; // rcx
  struct _EX_RUNDOWN_REF_CACHE_AWARE *v9; // rcx
  struct _EX_RUNDOWN_REF_CACHE_AWARE *v10; // rcx
  struct _EX_RUNDOWN_REF_CACHE_AWARE *v11; // rcx
  struct _EX_RUNDOWN_REF_CACHE_AWARE *v13; // rcx
  _QWORD *v14; // rax
  __int64 v15; // rcx
  char v16; // al
  PRTL_DYNAMIC_HASH_TABLE HashTable; // [rsp+38h] [rbp+10h] BYREF

  HashTable = 0LL;
  v2 = 32 * KeQueryMaximumProcessorCountEx(0xFFFFu) + 1424;
  PoolWithTagPriority = (char *)ExAllocatePoolWithTagPriority((POOL_TYPE)512, v2, 0x676E6C46u, LowPoolPriority);
  v4 = PoolWithTagPriority;
  if ( !PoolWithTagPriority )
    return 0LL;
  memset(PoolWithTagPriority, 0, (unsigned int)v2);
  *((_QWORD *)v4 + 109) = v4 + 1424;
  *((_QWORD *)v4 + 10) = ExAllocateCacheAwareRundownProtection((POOL_TYPE)512, 0x49706C46u);
  *((_QWORD *)v4 + 9) = ExAllocateCacheAwareRundownProtection((POOL_TYPE)512, 0x49706C46u);
  CacheAwareRundownProtection = ExAllocateCacheAwareRundownProtection((POOL_TYPE)512, 0x49706C46u);
  v6 = *((_QWORD *)v4 + 10) == 0LL;
  *((_QWORD *)v4 + 8) = CacheAwareRundownProtection;
  if ( v6
    || !*((_QWORD *)v4 + 9)
    || !CacheAwareRundownProtection
    || (WorkItem = IoAllocateWorkItem(FlpDeviceObject), (*((_QWORD *)v4 + 12) = WorkItem) == 0LL)
    || (HashTable = (PRTL_DYNAMIC_HASH_TABLE)(v4 + 152), !RtlCreateHashTable(&HashTable, 0, 0)) )
  {
LABEL_9:
    v8 = (struct _IO_WORKITEM *)*((_QWORD *)v4 + 12);
    if ( v8 )
      IoFreeWorkItem(v8);
    v9 = (struct _EX_RUNDOWN_REF_CACHE_AWARE *)*((_QWORD *)v4 + 10);
    if ( v9 )
      ExFreeCacheAwareRundownProtection(v9);
    v10 = (struct _EX_RUNDOWN_REF_CACHE_AWARE *)*((_QWORD *)v4 + 9);
    if ( v10 )
      ExFreeCacheAwareRundownProtection(v10);
    v11 = (struct _EX_RUNDOWN_REF_CACHE_AWARE *)*((_QWORD *)v4 + 8);
    if ( v11 )
      ExFreeCacheAwareRundownProtection(v11);
    ExFreePoolWithTag(v4, 0);
    return 0LL;
  }
  if ( !RoReferenceEx((volatile signed __int32 *)(*(_QWORD *)(a1 + 216) + 32LL)) )
  {
    RtlDeleteHashTable((PRTL_DYNAMIC_HASH_TABLE)(v4 + 152));
    goto LABEL_9;
  }
  *((_QWORD *)v4 + 4) = a1;
  *((_QWORD *)v4 + 3) = v4 + 16;
  *((_QWORD *)v4 + 2) = v4 + 16;
  KeInitializeSpinLock((PKSPIN_LOCK)v4 + 5);
  *((_DWORD *)v4 + 12) = 0;
  v13 = (struct _EX_RUNDOWN_REF_CACHE_AWARE *)*((_QWORD *)v4 + 10);
  *((_DWORD *)v4 + 14) = 1;
  *((_DWORD *)v4 + 22) = 1;
  ExWaitForRundownProtectionReleaseCacheAware(v13);
  ExWaitForRundownProtectionReleaseCacheAware(*((PEX_RUNDOWN_REF_CACHE_AWARE *)v4 + 9));
  ExWaitForRundownProtectionReleaseCacheAware(*((PEX_RUNDOWN_REF_CACHE_AWARE *)v4 + 8));
  *((_DWORD *)v4 + 191) = 1;
  *((_QWORD *)v4 + 100) = v4 + 792;
  *((_QWORD *)v4 + 99) = v4 + 792;
  *((_QWORD *)v4 + 14) = v4 + 104;
  *((_QWORD *)v4 + 13) = v4 + 104;
  KeInitializeEvent((PRKEVENT)v4 + 5, SynchronizationEvent, 0);
  KeInitializeEvent((PRKEVENT)v4 + 32, SynchronizationEvent, 0);
  *((_DWORD *)v4 + 36) = 0;
  v14 = v4 + 240;
  *((_DWORD *)v4 + 56) = -1;
  v15 = 29LL;
  *((_DWORD *)v4 + 58) = 0;
  do
  {
    v14[1] = v14;
    *v14 = v14;
    v14 += 2;
    --v15;
  }
  while ( v15 );
  v4[985] = 1;
  v4[987] = 64;
  v16 = *(_BYTE *)(a1 + 384);
  *((_DWORD *)v4 + 250) = 0;
  *((_DWORD *)v4 + 251) = 0;
  v4[988] = v16;
  *((_DWORD *)v4 + 253) = *((_DWORD *)v4 + 253) & 0xFFFFFA00 | 0x1FF;
  return v4;
}
