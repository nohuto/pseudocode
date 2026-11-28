/*
 * XREFs of IPSecUpdateNegotiationStatusToEndpoints @ 0x1C0250328
 * Callers:
 *     IPSecAddOutboundSa @ 0x1C023B95C (IPSecAddOutboundSa.c)
 *     IPSecNotifyStatusHndlr @ 0x1C024F9F4 (IPSecNotifyStatusHndlr.c)
 * Callees:
 *     <none>
 */

void __fastcall IPSecUpdateNegotiationStatusToEndpoints(__int64 a1, unsigned int a2)
{
  _QWORD *v2; // rdi
  _QWORD *v4; // rbx
  __int64 v5; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v2 = (_QWORD *)(a1 + 904);
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 496), &LockHandle);
  v4 = (_QWORD *)*v2;
  while ( v4 != v2 )
  {
    v5 = v4[2];
    v4 = (_QWORD *)*v4;
    KfdAleUpdateEndpointContextStatus(v5, 0LL, a2);
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
}
