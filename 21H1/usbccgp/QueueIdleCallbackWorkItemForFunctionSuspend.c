/*
 * XREFs of QueueIdleCallbackWorkItemForFunctionSuspend @ 0x1C0015640
 * Callers:
 *     DispatchPdoIdleNotificationRequest @ 0x1C000C650 (DispatchPdoIdleNotificationRequest.c)
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C0006490 (WPP_RECORDER_SF_.c)
 *     UsbcAcquireRemoveLock @ 0x1C0006860 (UsbcAcquireRemoveLock.c)
 */

__int64 __fastcall QueueIdleCallbackWorkItemForFunctionSuspend(__int64 a1, __int64 a2, _QWORD *a3)
{
  int v6; // edx
  int v7; // ebx
  __int64 v9; // rax

  v7 = UsbcAcquireRemoveLock(a2, 1802661719, PdoInvokeIdleCallbackWorker);
  if ( v7 >= 0 )
  {
    v9 = a3[23];
    a3[15] = a1;
    *(_BYTE *)(v9 + 3) |= 1u;
    IoQueueWorkItem(*(PIO_WORKITEM *)(*(_QWORD *)(a1 + 384) + 8LL), PdoInvokeIdleCallbackWorker, DelayedWorkQueue, a3);
    return 259LL;
  }
  else
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v6) = 2;
      WPP_RECORDER_SF_(*(_QWORD *)(a2 + 1368), v6, 8, 67, (__int64)&WPP_f80eed03d44b3de1416289af1279d7e9_Traceguids);
    }
    return (unsigned int)v7;
  }
}
