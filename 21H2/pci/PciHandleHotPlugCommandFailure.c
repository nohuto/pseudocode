/*
 * XREFs of PciHandleHotPlugCommandFailure @ 0x1C0020E40
 * Callers:
 *     PciProcessControllerActionQueue @ 0x1C00210E4 (PciProcessControllerActionQueue.c)
 * Callees:
 *     <none>
 */

void __fastcall PciHandleHotPlugCommandFailure(__int64 a1)
{
  bool v1; // zf
  _OWORD *PoolWithTag; // rax
  _OWORD *v4; // rbx
  int v5; // eax
  __int64 v6; // rax
  _QWORD *v7; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v1 = *(_DWORD *)(a1 + 32) == 2;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( !v1 )
  {
    PoolWithTag = ExAllocatePoolWithTag(NonPagedPoolNx, 0x28uLL, 0x42696350u);
    v4 = PoolWithTag;
    if ( PoolWithTag )
    {
      *PoolWithTag = 0LL;
      PoolWithTag[1] = 0LL;
      *((_QWORD *)PoolWithTag + 4) = 0LL;
      v5 = *(_DWORD *)(a1 + 32);
      if ( v5 )
      {
        if ( v5 == 1 )
          *((_DWORD *)v4 + 4) = 14;
      }
      else
      {
        *((_DWORD *)v4 + 4) = 15;
      }
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(*(_QWORD *)(a1 + 24) + 56LL), &LockHandle);
      v6 = *(_QWORD *)(a1 + 24) + 40LL;
      v7 = *(_QWORD **)(*(_QWORD *)(a1 + 24) + 48LL);
      if ( *v7 != v6 )
        __fastfail(3u);
      *((_QWORD *)v4 + 1) = v7;
      *(_QWORD *)v4 = v6;
      *v7 = v4;
      *(_QWORD *)(v6 + 8) = v4;
      KeReleaseInStackQueuedSpinLock(&LockHandle);
    }
  }
}
