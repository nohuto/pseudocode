/*
 * XREFs of UdpActivateEndpointBindRequestComplete @ 0x1C008BED0
 * Callers:
 *     UdpActivateEndpoint @ 0x1C011BC10 (UdpActivateEndpoint.c)
 * Callees:
 *     UdpCloseEndpoint @ 0x1C0024708 (UdpCloseEndpoint.c)
 *     UdpCleanupEndpointWorkQueueRoutine @ 0x1C0077A10 (UdpCleanupEndpointWorkQueueRoutine.c)
 *     _guard_dispatch_icall_nop @ 0x1C00AA760 (_guard_dispatch_icall_nop.c)
 */

void __fastcall UdpActivateEndpointBindRequestComplete(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rbx
  unsigned int v5; // esi
  KSPIN_LOCK *v7; // rcx
  __int64 v8; // rdx
  _QWORD *v9; // rdx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-28h] BYREF

  v3 = *(_QWORD *)(a1 + 8);
  v5 = a2;
  if ( (int)a2 < 0 )
  {
    (*(void (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD))(a1 + 16))(*(_QWORD *)(a1 + 24), a2, 0LL, 0LL);
    UdpCloseEndpoint(v3, 0LL);
  }
  else
  {
    v7 = *(KSPIN_LOCK **)(a1 + 8);
    memset(&LockHandle, 0, sizeof(LockHandle));
    KeAcquireInStackQueuedSpinLock(v7, &LockHandle);
    while ( *(_DWORD *)(v3 + 8) )
      ;
    *(_DWORD *)(v3 + 20) |= 4u;
    *(_QWORD *)(v3 + 184) = *(_QWORD *)(a1 + 32);
    *(_QWORD *)(v3 + 192) = *(_QWORD *)(a1 + 40);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    _InterlockedIncrement((volatile signed __int32 *)(((unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 6)
                                                    + *(_QWORD *)(*(_QWORD *)(v3 + 104) + 128LL)
                                                    + 24));
    (*(void (__fastcall **)(_QWORD, _QWORD, __int64, __int64 (__fastcall **)()))(a1 + 16))(
      *(_QWORD *)(a1 + 24),
      v5,
      v3,
      UdpTlProviderMessageDispatch);
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v3, &LockHandle);
    while ( *(_DWORD *)(v3 + 8) )
      ;
    *(_DWORD *)(v3 + 20) |= 8u;
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  v8 = *(_QWORD *)(a1 + 8);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v8 + 16), 0xFFFFFFFF) == 1 )
  {
    v9 = (_QWORD *)(v8 + 200);
    if ( KeGetCurrentIrql() )
    {
      NetioInsertWorkQueue(&UdpCleanupEndpointWorkQueue, v9);
    }
    else
    {
      *v9 = 0LL;
      UdpCleanupEndpointWorkQueueRoutine(v9);
    }
  }
  if ( a3 != -1 )
    FsbFree(a1);
}
