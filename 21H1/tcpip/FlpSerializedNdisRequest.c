/*
 * XREFs of FlpSerializedNdisRequest @ 0x1C01A1BB8
 * Callers:
 *     FlStatus @ 0x1C0085C10 (FlStatus.c)
 *     FlSetInterface @ 0x1C00908F0 (FlSetInterface.c)
 *     FlUnbindAdapter @ 0x1C019E7D0 (FlUnbindAdapter.c)
 * Callees:
 *     FlpSerializedNdisRequestUnderLock @ 0x1C00817C0 (FlpSerializedNdisRequestUnderLock.c)
 */

__int64 __fastcall FlpSerializedNdisRequest(
        KSPIN_LOCK *Context,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6)
{
  unsigned int v9; // ebx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock(Context + 5, &LockHandle);
  while ( *((_DWORD *)Context + 12) )
    ;
  v9 = FlpSerializedNdisRequestUnderLock((char *)Context, a2, 0LL, a4, a5, a6);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  return v9;
}
