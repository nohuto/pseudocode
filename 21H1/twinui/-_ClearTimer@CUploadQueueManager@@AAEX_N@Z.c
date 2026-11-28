/*
 * XREFs of ?_ClearTimer@CUploadQueueManager@@AAEX_N@Z @ 0x1020FA7A
 * Callers:
 *     ??1CUploadQueueManager@@EAE@XZ @ 0x1020EFBB (--1CUploadQueueManager@@EAE@XZ.c)
 *     ?EnqueueErrorEvent@CUploadQueueManager@@QAEJPBG_KJ000W4ConnectedSearchErrorType@@PAUIJsonArray@Json@Data@Windows@@@Z @ 0x1020F072 (-EnqueueErrorEvent@CUploadQueueManager@@QAEJPBG_KJ000W4ConnectedSearchErrorType@@PAUIJsonArray@J.c)
 *     ?_TimerWnfCallback@CUploadQueueManager@@CGJU_WNF_STATE_NAME@@KPAU_WNF_TYPE_ID@@PAXPBXK@Z @ 0x10210690 (-_TimerWnfCallback@CUploadQueueManager@@CGJU_WNF_STATE_NAME@@KPAU_WNF_TYPE_ID@@PAXPBXK@Z.c)
 * Callees:
 *     ??1CRetryTimerRegistration@@QAE@XZ @ 0x1020EF68 (--1CRetryTimerRegistration@@QAE@XZ.c)
 */

void __thiscall CUploadQueueManager::_ClearTimer(RTL_SRWLOCK *this, bool a2)
{
  RTL_SRWLOCK *v3; // ebx
  CRetryTimerRegistration *Ptr; // edi
  NTSTATUS (__cdecl *v5)(WNF_STATE_NAME, WNF_CHANGE_STAMP, PWNF_TYPE_ID, PVOID, const void *, ULONG); // [esp-4h] [ebp-10h]

  v3 = this + 26;
  AcquireSRWLockExclusive(this + 26);
  Ptr = (CRetryTimerRegistration *)this[28].Ptr;
  this[28].Ptr = 0;
  LOBYTE(this[27].Ptr) = 0;
  if ( v3 )
    ReleaseSRWLockExclusive(v3);
  if ( Ptr )
  {
    v5 = *(NTSTATUS (__cdecl **)(WNF_STATE_NAME, WNF_CHANGE_STAMP, PWNF_TYPE_ID, PVOID, const void *, ULONG))Ptr;
    if ( a2 )
      RtlUnsubscribeWnfNotificationWaitForCompletion(v5);
    else
      RtlUnsubscribeWnfStateChangeNotification(v5);
    CRetryTimerRegistration::~CRetryTimerRegistration(Ptr);
    operator delete(Ptr);
  }
}
