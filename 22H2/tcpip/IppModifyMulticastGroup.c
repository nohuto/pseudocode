/*
 * XREFs of IppModifyMulticastGroup @ 0x1C0096784
 * Callers:
 *     IppCreateMulticastSessionStateComplete @ 0x1C00964E0 (IppCreateMulticastSessionStateComplete.c)
 *     IppModifyMulticastSessionState @ 0x1C00965F0 (IppModifyMulticastSessionState.c)
 * Callees:
 *     IppModifyMulticastGroupUnderLock @ 0x1C0096854 (IppModifyMulticastGroupUnderLock.c)
 */

__int64 __fastcall IppModifyMulticastGroup(__int64 a1, int a2, int a3, int a4, int a5, int a6, __int64 a7, __int64 a8)
{
  __int64 v8; // rbx
  int v10; // edi
  unsigned int v13; // ebx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-28h] BYREF

  v8 = *(_QWORD *)(a1 + 8);
  v10 = a1;
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v8 + 392), &LockHandle);
  while ( *(_DWORD *)(v8 + 400) )
    ;
  v13 = IppModifyMulticastGroupUnderLock(v10, a2, a3, a4, a5, a6, a7, a8);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  return v13;
}
