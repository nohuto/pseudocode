/*
 * XREFs of PciUpdateHotPlugSlotAfterBusScan @ 0x1C000D8AC
 * Callers:
 *     PciProcessBus @ 0x1C004F5B8 (PciProcessBus.c)
 * Callees:
 *     PciHandleHotPlugDriverRemoval @ 0x1C0067858 (PciHandleHotPlugDriverRemoval.c)
 */

__int64 __fastcall PciUpdateHotPlugSlotAfterBusScan(__int64 a1)
{
  __int64 result; // rax
  __int64 v3; // rbx
  __int64 v4; // rcx
  __int64 v5; // rsi
  __int64 v6; // rax
  __int64 v7; // rax
  __int64 i; // rbx
  __int64 v9; // rcx
  __int64 v10; // rax
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-28h] BYREF

  result = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( *(_QWORD *)(a1 + 144) )
  {
    KeEnterCriticalRegion();
    KeWaitForSingleObject((PVOID)(a1 + 168), Executive, 0, 0, 0LL);
    v3 = *(_QWORD *)(a1 + 152);
    if ( v3 )
    {
      do
      {
        v4 = *(_QWORD *)(v3 + 208);
        if ( v4 && (*(_DWORD *)(v3 + 1400) & 0x100LL) == 0 )
        {
          v5 = 0LL;
          KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v4 + 32), &LockHandle);
          v6 = *(_QWORD *)(v3 + 208);
          if ( *(_QWORD *)(v6 + 24) == v3 )
          {
            *(_QWORD *)(v6 + 24) = 0LL;
            v7 = *(_QWORD *)(v3 + 208);
            if ( !v7 || !*(_BYTE *)(v7 + 209) )
              v5 = *(_QWORD *)(v3 + 208);
          }
          KeReleaseInStackQueuedSpinLock(&LockHandle);
          if ( v5 )
            PciHandleHotPlugDriverRemoval(v5);
        }
        v3 = *(_QWORD *)(v3 + 152);
      }
      while ( v3 );
      for ( i = *(_QWORD *)(a1 + 152); i; i = *(_QWORD *)(i + 152) )
      {
        v9 = *(_QWORD *)(i + 208);
        if ( v9 && (*(_DWORD *)(i + 1400) & 0x100LL) != 0 )
        {
          KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v9 + 32), &LockHandle);
          v10 = *(_QWORD *)(i + 208);
          if ( !*(_QWORD *)(v10 + 24) )
            *(_QWORD *)(v10 + 24) = i;
          KeReleaseInStackQueuedSpinLock(&LockHandle);
        }
      }
    }
    KeSetEvent((PRKEVENT)(a1 + 168), 0, 0);
    KeLeaveCriticalRegion();
    return 0LL;
  }
  return result;
}
