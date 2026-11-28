/*
 * XREFs of FinishWaitWakeCompletionForFunctionSuspend @ 0x1C0015930
 * Callers:
 *     UnblockWorkBlockedOnPendingParentD0 @ 0x1C0003E80 (UnblockWorkBlockedOnPendingParentD0.c)
 *     CallbackFdoWaitWake @ 0x1C0014970 (CallbackFdoWaitWake.c)
 *     WaitWakeFinishCompletionWorker @ 0x1C0016430 (WaitWakeFinishCompletionWorker.c)
 * Callees:
 *     UsbcReleaseRemoveLock @ 0x1C0003DD0 (UsbcReleaseRemoveLock.c)
 *     WPP_RECORDER_SF_ @ 0x1C00067D0 (WPP_RECORDER_SF_.c)
 *     IdleFinishCompletionWorker @ 0x1C0008670 (IdleFinishCompletionWorker.c)
 *     AllocateWorker @ 0x1C000C5C0 (AllocateWorker.c)
 *     CheckParentWaitWake @ 0x1C0014D10 (CheckParentWaitWake.c)
 */

void __fastcall FinishWaitWakeCompletionForFunctionSuspend(char *Context)
{
  KSPIN_LOCK *v1; // r14
  void *v3; // rdi
  char v4; // bp
  __int64 v5; // rsi
  int v6; // edx
  KIRQL v7; // r15
  void *v8; // rax
  KIRQL v9; // r15
  int v10; // edx

  v1 = (KSPIN_LOCK *)(Context + 400);
  v3 = 0LL;
  v4 = 0;
  v5 = 0LL;
  v7 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)Context + 50);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v6) = 4;
    WPP_RECORDER_SF_(*((_QWORD *)Context + 172), v6, 3, 24, (__int64)&WPP_d4c25365f3e638f330febc9c4e1dd6e7_Traceguids);
  }
  v8 = (void *)*((_QWORD *)Context + 48);
  Context[440] = 0;
  if ( v8 )
  {
    *((_QWORD *)Context + 48) = 0LL;
    v3 = v8;
  }
  _InterlockedExchange((volatile __int32 *)Context + 98, 0);
  _InterlockedExchange((volatile __int32 *)Context + 99, 0);
  KeReleaseSpinLock(v1, v7);
  v9 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)Context + 43);
  KeSetEvent((PRKEVENT)(Context + 416), 0, 0);
  v10 = *((_DWORD *)Context + 309);
  if ( (v10 & 0x20) != 0 )
  {
    v5 = *((_QWORD *)Context + 155);
    *((_QWORD *)Context + 155) = 0LL;
    v4 = 1;
    *((_DWORD *)Context + 309) = v10 & 0xFFFFFFDF;
  }
  KeReleaseSpinLock((PKSPIN_LOCK)Context + 43, v9);
  if ( v4 && (int)AllocateWorker((__int64)Context, IdleFinishCompletionWorker, v5) < 0 )
    IdleFinishCompletionWorker((__int64)Context, v5);
  CheckParentWaitWake((unsigned __int8 *)Context);
  if ( v3 )
  {
    UsbcReleaseRemoveLock((__int64)Context, (__int64)v3);
    IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(Context + 200), v3, 0x20u);
  }
}
