/*
 * XREFs of IPSecDerefOutstandingUpcall @ 0x1C024FEE8
 * Callers:
 *     IPSecProcessAsyncUpcallNotifyClearTextResponse @ 0x1C0250020 (IPSecProcessAsyncUpcallNotifyClearTextResponse.c)
 *     IPSecProcessAsyncUpcallNotifySaExpiration @ 0x1C0250080 (IPSecProcessAsyncUpcallNotifySaExpiration.c)
 *     IPSecProcessAsyncUpcallNotifySaNegotiation @ 0x1C02500E0 (IPSecProcessAsyncUpcallNotifySaNegotiation.c)
 *     IPSecProcessAsyncUpcallNotifySaOffloaded @ 0x1C0250390 (IPSecProcessAsyncUpcallNotifySaOffloaded.c)
 *     IPSecUpcallNotifyClearTextResponse @ 0x1C02503E8 (IPSecUpcallNotifyClearTextResponse.c)
 *     IPSecUpcallNotifySaExpiration @ 0x1C02504CC (IPSecUpcallNotifySaExpiration.c)
 *     IPSecUpcallNotifySaNegotiation @ 0x1C0250550 (IPSecUpcallNotifySaNegotiation.c)
 *     IPSecUpcallNotifySaOffloaded @ 0x1C0250674 (IPSecUpcallNotifySaOffloaded.c)
 * Callees:
 *     WfpAcquireSpinLock @ 0x1C01296AC (WfpAcquireSpinLock.c)
 */

void IPSecDerefOutstandingUpcall()
{
  _DWORD *v0; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  WfpAcquireSpinLock(&qword_1C020BD08, &LockHandle);
  --dword_1C020BD00;
  if ( gWfpPerProContext )
  {
    v0 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    if ( *v0 == 4 )
      *v0 = 0;
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
}
