/*
 * XREFs of InetCreateAf @ 0x1C00F5570
 * Callers:
 *     InetNlNotifyAttachProvider @ 0x1C00F51A0 (InetNlNotifyAttachProvider.c)
 * Callees:
 *     CarAcquireCacheAwareReference @ 0x1C00860E8 (CarAcquireCacheAwareReference.c)
 *     CarDisableCacheAwareReference @ 0x1C0090938 (CarDisableCacheAwareReference.c)
 *     CarAllocateCacheAwareReference @ 0x1C009098C (CarAllocateCacheAwareReference.c)
 *     _guard_dispatch_icall_nop @ 0x1C00AA760 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00AAA40 (memset.c)
 *     InetCleanupAf @ 0x1C00F5510 (InetCleanupAf.c)
 */

__int64 __fastcall InetCreateAf(
        KSPIN_LOCK a1,
        unsigned __int16 a2,
        __int64 a3,
        void *a4,
        void *ClientDispatch,
        PKSPIN_LOCK SpinLock)
{
  size_t v7; // r8
  __int64 v8; // r14
  NTSTATUS v11; // esi
  __int64 v12; // rcx
  _DWORD *CacheAwareReference; // rax
  _WORD *v14; // rcx
  __int64 (__fastcall *v15)(KSPIN_LOCK, PKSPIN_LOCK); // rax
  __int64 v17; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-38h] BYREF

  v7 = *(unsigned int *)(a1 + 208);
  v8 = a2;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v11 = -1073741801;
  memset(SpinLock, 0, v7);
  KeInitializeSpinLock(SpinLock);
  *((_DWORD *)SpinLock + 2) = 0;
  *((_WORD *)SpinLock + 12) = v8;
  CacheAwareReference = CarAllocateCacheAwareReference(v12, 0x66416E49u);
  SpinLock[2] = (KSPIN_LOCK)CacheAwareReference;
  if ( !CacheAwareReference )
    goto LABEL_8;
  SpinLock[7] = (KSPIN_LOCK)a4;
  v14 = *(_WORD **)(a3 + 32);
  *((_WORD *)SpinLock + 36) = v14[3];
  *((_WORD *)SpinLock + 37) = v14[4];
  *((_WORD *)SpinLock + 38) = v14[5];
  v15 = *(__int64 (__fastcall **)(KSPIN_LOCK, PKSPIN_LOCK))(a1 + 216);
  if ( v15 )
  {
    v11 = v15(a1, SpinLock);
    if ( v11 < 0 )
      goto LABEL_8;
  }
  _InterlockedIncrement((volatile signed __int32 *)a1);
  SpinLock[4] = a1;
  v11 = NmrClientAttachProvider(a4, SpinLock, ClientDispatch, (PVOID *)SpinLock + 5, (const void **)SpinLock + 6);
  if ( v11 < 0 )
  {
LABEL_8:
    v17 = SpinLock[2];
    if ( !v17 || CarDisableCacheAwareReference(v17) )
      InetCleanupAf(SpinLock);
    return (unsigned int)v11;
  }
  else
  {
    CarAcquireCacheAwareReference(SpinLock[2], 1);
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 240), &LockHandle);
    while ( *(_DWORD *)(a1 + 248) )
      ;
    *(_QWORD *)(a1 + 8 * v8 + 472) = SpinLock;
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    return 0LL;
  }
}
