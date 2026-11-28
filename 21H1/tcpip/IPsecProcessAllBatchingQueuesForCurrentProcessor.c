/*
 * XREFs of IPsecProcessAllBatchingQueuesForCurrentProcessor @ 0x1C017F69C
 * Callers:
 *     IPSecInsertPacketToPacketBatchQueue @ 0x1C0181E1C (IPSecInsertPacketToPacketBatchQueue.c)
 * Callees:
 *     WfpPoolFree @ 0x1C0006F9C (WfpPoolFree.c)
 *     _guard_dispatch_icall_nop @ 0x1C009C540 (_guard_dispatch_icall_nop.c)
 *     LwLockQueue @ 0x1C012C7D4 (LwLockQueue.c)
 *     LwUnlockQueue @ 0x1C012C890 (LwUnlockQueue.c)
 */

void __fastcall IPsecProcessAllBatchingQueuesForCurrentProcessor()
{
  __int64 v0; // rax
  KSPIN_LOCK *v1; // rbp
  KSPIN_LOCK *v2; // rsi
  KSPIN_LOCK **i; // rdi
  __int64 *v4; // r14
  bool v5; // zf
  KSPIN_LOCK *v6; // rax
  KSPIN_LOCK **v7; // rbx
  __int64 v8; // rbx
  char v9; // r12
  bool v10; // r15
  KIRQL v11; // al
  unsigned int v12; // ecx
  __int64 v13; // r14
  int v14; // ebx
  KIRQL v15; // al
  unsigned int v16; // ecx
  __int64 *v17; // r8
  __int64 v18; // rbx
  __int64 *v19; // r8
  KSPIN_LOCK *v20; // rcx
  KSPIN_LOCK ***v21; // rax
  KSPIN_LOCK **v22; // rax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-48h] BYREF
  KSPIN_LOCK **v24; // [rsp+70h] [rbp+8h] BYREF

  LODWORD(v0) = HIDWORD(KeGetPcr()[1].LockArray);
  memset(&LockHandle, 0, sizeof(LockHandle));
  v1 = (KSPIN_LOCK *)(gPacketBatchingQueuesList + 24 * v0);
  KeAcquireInStackQueuedSpinLock(v1, &LockHandle);
  v2 = v1 + 1;
  for ( i = (KSPIN_LOCK **)v1[1]; v2 != (KSPIN_LOCK *)i; i = (KSPIN_LOCK **)*i )
  {
    v4 = (__int64 *)(i - 2);
    v5 = *((_DWORD *)i - 1) == 0;
    v24 = i - 2;
    if ( v5 )
    {
      v8 = *v4;
      v9 = KeGetCurrentIrql() >= 2u;
      v10 = 0;
      v11 = LwLockQueue(*v4, v9);
      v12 = *(_DWORD *)(v8 + 116);
      if ( v12 )
        v10 = *(_DWORD *)(v8 + 112) >= v12;
      LwUnlockQueue(v8, v11);
      if ( v10 )
      {
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        v13 = *v4;
        v14 = 0;
        v15 = LwLockQueue(v13, v9);
        v16 = *(_DWORD *)(v13 + 112);
        if ( v16 && v16 >= *(_DWORD *)(v13 + 116) )
        {
          v17 = *(__int64 **)v13;
          ++*(_QWORD *)(v13 + 104);
          v18 = *v17;
          *v17 = 0LL;
          v19 = *(__int64 **)v13;
          ++*(_QWORD *)(v13 + 120);
          *(_DWORD *)(v13 + 112) = 0;
          *(_QWORD *)(v13 + 8) = v19;
          LwUnlockQueue(v13, v15);
          (*(void (__fastcall **)(_QWORD, __int64))(v13 + 48))(*(_QWORD *)(v13 + 80), v18);
          v14 = 1;
        }
        else
        {
          LwUnlockQueue(v13, v15);
        }
        KeAcquireInStackQueuedSpinLock(v1, &LockHandle);
        if ( v14 )
        {
          v20 = *i;
          v21 = (KSPIN_LOCK ***)i[1];
          if ( (KSPIN_LOCK **)(*i)[1] != i
            || *v21 != i
            || (*v21 = (KSPIN_LOCK **)v20, v20[1] = (KSPIN_LOCK)v21, v22 = (KSPIN_LOCK **)v1[2], *v22 != v2) )
          {
LABEL_21:
            __fastfail(3u);
          }
          *i = v2;
          i[1] = (KSPIN_LOCK *)v22;
          *v22 = (KSPIN_LOCK *)i;
          v1[2] = (KSPIN_LOCK)i;
          break;
        }
      }
    }
    else
    {
      v6 = *i;
      v7 = (KSPIN_LOCK **)i[1];
      if ( (KSPIN_LOCK **)(*i)[1] != i || *v7 != (KSPIN_LOCK *)i )
        goto LABEL_21;
      *v7 = v6;
      v6[1] = (KSPIN_LOCK)v7;
      WfpPoolFree((void **)&v24);
      i = v7;
    }
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
}
