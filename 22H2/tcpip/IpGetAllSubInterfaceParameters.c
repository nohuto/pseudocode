/*
 * XREFs of IpGetAllSubInterfaceParameters @ 0x1C0060FB0
 * Callers:
 *     <none>
 * Callees:
 *     IppCleanupSubInterfaceWorkerRoutine @ 0x1C0001D80 (IppCleanupSubInterfaceWorkerRoutine.c)
 *     IppDereferenceInterface @ 0x1C0029FDC (IppDereferenceInterface.c)
 *     IppFindSubInterfaceByLuid @ 0x1C002A970 (IppFindSubInterfaceByLuid.c)
 *     IppDereferenceSubInterface @ 0x1C005F674 (IppDereferenceSubInterface.c)
 *     IppIsCompartmentAccessibleByThread @ 0x1C0061738 (IppIsCompartmentAccessibleByThread.c)
 *     __security_check_cookie @ 0x1C00A5030 (__security_check_cookie.c)
 *     memcmp @ 0x1C00A6C60 (memcmp.c)
 *     memset @ 0x1C00A7180 (memset.c)
 */

__int64 __fastcall IpGetAllSubInterfaceParameters(_QWORD *a1)
{
  _QWORD *v1; // r15
  __int64 v2; // rdi
  __int64 v3; // r13
  int ThreadObjectCompartmentId; // esi
  __int64 v5; // r12
  KIRQL v6; // r14
  _QWORD **v7; // rcx
  _QWORD *i; // rax
  _QWORD *v9; // rbx
  int v10; // ecx
  int v11; // ecx
  _QWORD *v12; // r14
  KIRQL v13; // si
  _QWORD *j; // rdx
  _QWORD *v15; // rbx
  __int64 v16; // rdx
  const void *v17; // r12
  _QWORD **v18; // r14
  _QWORD *v19; // r15
  KIRQL v20; // r13
  _QWORD *k; // rsi
  _QWORD *v22; // rbx
  volatile signed __int32 *v23; // r15
  int v24; // esi
  KIRQL v25; // r14
  _QWORD **v26; // rcx
  _QWORD *m; // rax
  struct _KSPIN_LOCK_QUEUE *volatile Next; // rsi
  struct _KSPIN_LOCK_QUEUE *v29; // r13
  struct _KSPIN_LOCK_QUEUE *n; // r12
  volatile signed __int32 *v31; // r14
  _QWORD *v32; // rsi
  KIRQL v33; // r14
  _QWORD *v34; // rbx
  int v35; // eax
  _DWORD *v36; // rcx
  __int64 v37; // rbx
  int v38; // r14d
  __int64 v39; // rsi
  _QWORD *v40; // rax
  __int64 v41; // rcx
  _QWORD *v42; // rdx
  __int64 v43; // r9
  volatile signed __int32 *SubInterfaceByLuid; // rax
  __int64 v46; // r8
  __int64 v47; // rcx
  struct _KSPIN_LOCK_QUEUE *volatile v48; // rcx
  __int64 v49; // rax
  KIRQL NewIrql; // [rsp+28h] [rbp-E0h]
  _QWORD *Buf2; // [rsp+30h] [rbp-D8h]
  __int64 v53; // [rsp+40h] [rbp-C8h]
  __int64 v54; // [rsp+48h] [rbp-C0h]
  struct _KLOCK_QUEUE_HANDLE v55; // [rsp+50h] [rbp-B8h] BYREF
  struct _KLOCK_QUEUE_HANDLE v56; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v57; // [rsp+80h] [rbp-88h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+88h] [rbp-80h] BYREF
  struct _KLOCK_QUEUE_HANDLE v59; // [rsp+A0h] [rbp-68h] BYREF
  struct _KLOCK_QUEUE_HANDLE v60; // [rsp+B8h] [rbp-50h] BYREF
  struct _KLOCK_QUEUE_HANDLE v61; // [rsp+D0h] [rbp-38h] BYREF
  _OWORD v62[3]; // [rsp+E8h] [rbp-20h] BYREF

  Buf2 = (_QWORD *)a1[2];
  v1 = a1;
  v2 = 0LL;
  v3 = *(_QWORD *)(*a1 + 32LL);
  memset(v62, 0, 24);
  v54 = v3;
  NdisGetThreadObjectCompartmentScope(KeGetCurrentThread(), v62, (char *)v62 + 4);
  ThreadObjectCompartmentId = DWORD1(v62[0]);
  if ( !DWORD1(v62[0]) )
    ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
  v5 = v3 + 19840;
  v53 = v3 + 19840;
  v6 = KfRaiseIrql(2u);
  v56.LockQueue.Next = 0LL;
  *(_OWORD *)&v55.LockQueue.Lock = 0LL;
  _InterlockedIncrement((volatile signed __int32 *)(v3 + 19848));
  if ( !KeTestSpinLock((PKSPIN_LOCK)(v3 + 19840)) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v3 + 19848));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v3 + 19840), (PKLOCK_QUEUE_HANDLE)&v55.LockQueue.Lock);
    _InterlockedIncrement((volatile signed __int32 *)(v3 + 19848));
    KeReleaseInStackQueuedSpinLockFromDpcLevel((PKLOCK_QUEUE_HANDLE)&v55.LockQueue.Lock);
  }
  v7 = (_QWORD **)(*(_QWORD *)(v3 + 19832)
                 + 16LL * (ThreadObjectCompartmentId & (unsigned int)(*(_DWORD *)(v3 + 19828) - 1)));
  for ( i = *v7; i != v7; i = (_QWORD *)*i )
  {
    v9 = i - 6;
    if ( *((_DWORD *)i - 12) == ThreadObjectCompartmentId )
    {
      _InterlockedIncrement((volatile signed __int32 *)v9 + 8);
      goto LABEL_9;
    }
  }
  v9 = 0LL;
LABEL_9:
  _InterlockedDecrement((volatile signed __int32 *)(v3 + 19848));
  KeLowerIrql(v6);
  if ( v9 )
  {
    *(_OWORD *)((char *)v62 + 8) = *(_OWORD *)((char *)v9 + 4);
    if ( *((int *)v9 + 8) <= 0 )
      goto LABEL_122;
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)v9 + 8, 0xFFFFFFFF) == 1 )
      IoQueueWorkItem((PIO_WORKITEM)v9[16], IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, v9);
  }
  v10 = *((_DWORD *)v1 + 8);
  if ( v10 )
  {
    v11 = v10 - 1;
    if ( !v11 )
    {
      v12 = Buf2;
      memset(Buf2, 0, *((unsigned int *)v1 + 6));
LABEL_17:
      v55.LockQueue.Next = (struct _KSPIN_LOCK_QUEUE *volatile)(v3 + 19856);
      v13 = KfRaiseIrql(2u);
      v57 = 0LL;
      *(_OWORD *)&v56.LockQueue.Lock = 0LL;
      _InterlockedIncrement((volatile signed __int32 *)(v3 + 19864));
      if ( !KeTestSpinLock((PKSPIN_LOCK)(v3 + 19856)) )
      {
        _InterlockedDecrement((volatile signed __int32 *)(v3 + 19864));
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v3 + 19856), (PKLOCK_QUEUE_HANDLE)&v56.LockQueue.Lock);
        _InterlockedIncrement((volatile signed __int32 *)(v3 + 19864));
        KeReleaseInStackQueuedSpinLockFromDpcLevel((PKLOCK_QUEUE_HANDLE)&v56.LockQueue.Lock);
      }
      for ( j = *(_QWORD **)(v3 + 19872); ; j = (_QWORD *)*j )
      {
        if ( j == (_QWORD *)(v3 + 19872) )
        {
          v15 = 0LL;
          goto LABEL_24;
        }
        v15 = j - 20;
        if ( *v12 == *(j - 18) )
          break;
      }
      _InterlockedIncrement((volatile signed __int32 *)v15 + 38);
LABEL_24:
      _InterlockedDecrement((volatile signed __int32 *)(v3 + 19864));
      KeLowerIrql(v13);
      if ( v15 )
      {
        v16 = *v15;
        memset((char *)&v62[1] + 8, 0, 24);
        if ( DWORD1(v62[0]) != *(_DWORD *)v16 )
        {
          if ( LODWORD(v62[0]) != -1 )
            goto LABEL_114;
          v47 = *((_QWORD *)&v62[0] + 1) - *(_QWORD *)(v16 + 4);
          if ( *((_QWORD *)&v62[0] + 1) == *(_QWORD *)(v16 + 4) )
            v47 = *(_QWORD *)&v62[1] - *(_QWORD *)(v16 + 12);
          if ( v47 && DWORD1(v62[0]) != 1 )
          {
LABEL_114:
            IppDereferenceInterface(v15);
            v15 = 0LL;
          }
        }
        if ( v15 )
        {
          v17 = v12 + 1;
          v18 = (_QWORD **)(v15 + 46);
          v19 = 0LL;
          v20 = KfRaiseIrql(2u);
          memset(&LockHandle, 0, sizeof(LockHandle));
          _InterlockedIncrement((volatile signed __int32 *)v15 + 76);
          if ( !KeTestSpinLock(v15 + 37) )
          {
            _InterlockedDecrement((volatile signed __int32 *)v15 + 76);
            KeAcquireInStackQueuedSpinLockAtDpcLevel(v15 + 37, &LockHandle);
            _InterlockedIncrement((volatile signed __int32 *)v15 + 76);
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
          }
          for ( k = *v18; k != v18; k = (_QWORD *)*k )
          {
            v19 = k - 8;
            if ( !v17 || memcmp(v19 + 2, v17, 8uLL) > 0 )
              break;
          }
          v2 = 0LL;
          if ( k != v18 )
            v2 = (__int64)v19;
          if ( v2 )
            _InterlockedIncrement((volatile signed __int32 *)(v2 + 4));
          _InterlockedDecrement((volatile signed __int32 *)v15 + 76);
          KeLowerIrql(v20);
          if ( *((int *)v15 + 38) > 0 )
          {
            if ( _InterlockedExchangeAdd((volatile signed __int32 *)v15 + 38, 0xFFFFFFFF) == 1 )
              IoQueueWorkItem(
                (PIO_WORKITEM)v15[18],
                (PIO_WORKITEM_ROUTINE)IppCleanupInterfaceWorkerRoutine,
                DelayedWorkQueue,
                v15);
            if ( !v2 )
              goto LABEL_39;
LABEL_101:
            v34 = Buf2;
            goto LABEL_76;
          }
LABEL_122:
          KeBugCheck(0x1Cu);
        }
      }
LABEL_40:
      v22 = 0LL;
      v23 = 0LL;
      if ( LODWORD(v62[0]) == -1 )
      {
        Next = v55.LockQueue.Next;
      }
      else
      {
        v24 = DWORD1(v62[0]);
        if ( !DWORD1(v62[0]) )
          v24 = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
        v25 = KfRaiseIrql(2u);
        memset(&v59, 0, sizeof(v59));
        _InterlockedIncrement((volatile signed __int32 *)(v5 + 8));
        if ( !KeTestSpinLock((PKSPIN_LOCK)v5) )
        {
          _InterlockedDecrement((volatile signed __int32 *)(v5 + 8));
          KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v5, &v59);
          _InterlockedIncrement((volatile signed __int32 *)(v5 + 8));
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v59);
        }
        v26 = (_QWORD **)(*(_QWORD *)(v3 + 19832) + 16LL * (v24 & (unsigned int)(*(_DWORD *)(v3 + 19828) - 1)));
        for ( m = *v26; m != v26; m = (_QWORD *)*m )
        {
          v22 = m - 6;
          if ( *((_DWORD *)m - 12) == v24 )
          {
            _InterlockedIncrement((volatile signed __int32 *)v22 + 8);
            goto LABEL_49;
          }
        }
        v22 = 0LL;
LABEL_49:
        _InterlockedDecrement((volatile signed __int32 *)(v3 + 19848));
        KeLowerIrql(v25);
        if ( !v22 )
          goto LABEL_101;
        Next = (struct _KSPIN_LOCK_QUEUE *volatile)(v22 + 18);
      }
      v29 = Next + 1;
      NewIrql = KfRaiseIrql(2u);
      memset(&v60, 0, sizeof(v60));
      _InterlockedIncrement((volatile signed __int32 *)&Next->Lock);
      if ( !KeTestSpinLock((PKSPIN_LOCK)Next) )
      {
        _InterlockedDecrement((volatile signed __int32 *)&Next->Lock);
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)Next, &v60);
        _InterlockedIncrement((volatile signed __int32 *)&Next->Lock);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v60);
      }
      for ( n = v29->Next; ; n = n->Next )
      {
        if ( n == v29 )
        {
LABEL_61:
          _InterlockedDecrement((volatile signed __int32 *)&Next->Lock);
          KeLowerIrql(NewIrql);
          if ( !v22 )
            goto LABEL_65;
          if ( *((int *)v22 + 8) <= 0 )
            goto LABEL_122;
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)v22 + 8, 0xFFFFFFFF) == 1 )
            IoQueueWorkItem((PIO_WORKITEM)v22[16], IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, v22);
LABEL_65:
          if ( !v23 )
            goto LABEL_101;
          v32 = v23 + 92;
          v33 = KfRaiseIrql(2u);
          memset(&v61, 0, sizeof(v61));
          _InterlockedIncrement(v23 + 76);
          v2 = 0LL;
          if ( !KeTestSpinLock((PKSPIN_LOCK)v23 + 37) )
          {
            _InterlockedDecrement(v23 + 76);
            KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v23 + 37, &v61);
            _InterlockedIncrement(v23 + 76);
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&v61);
          }
          if ( (_QWORD *)*v32 != v32 )
            v2 = *v32 - 64LL;
          if ( v2 )
            _InterlockedIncrement((volatile signed __int32 *)(v2 + 4));
          _InterlockedDecrement(v23 + 76);
          KeLowerIrql(v33);
          v34 = Buf2;
          *Buf2 = *((_QWORD *)v23 + 2);
          if ( *((int *)v23 + 38) <= 0 )
            goto LABEL_122;
          if ( _InterlockedExchangeAdd(v23 + 38, 0xFFFFFFFF) == 1 )
            IoQueueWorkItem(
              *((PIO_WORKITEM *)v23 + 18),
              (PIO_WORKITEM_ROUTINE)IppCleanupInterfaceWorkerRoutine,
              DelayedWorkQueue,
              (PVOID)v23);
          if ( v2 )
          {
LABEL_76:
            v1 = a1;
            goto LABEL_77;
          }
LABEL_39:
          v3 = v54;
          v5 = v53;
          goto LABEL_40;
        }
        if ( v22 )
        {
          v31 = (volatile signed __int32 *)&n[-11];
        }
        else
        {
          v31 = (volatile signed __int32 *)&n[-10];
          v48 = n[-10].Next;
          v49 = *(__int64 *)((char *)&v48->Next + 4) - *((_QWORD *)&v62[0] + 1);
          if ( !v49 )
            v49 = *(__int64 *)((char *)&v48->Lock + 4) - *(_QWORD *)&v62[1];
          if ( v49 )
            continue;
        }
        if ( !Buf2 || memcmp((const void *)(v31 + 4), Buf2, 8uLL) > 0 )
        {
          v23 = v31;
          _InterlockedIncrement(v31 + 38);
          goto LABEL_61;
        }
      }
    }
    if ( v11 == 1 )
    {
      v12 = Buf2;
      goto LABEL_17;
    }
    return 3221225485LL;
  }
  else
  {
    v34 = Buf2;
    SubInterfaceByLuid = IppFindSubInterfaceByLuid(v3, Buf2, Buf2 + 1);
    v2 = (__int64)SubInterfaceByLuid;
    if ( SubInterfaceByLuid )
    {
      LOBYTE(v46) = 1;
      if ( !(unsigned __int8)IppIsCompartmentAccessibleByThread(**((_QWORD **)SubInterfaceByLuid + 1), v62, v46) )
      {
        IppDereferenceSubInterface((PVOID)v2);
        v2 = 0LL;
      }
    }
LABEL_77:
    v35 = *((_DWORD *)v1 + 8);
    if ( v2 )
    {
      if ( v35 )
      {
        *v34 = *(_QWORD *)(*(_QWORD *)(v2 + 8) + 16LL);
        v34[1] = *(_QWORD *)(v2 + 16);
      }
      v36 = (_DWORD *)v1[5];
      if ( v36 )
        *v36 = *(_DWORD *)(v2 + 84);
      v37 = v1[7];
      if ( v37 )
      {
        v38 = -1;
        memset((void *)v1[7], 0, 0x60uLL);
        v39 = -1LL;
        *(_DWORD *)v37 = *(_DWORD *)(v2 + 88);
        while ( 1 )
        {
          if ( v39 == -1 )
          {
            v38 = 0;
            v39 = 0LL;
          }
          else
          {
            ++v38;
            ++v39;
            if ( v38 == KeQueryActiveProcessorCountEx(0xFFFFu) )
            {
              v1 = a1;
              break;
            }
          }
          v40 = *(_QWORD **)(v2 + 96);
          v41 = v40[v39];
          if ( !v39 || v41 != *v40 )
          {
            v42 = (_QWORD *)(v37 + 64);
            *(_QWORD *)(v37 + 8) += *(_QWORD *)(v41 + 56);
            v43 = 4LL;
            *(_QWORD *)(v37 + 16) += *(_QWORD *)(v41 + 8);
            *(_QWORD *)(v37 + 24) += *(_QWORD *)(v41 + 48);
            *(_QWORD *)(v37 + 32) += *(_QWORD *)v41;
            do
            {
              *v42 += *(_QWORD *)((char *)v42 + v41 - v37 - 48);
              ++v42;
              --v43;
            }
            while ( v43 );
            *(_DWORD *)(v37 + 40) += *(_DWORD *)(v41 + 64);
            *(_DWORD *)(v37 + 44) += *(_DWORD *)(v41 + 68);
            *(_DWORD *)(v37 + 48) += *(_DWORD *)(v41 + 72);
            *(_DWORD *)(v37 + 52) += *(_DWORD *)(v41 + 76);
            *(_DWORD *)(v37 + 56) += *(_DWORD *)(v41 + 80);
            *(_DWORD *)(v37 + 60) += *(_DWORD *)(v41 + 84);
          }
        }
      }
      *((_DWORD *)v1 + 20) = 0;
      if ( *(int *)(v2 + 4) <= 0 )
        goto LABEL_122;
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v2 + 4), 0xFFFFFFFF) == 1 )
      {
        if ( KeGetCurrentIrql() )
          IoQueueWorkItem(
            *(PIO_WORKITEM *)(v2 + 56),
            (PIO_WORKITEM_ROUTINE)IppCleanupSubInterfaceWorkerRoutine,
            DelayedWorkQueue,
            (PVOID)v2);
        else
          IppCleanupSubInterfaceWorkerRoutine((PDEVICE_OBJECT)IppDeviceObject, (PVOID)v2);
      }
      return 0LL;
    }
    else
    {
      return v35 != 0 ? -2147483622 : -1073741275;
    }
  }
}
