/*
 * XREFs of IPsecInsertPacketBatchingQueueToPerProcList @ 0x1C017DBC4
 * Callers:
 *     IPSecInitializePacketBatchQueue @ 0x1C01802A8 (IPSecInitializePacketBatchQueue.c)
 * Callees:
 *     <none>
 */

void __fastcall IPsecInsertPacketBatchingQueueToPerProcList(unsigned int a1, KSPIN_LOCK **a2)
{
  KSPIN_LOCK *v3; // rbx
  KSPIN_LOCK **v4; // rax
  KSPIN_LOCK *v5; // rbx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  v3 = (KSPIN_LOCK *)(gPacketBatchingQueuesList + 24LL * a1);
  KeAcquireInStackQueuedSpinLock(v3, &LockHandle);
  v4 = (KSPIN_LOCK **)v3[2];
  v5 = v3 + 1;
  if ( *v4 != v5 )
    __fastfail(3u);
  *a2 = v5;
  a2[1] = (KSPIN_LOCK *)v4;
  *v4 = (KSPIN_LOCK *)a2;
  v5[1] = (KSPIN_LOCK)a2;
  KeReleaseInStackQueuedSpinLock(&LockHandle);
}
