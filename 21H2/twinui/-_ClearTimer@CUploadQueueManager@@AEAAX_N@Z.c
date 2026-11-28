/*
 * XREFs of ?_ClearTimer@CUploadQueueManager@@AEAAX_N@Z @ 0x1801C5BB8
 * Callers:
 *     ??1CUploadQueueManager@@EEAA@XZ @ 0x1801C4B00 (--1CUploadQueueManager@@EEAA@XZ.c)
 *     ?EnqueueErrorEvent@CUploadQueueManager@@QEAAJPEBG_KJ000W4ConnectedSearchErrorType@@PEAUIJsonArray@Json@Data@Windows@@@Z @ 0x1801C4D74 (-EnqueueErrorEvent@CUploadQueueManager@@QEAAJPEBG_KJ000W4ConnectedSearchErrorType@@PEAUIJsonArra.c)
 *     ?_TimerWnfCallback@CUploadQueueManager@@CAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z @ 0x1801C6B30 (-_TimerWnfCallback@CUploadQueueManager@@CAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z.c)
 * Callees:
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800851E4 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ??_GCRetryTimerRegistration@@QEAAPEAXI@Z @ 0x1801C4BCC (--_GCRetryTimerRegistration@@QEAAPEAXI@Z.c)
 */

void __fastcall CUploadQueueManager::_ClearTimer(RTL_SRWLOCK *this, char a2)
{
  RTL_SRWLOCK *v2; // rbx
  CRetryTimerRegistration *Ptr; // rbx
  NTSTATUS (__cdecl *v6)(WNF_STATE_NAME, WNF_CHANGE_STAMP, PWNF_TYPE_ID, PVOID, const void *, ULONG); // rcx
  RTL_SRWLOCK *v7; // [rsp+30h] [rbp+8h] BYREF

  v2 = this + 24;
  AcquireSRWLockExclusive(this + 24);
  v7 = v2;
  Ptr = (CRetryTimerRegistration *)this[26].Ptr;
  this[26].Ptr = 0LL;
  LOBYTE(this[25].Ptr) = 0;
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v7);
  if ( Ptr )
  {
    v6 = *(NTSTATUS (__cdecl **)(WNF_STATE_NAME, WNF_CHANGE_STAMP, PWNF_TYPE_ID, PVOID, const void *, ULONG))Ptr;
    if ( a2 )
      RtlUnsubscribeWnfNotificationWaitForCompletion(v6);
    else
      RtlUnsubscribeWnfStateChangeNotification(v6);
    CRetryTimerRegistration::`scalar deleting destructor'(Ptr);
  }
}
