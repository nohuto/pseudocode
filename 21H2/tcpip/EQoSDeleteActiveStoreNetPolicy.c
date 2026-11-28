/*
 * XREFs of EQoSDeleteActiveStoreNetPolicy @ 0x1C0143190
 * Callers:
 *     UQoSDeleteAllPolicies @ 0x1C0147250 (UQoSDeleteAllPolicies.c)
 *     UQoSDeletePolicy @ 0x1C01472C0 (UQoSDeletePolicy.c)
 *     UQoSDeletePolicyByNameInternal @ 0x1C014735C (UQoSDeletePolicyByNameInternal.c)
 * Callees:
 *     EQoSpCleanupPolicyTableIfEmpty @ 0x1C01447E0 (EQoSpCleanupPolicyTableIfEmpty.c)
 *     EQoSpDeleteNetPolicyBlock @ 0x1C0144A5C (EQoSpDeleteNetPolicyBlock.c)
 *     EQoSpIncrementPolicyEpoch @ 0x1C0144B64 (EQoSpIncrementPolicyEpoch.c)
 *     EQoSEqualUnicodeString @ 0x1C014A46C (EQoSEqualUnicodeString.c)
 */

__int64 __fastcall EQoSDeleteActiveStoreNetPolicy(void *a1, int a2, PVOID *a3)
{
  char v4; // r13
  unsigned int v5; // r12d
  PVOID *v6; // rbx
  PVOID *v7; // rax
  char v8; // r15
  PVOID *v9; // r14
  PVOID *v10; // rsi
  PVOID v11; // rax
  PVOID *v12; // rdi
  PVOID *v14; // [rsp+20h] [rbp-58h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+28h] [rbp-50h] BYREF

  v4 = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v5 = -1073741275;
  KeAcquireInStackQueuedSpinLock(&EQoSPolicyTableListLock, &LockHandle);
  while ( dword_1C02045B8 )
    ;
  v6 = (PVOID *)EQoSPolicyTableList;
  if ( EQoSPolicyTableList == &EQoSPolicyTableList )
    goto LABEL_23;
  while ( 2 )
  {
    v7 = v6;
    v14 = v6;
    v6 = (PVOID *)*v6;
    v8 = 0;
    v9 = v7 + 5;
    v10 = (PVOID *)v7[5];
    if ( v10 == v7 + 5 )
      goto LABEL_20;
    v11 = a1;
    do
    {
      v12 = v10;
      v10 = (PVOID *)*v10;
      if ( v11 != v12[2] )
        continue;
      if ( !a2 )
      {
        if ( a3 != v12 )
          continue;
LABEL_15:
        EQoSpDeleteNetPolicyBlock(v12);
        v5 = 0;
        v4 = 1;
        v8 = 1;
        if ( a2 != 2 )
          goto LABEL_19;
        goto LABEL_16;
      }
      if ( a2 == 1 )
      {
        if ( !v12[6] )
          continue;
        if ( (unsigned __int8)EQoSEqualUnicodeString(v12 + 5, a3) )
          goto LABEL_15;
      }
      else if ( a3 == v12[3] )
      {
        goto LABEL_15;
      }
LABEL_16:
      v11 = a1;
    }
    while ( v10 != v9 );
    if ( !v8 )
      goto LABEL_20;
LABEL_19:
    EQoSpCleanupPolicyTableIfEmpty(v14);
    if ( a2 == 2 )
    {
LABEL_20:
      if ( v6 == &EQoSPolicyTableList )
        break;
      continue;
    }
    break;
  }
  if ( v4 )
    EQoSpIncrementPolicyEpoch(
      (unsigned int)_InterlockedExchangeAdd(&EQoSpPolicyCount, 0),
      (unsigned int)_InterlockedExchangeAdd(&EQoSpPolicyWithMinBwCount, 0));
LABEL_23:
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  return v5;
}
