/*
 * XREFs of InetAttachQoSProvider @ 0x1C01BAAD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall InetAttachQoSProvider(HANDLE NmrBindingHandle, __int64 a2)
{
  NTSTATUS v4; // ebp
  _OWORD *PoolWithTag; // rax
  _OWORD *v6; // rbx
  const void *v8; // r8
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  v4 = 0;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x30uLL, 0x536F5154u);
  v6 = PoolWithTag;
  if ( !PoolWithTag )
    return 3221225626LL;
  *PoolWithTag = 0LL;
  PoolWithTag[1] = 0LL;
  PoolWithTag[2] = 0LL;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a2 + 456), &LockHandle);
  while ( *(_DWORD *)(a2 + 464) )
    ;
  if ( *(_QWORD *)(a2 + 440) )
    v4 = -1073741127;
  else
    *(_QWORD *)(a2 + 440) = v6;
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( v4 < 0 )
    goto LABEL_14;
  v8 = *(const void **)(a2 + 432);
  *((_QWORD *)v6 + 4) = NmrBindingHandle;
  *((_QWORD *)v6 + 5) = a2;
  v4 = NmrClientAttachProvider(NmrBindingHandle, v6, v8, (PVOID *)v6, (const void **)v6 + 1);
  if ( v4 < 0 )
  {
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a2 + 456), &LockHandle);
    while ( *(_DWORD *)(a2 + 464) )
      ;
    *(_QWORD *)(a2 + 440) = 0LL;
    KeReleaseInStackQueuedSpinLock(&LockHandle);
LABEL_14:
    ExFreePoolWithTag(v6, 0);
    return (unsigned int)v4;
  }
  *(_DWORD *)(a2 + 448) = 2;
  return (unsigned int)v4;
}
