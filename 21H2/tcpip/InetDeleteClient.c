/*
 * XREFs of InetDeleteClient @ 0x1C00F5FDC
 * Callers:
 *     InetTlNotifyDetachClient @ 0x1C00F54F0 (InetTlNotifyDetachClient.c)
 * Callees:
 *     InetDereferenceClient @ 0x1C0077C04 (InetDereferenceClient.c)
 */

__int64 __fastcall InetDeleteClient(_QWORD *a1, __int64 a2)
{
  __int64 v2; // rdi
  __int64 v5; // rax
  _QWORD *v6; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v2 = a1[3];
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v2 + 768), &LockHandle);
  while ( *(_DWORD *)(v2 + 776) )
    ;
  v5 = *a1;
  if ( *(_QWORD **)(*a1 + 8LL) != a1 || (v6 = (_QWORD *)a1[1], (_QWORD *)*v6 != a1) )
    __fastfail(3u);
  *v6 = v5;
  *(_QWORD *)(v5 + 8) = v6;
  a1[1] = a1;
  *a1 = a1;
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  a1[6] = a2;
  return InetDereferenceClient((__int64)a1);
}
