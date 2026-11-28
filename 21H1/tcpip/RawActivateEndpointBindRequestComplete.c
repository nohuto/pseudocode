/*
 * XREFs of RawActivateEndpointBindRequestComplete @ 0x1C008BE10
 * Callers:
 *     RawActivateEndpoint @ 0x1C008BD34 (RawActivateEndpoint.c)
 * Callees:
 *     RawCloseEndpoint @ 0x1C008BA08 (RawCloseEndpoint.c)
 *     RawCleanupEndpoint @ 0x1C008BB08 (RawCleanupEndpoint.c)
 *     _guard_dispatch_icall_nop @ 0x1C009C540 (_guard_dispatch_icall_nop.c)
 */

void __fastcall RawActivateEndpointBindRequestComplete(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rbx
  unsigned int v5; // esi
  KSPIN_LOCK *v7; // rcx
  __int64 v8; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-28h] BYREF

  v3 = *(_QWORD *)(a1 + 8);
  v5 = a2;
  if ( (int)a2 < 0 )
  {
    (*(void (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD))(a1 + 16))(*(_QWORD *)(a1 + 24), a2, 0LL, 0LL);
    RawCloseEndpoint(v3, 0LL);
  }
  else
  {
    v7 = *(KSPIN_LOCK **)(a1 + 8);
    memset(&LockHandle, 0, sizeof(LockHandle));
    KeAcquireInStackQueuedSpinLock(v7, &LockHandle);
    while ( *(_DWORD *)(v3 + 8) )
      ;
    *(_DWORD *)(v3 + 24) |= 2u;
    *(_QWORD *)(v3 + 128) = *(_QWORD *)(a1 + 32);
    *(_QWORD *)(v3 + 136) = *(_QWORD *)(a1 + 40);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    _InterlockedIncrement((volatile signed __int32 *)(((unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 6)
                                                    + *(_QWORD *)(*(_QWORD *)(v3 + 120) + 128LL)
                                                    + 24));
    (*(void (__fastcall **)(_QWORD, _QWORD, __int64, __int64 (__fastcall **)()))(a1 + 16))(
      *(_QWORD *)(a1 + 24),
      v5,
      v3,
      RawTlProviderMessageDispatch);
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v3, &LockHandle);
    while ( *(_DWORD *)(v3 + 8) )
      ;
    *(_DWORD *)(v3 + 24) |= 4u;
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  v8 = *(_QWORD *)(a1 + 8);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v8 + 16), 0xFFFFFFFF) == 1 )
    RawCleanupEndpoint((char *)v8);
  if ( a3 != -1 )
    FsbFree(a1);
}
