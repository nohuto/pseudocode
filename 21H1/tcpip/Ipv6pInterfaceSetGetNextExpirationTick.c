/*
 * XREFs of Ipv6pInterfaceSetGetNextExpirationTick @ 0x1C0077DF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Ipv6pInterfaceSetGetNextExpirationTick(volatile signed __int32 *SpinLock, int a2)
{
  volatile signed __int32 *v3; // r15
  int v4; // r14d
  int v5; // eax
  PKSPIN_LOCK v6; // rcx
  unsigned int v7; // ebx
  PKSPIN_LOCK i; // rax
  volatile signed __int32 *v9; // rdi
  __int64 v10; // r13
  __int64 v11; // r12
  unsigned int NextExpirationTimerWheelTick; // esi
  __int64 v13; // rcx
  __int64 v14; // r12
  unsigned int v15; // esi
  __int64 v16; // rcx
  __int64 v17; // r12
  int v18; // esi
  __int64 v19; // rcx
  unsigned int v20; // ecx
  __int64 v21; // rdx
  unsigned int v22; // ecx
  __int64 v23; // rdx
  char v24; // si
  unsigned int *v25; // r12
  __int64 v26; // r15
  unsigned int v27; // ecx
  __int64 v28; // rdx
  __int64 v29; // r12
  unsigned int v30; // esi
  __int64 v31; // rcx
  __int64 v32; // r12
  unsigned int v33; // esi
  __int64 v34; // rcx
  __int64 v35; // r12
  unsigned int v36; // esi
  __int64 v37; // rcx
  char v38; // si
  struct _KLOCK_QUEUE_HANDLE v40; // [rsp+20h] [rbp-E0h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+38h] [rbp-C8h] BYREF
  struct _KLOCK_QUEUE_HANDLE v42; // [rsp+50h] [rbp-B0h] BYREF
  struct _KLOCK_QUEUE_HANDLE v43; // [rsp+68h] [rbp-98h] BYREF
  struct _KLOCK_QUEUE_HANDLE v44; // [rsp+80h] [rbp-80h] BYREF
  struct _KLOCK_QUEUE_HANDLE v45; // [rsp+98h] [rbp-68h] BYREF
  struct _KLOCK_QUEUE_HANDLE v46; // [rsp+B0h] [rbp-50h] BYREF
  struct _KLOCK_QUEUE_HANDLE v47; // [rsp+C8h] [rbp-38h] BYREF
  struct _KLOCK_QUEUE_HANDLE v48; // [rsp+E0h] [rbp-20h] BYREF
  struct _KLOCK_QUEUE_HANDLE v49; // [rsp+F8h] [rbp-8h] BYREF
  struct _KLOCK_QUEUE_HANDLE v50; // [rsp+110h] [rbp+10h] BYREF
  PKSPIN_LOCK *v53; // [rsp+198h] [rbp+98h]

  v3 = SpinLock;
  memset(&v40, 0, sizeof(v40));
  v4 = 1;
  _InterlockedAdd(SpinLock + 2, 1u);
  if ( !KeTestSpinLock((PKSPIN_LOCK)SpinLock) )
  {
    _InterlockedDecrement(v3 + 2);
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v3, &v40);
    _InterlockedAdd(v3 + 2, 1u);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v40);
  }
  v5 = *((_DWORD *)v3 + 10);
  if ( (v5 & 1) != 0 )
  {
    *((_DWORD *)v3 + 10) = v5 & 0xFFFFFFFE;
    if ( a2 != -1 )
      v4 = a2 + 1;
    v7 = v4;
  }
  else
  {
    v6 = (PKSPIN_LOCK)(v3 + 4);
    v7 = 0;
    for ( i = (PKSPIN_LOCK)*((_QWORD *)v3 + 2); ; i = *v53 )
    {
      v53 = (PKSPIN_LOCK *)i;
      if ( i == v6 )
        break;
      v9 = (volatile signed __int32 *)(i - 22);
      _InterlockedAdd((volatile signed __int32 *)i - 6, 1u);
      _InterlockedDecrement(v3 + 2);
      v10 = (__int64)(i + 27);
      memset(&LockHandle, 0, sizeof(LockHandle));
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v10, &LockHandle);
      while ( *(_DWORD *)(v10 + 8) )
        ;
      v11 = *((_QWORD *)v9 + 90);
      NextExpirationTimerWheelTick = RtlGetNextExpirationTimerWheelTick(v11);
      if ( !NextExpirationTimerWheelTick && !(unsigned __int8)RtlIsTimerWheelSuspended(v11) )
        RtlSuspendTimerWheel(v11);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      v13 = *(_QWORD *)(*(_QWORD *)v9 + 40LL);
      if ( NextExpirationTimerWheelTick && (!v7 || (int)(NextExpirationTimerWheelTick - v7) < 0) )
      {
        *(_DWORD *)(v13 + 20928) = 0;
        v7 = NextExpirationTimerWheelTick;
      }
      if ( v7 == NextExpirationTimerWheelTick )
        *(_DWORD *)(v13 + 20928) |= 8u;
      memset(&v42, 0, sizeof(v42));
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v10, &v42);
      while ( *(_DWORD *)(v10 + 8) )
        ;
      v14 = *((_QWORD *)v9 + 89);
      v15 = RtlGetNextExpirationTimerWheelTick(v14);
      if ( !v15 && !(unsigned __int8)RtlIsTimerWheelSuspended(v14) )
        RtlSuspendTimerWheel(v14);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v42);
      v16 = *(_QWORD *)(*(_QWORD *)v9 + 40LL);
      if ( v15 && (!v7 || (int)(v15 - v7) < 0) )
      {
        v7 = v15;
        *(_DWORD *)(v16 + 20928) = 0;
      }
      if ( v7 == v15 )
        *(_DWORD *)(v16 + 20928) |= 4u;
      memset(&v43, 0, sizeof(v43));
      _InterlockedAdd(v9 + 76, 1u);
      if ( !KeTestSpinLock((PKSPIN_LOCK)v9 + 37) )
      {
        _InterlockedDecrement(v9 + 76);
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v9 + 37, &v43);
        _InterlockedAdd(v9 + 76, 1u);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v43);
      }
      if ( *((_DWORD *)v9 + 89) > 0x1F4u )
        *((_DWORD *)v9 + 90) |= 1u;
      if ( *(_DWORD *)(*((_QWORD *)v9 + 43) + 56LL) > *(_DWORD *)(*((_QWORD *)v9 + 43) + 60LL)
        || (v9[90] & 1) != 0
        || *((_QWORD *)v9 + 41) )
      {
        v18 = a2 + 1;
        if ( a2 == -1 )
          v18 = 1;
      }
      else
      {
        v17 = *((_QWORD *)v9 + 42);
        v18 = RtlGetNextExpirationTimerWheelTick(v17);
        if ( !v18 && !(unsigned __int8)RtlIsTimerWheelSuspended(v17) )
          RtlSuspendTimerWheel(v17);
        if ( v18 )
        {
          if ( v18 - a2 <= 0 )
          {
            v18 = a2 + 1;
            if ( a2 == -1 )
              v18 = 1;
          }
        }
      }
      _InterlockedDecrement(v9 + 76);
      v19 = *(_QWORD *)(*(_QWORD *)v9 + 40LL);
      if ( v18 && (!v7 || (int)(v18 - v7) < 0) )
      {
        v7 = v18;
        *(_DWORD *)(v19 + 20928) = 0;
      }
      if ( v7 == v18 )
        *(_DWORD *)(v19 + 20928) |= 0x10u;
      memset(&v44, 0, sizeof(v44));
      _InterlockedAdd((volatile signed __int32 *)(v10 + 8), 1u);
      if ( !KeTestSpinLock((PKSPIN_LOCK)v10) )
      {
        _InterlockedDecrement((volatile signed __int32 *)(v10 + 8));
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v10, &v44);
        _InterlockedAdd((volatile signed __int32 *)(v10 + 8), 1u);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v44);
      }
      v20 = *((_DWORD *)v9 + 123);
      _InterlockedDecrement(v9 + 100);
      v21 = *(_QWORD *)(*(_QWORD *)v9 + 40LL);
      if ( v20 && (!v7 || (int)(v20 - v7) < 0) )
      {
        v7 = v20;
        *(_DWORD *)(v21 + 20928) = 0;
      }
      if ( v7 == v20 )
        *(_DWORD *)(v21 + 20928) |= 0x20u;
      memset(&v45, 0, sizeof(v45));
      _InterlockedAdd((volatile signed __int32 *)(v10 + 8), 1u);
      if ( !KeTestSpinLock((PKSPIN_LOCK)v10) )
      {
        _InterlockedDecrement((volatile signed __int32 *)(v10 + 8));
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v10, &v45);
        _InterlockedAdd((volatile signed __int32 *)(v10 + 8), 1u);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v45);
      }
      v22 = *((_DWORD *)v9 + 138);
      _InterlockedDecrement(v9 + 100);
      v23 = *(_QWORD *)(*(_QWORD *)v9 + 40LL);
      if ( v22 && (!v7 || (int)(v22 - v7) < 0) )
      {
        v7 = v22;
        *(_DWORD *)(v23 + 20928) = 0;
      }
      if ( v7 == v22 )
        *(_DWORD *)(v23 + 20928) |= 0x40u;
      v24 = 8;
      v25 = (unsigned int *)(v9 + 193);
      v26 = 2LL;
      do
      {
        memset(&v46, 0, sizeof(v46));
        _InterlockedAdd((volatile signed __int32 *)(v10 + 8), 1u);
        if ( !KeTestSpinLock((PKSPIN_LOCK)v10) )
        {
          _InterlockedDecrement((volatile signed __int32 *)(v10 + 8));
          KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v10, &v46);
          _InterlockedAdd((volatile signed __int32 *)(v10 + 8), 1u);
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v46);
        }
        v27 = *v25;
        _InterlockedDecrement(v9 + 100);
        v28 = *(_QWORD *)(*(_QWORD *)v9 + 40LL);
        if ( v27 && (!v7 || (int)(v27 - v7) < 0) )
        {
          *(_DWORD *)(v28 + 20928) = 0;
          v7 = v27;
        }
        if ( v7 == v27 )
          *(_DWORD *)(v28 + 20928) |= 1 << v24;
        --v24;
        --v25;
        --v26;
      }
      while ( v26 );
      v3 = SpinLock;
      v29 = *((_QWORD *)v9 + 91);
      memset(&v47, 0, sizeof(v47));
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v10, &v47);
      while ( *(_DWORD *)(v10 + 8) )
        ;
      v30 = RtlGetNextExpirationTimerWheelTick(v29);
      if ( !v30 && !(unsigned __int8)RtlIsTimerWheelSuspended(v29) )
        RtlSuspendTimerWheel(v29);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v47);
      v31 = *(_QWORD *)(*(_QWORD *)v9 + 40LL);
      if ( v30 && (!v7 || (int)(v30 - v7) < 0) )
      {
        *(_DWORD *)(v31 + 20928) = 0;
        v7 = v30;
      }
      if ( v7 == v30 )
        *(_DWORD *)(v31 + 20928) |= 0x200u;
      v32 = *((_QWORD *)v9 + 92);
      memset(&v48, 0, sizeof(v48));
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v10, &v48);
      while ( *(_DWORD *)(v10 + 8) )
        ;
      v33 = RtlGetNextExpirationTimerWheelTick(v32);
      if ( !v33 && !(unsigned __int8)RtlIsTimerWheelSuspended(v32) )
        RtlSuspendTimerWheel(v32);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v48);
      v34 = *(_QWORD *)(*(_QWORD *)v9 + 40LL);
      if ( v33 && (!v7 || (int)(v33 - v7) < 0) )
      {
        *(_DWORD *)(v34 + 20928) = 0;
        v7 = v33;
      }
      if ( v7 == v33 )
        *(_DWORD *)(v34 + 20928) |= 0x400u;
      v35 = *((_QWORD *)v9 + 93);
      memset(&v49, 0, sizeof(v49));
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v10, &v49);
      while ( *(_DWORD *)(v10 + 8) )
        ;
      v36 = RtlGetNextExpirationTimerWheelTick(v35);
      if ( !v36 && !(unsigned __int8)RtlIsTimerWheelSuspended(v35) )
        RtlSuspendTimerWheel(v35);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v49);
      v37 = *(_QWORD *)(*(_QWORD *)v9 + 40LL);
      if ( v36 && (!v7 || (int)(v36 - v7) < 0) )
      {
        *(_DWORD *)(v37 + 20928) = 0;
        v7 = v36;
      }
      if ( v7 == v36 )
        *(_DWORD *)(v37 + 20928) |= 0x800u;
      memset(&v50, 0, sizeof(v50));
      _InterlockedAdd(SpinLock + 2, 1u);
      if ( !KeTestSpinLock((PKSPIN_LOCK)SpinLock) )
      {
        _InterlockedDecrement(SpinLock + 2);
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock, &v50);
        _InterlockedAdd(SpinLock + 2, 1u);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v50);
      }
      v38 = v9[102] & 1;
      if ( *((int *)v9 + 38) <= 0 )
        KeBugCheck(0x1Cu);
      if ( _InterlockedExchangeAdd(v9 + 38, 0xFFFFFFFF) == 1 )
        IoQueueWorkItem(
          *((PIO_WORKITEM *)v9 + 18),
          (PIO_WORKITEM_ROUTINE)IppCleanupInterfaceWorkerRoutine,
          DelayedWorkQueue,
          (PVOID)v9);
      if ( v38 )
      {
        v7 = a2 + 1;
        if ( a2 == -1 )
          v7 = 1;
        break;
      }
      v6 = (PKSPIN_LOCK)(SpinLock + 4);
    }
  }
  _InterlockedDecrement(v3 + 2);
  return v7;
}
