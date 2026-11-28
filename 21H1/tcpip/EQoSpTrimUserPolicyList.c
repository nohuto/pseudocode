/*
 * XREFs of EQoSpTrimUserPolicyList @ 0x1C0146870
 * Callers:
 *     EQoSpProcessPolicyChange @ 0x1C0145AFC (EQoSpProcessPolicyChange.c)
 * Callees:
 *     RtlAcquireReadLock @ 0x1C0023284 (RtlAcquireReadLock.c)
 *     memmove @ 0x1C009C580 (memmove.c)
 *     EQoSLookupPolicyTableEx @ 0x1C014391C (EQoSLookupPolicyTableEx.c)
 *     EQoSpCleanupNetPolicyBlocks @ 0x1C0144A04 (EQoSpCleanupNetPolicyBlocks.c)
 *     EQoSpCleanupPolicyTableIfEmpty @ 0x1C0144A64 (EQoSpCleanupPolicyTableIfEmpty.c)
 *     EQoSpCleanupUrlSection @ 0x1C0144A9C (EQoSpCleanupUrlSection.c)
 *     EQoSIsUserLoggedOn @ 0x1C022C78C (EQoSIsUserLoggedOn.c)
 */

void EQoSpTrimUserPolicyList()
{
  _QWORD *v0; // rbx
  _QWORD *v1; // rdi
  PVOID *i; // rsi
  _QWORD *PoolWithTag; // rax
  _QWORD *v4; // r14
  _QWORD *v5; // rsi
  __int64 v6; // rcx
  void *v7; // rsi
  _QWORD *v8; // rax
  _QWORD *v9; // rbx
  _QWORD *v10; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-20h] BYREF
  KIRQL NewIrql; // [rsp+70h] [rbp+30h] BYREF
  __int64 v13; // [rsp+78h] [rbp+38h] BYREF

  v0 = 0LL;
  NewIrql = 0;
  v1 = 0LL;
  RtlAcquireReadLock((volatile signed __int32 *)&EQoSPolicyTableListLock, &NewIrql);
  for ( i = (PVOID *)EQoSPolicyTableList; i != &EQoSPolicyTableList; i = (PVOID *)*i )
  {
    if ( i[4] )
    {
      PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, *((unsigned int *)i + 6) + 40LL, 0x74535145u);
      v4 = PoolWithTag;
      if ( !PoolWithTag )
        break;
      *PoolWithTag = 0LL;
      PoolWithTag[1] = 0LL;
      PoolWithTag[3] = 0LL;
      PoolWithTag[4] = 0LL;
      PoolWithTag[2] = PoolWithTag + 5;
      *((_DWORD *)PoolWithTag + 2) = *((_DWORD *)i + 6);
      memmove(PoolWithTag + 5, i[4], *((unsigned int *)i + 6));
      v4[3] = i[2];
      *v4 = v0;
      v0 = v4;
    }
  }
  _InterlockedDecrement(&dword_1C0203408);
  KeLowerIrql(NewIrql);
  while ( 1 )
  {
    v5 = v0;
    if ( !v0 )
      break;
    v6 = v0[2];
    v0 = (_QWORD *)*v0;
    if ( (unsigned __int8)EQoSIsUserLoggedOn(v6) )
    {
      ExFreePoolWithTag(v5, 0x74535145u);
    }
    else
    {
      *v5 = v1;
      v1 = v5;
    }
  }
  while ( v1 )
  {
    v13 = 0LL;
    memset(&LockHandle, 0, sizeof(LockHandle));
    v7 = v1;
    KeAcquireInStackQueuedSpinLock(&EQoSPolicyTableListLock, &LockHandle);
    while ( dword_1C0203408 )
      ;
    v8 = EQoSLookupPolicyTableEx(&EQoSPolicyTableList, (void *)v1[2], 0LL);
    v9 = v8;
    if ( v8 && v8[2] == v1[3] )
    {
      EQoSpCleanupNetPolicyBlocks((__int64)v8, qword_1C020A9F8);
      v10 = (_QWORD *)v9[7];
      if ( v10 )
      {
        EQoSpCleanupUrlSection(v10, (__int64)&v13);
        v9[7] = 0LL;
      }
      if ( !EQoSpCleanupPolicyTableIfEmpty(v9) )
        v9[2] = MEMORY[0xFFFFF78000000014];
    }
    _InterlockedExchangeAdd(&EQoSpPolicyCount, HIDWORD(v13));
    _InterlockedExchangeAdd(&EQoSpPolicyWithMinBwCount, v13);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    v1 = (_QWORD *)*v1;
    ExFreePoolWithTag(v7, 0x74535145u);
  }
}
