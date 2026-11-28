/*
 * XREFs of UQoSDetachClient @ 0x1C01473E0
 * Callers:
 *     <none>
 * Callees:
 *     UQoSpDereferenceClientNpiContext @ 0x1C0147C3C (UQoSpDereferenceClientNpiContext.c)
 */

__int64 __fastcall UQoSDetachClient(_QWORD *a1)
{
  _QWORD *v2; // rax
  __int64 v3; // rax
  _QWORD *v4; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v2 = (_QWORD *)a1[9];
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( v2 && *v2 )
    _InterlockedDecrement(&UQoSClientsToNotifyForPolicyChange);
  KeAcquireInStackQueuedSpinLock(&qword_1C020BA30, &LockHandle);
  while ( dword_1C020BA38 )
    ;
  v3 = *a1;
  if ( *(_QWORD **)(*a1 + 8LL) != a1 || (v4 = (_QWORD *)a1[1], (_QWORD *)*v4 != a1) )
    __fastfail(3u);
  *v4 = v3;
  *(_QWORD *)(v3 + 8) = v4;
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  UQoSpDereferenceClientNpiContext(a1);
  return 259LL;
}
