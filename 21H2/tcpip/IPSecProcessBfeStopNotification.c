/*
 * XREFs of IPSecProcessBfeStopNotification @ 0x1C0186D10
 * Callers:
 *     IPSecBfeStateChangeCallback @ 0x1C0186C30 (IPSecBfeStateChangeCallback.c)
 * Callees:
 *     WfpAcquireSpinLock @ 0x1C01296AC (WfpAcquireSpinLock.c)
 *     IPSecDelayExecution @ 0x1C024FEB8 (IPSecDelayExecution.c)
 */

void IPSecProcessBfeStopNotification()
{
  bool v0; // bl
  _DWORD *v1; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  v0 = 0;
  WfpAcquireSpinLock(&qword_1C020BD08, &LockHandle);
  if ( byte_1C020BD11 )
    v0 = dword_1C020BD00 != 0;
  byte_1C020BD11 = 0;
  if ( gWfpPerProContext )
  {
    v1 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    if ( *v1 == 4 )
      *v1 = 0;
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( v0 )
  {
    while ( dword_1C020BD00 )
      IPSecDelayExecution();
  }
  if ( engineHandle )
  {
    FwpmEngineClose0(engineHandle);
    engineHandle = 0LL;
  }
}
