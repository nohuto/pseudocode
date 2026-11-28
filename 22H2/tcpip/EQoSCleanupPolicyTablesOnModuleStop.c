/*
 * XREFs of EQoSCleanupPolicyTablesOnModuleStop @ 0x1C0140F94
 * Callers:
 *     EQoSStopModules @ 0x1C022AFCC (EQoSStopModules.c)
 * Callees:
 *     EQoSCleanupPolicyTable @ 0x1C0140F20 (EQoSCleanupPolicyTable.c)
 *     EQoSpReportUrlApplicationCollision @ 0x1C014429C (EQoSpReportUrlApplicationCollision.c)
 */

void __fastcall EQoSCleanupPolicyTablesOnModuleStop(__int64 a1, __int64 a2, __int64 a3)
{
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF
  __int64 v4; // [rsp+50h] [rbp+8h] BYREF

  v4 = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  EQoSpReportUrlApplicationCollision(a1, a2, a3);
  KeAcquireInStackQueuedSpinLock(&EQoSPolicyTableListLock, &LockHandle);
  while ( dword_1C0203598 )
    ;
  while ( EQoSPolicyTableList != &EQoSPolicyTableList )
    EQoSCleanupPolicyTable(EQoSPolicyTableList, (__int64)&v4);
  _InterlockedExchangeAdd(&EQoSpPolicyCount, HIDWORD(v4));
  _InterlockedExchangeAdd(&EQoSpPolicyWithMinBwCount, v4);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
}
