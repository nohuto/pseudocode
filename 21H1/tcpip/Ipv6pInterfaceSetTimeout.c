/*
 * XREFs of Ipv6pInterfaceSetTimeout @ 0x1C006D110
 * Callers:
 *     <none>
 * Callees:
 *     IppAddressSetTimeout @ 0x1C006D3F0 (IppAddressSetTimeout.c)
 *     IppNeighborSetTimeout @ 0x1C006D83C (IppNeighborSetTimeout.c)
 *     Ipv6pRouterDiscoveryTimeout @ 0x1C0084BF0 (Ipv6pRouterDiscoveryTimeout.c)
 *     IppMulticastDiscoveryTimeout @ 0x1C008CB44 (IppMulticastDiscoveryTimeout.c)
 *     IppMulticastDiscoveryVersionTimeout @ 0x1C01747B4 (IppMulticastDiscoveryVersionTimeout.c)
 *     Ipv6pHandleAnycastAdvertisementTimeout @ 0x1C019B97C (Ipv6pHandleAnycastAdvertisementTimeout.c)
 */

void __fastcall Ipv6pInterfaceSetTimeout(volatile signed __int32 *SpinLock, unsigned int a2, char a3, char a4)
{
  char v5; // si
  KSPIN_LOCK *v8; // r15
  KSPIN_LOCK *v9; // rbx
  __int64 v10; // r8
  int v11; // esi
  _DWORD *v12; // r14
  KSPIN_LOCK v13; // rsi
  _QWORD *v14; // rax
  KSPIN_LOCK v15; // rsi
  _QWORD *v16; // rax
  KSPIN_LOCK v17; // rsi
  _QWORD *v18; // rax
  char v19; // si
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-68h] BYREF
  struct _KLOCK_QUEUE_HANDLE v21; // [rsp+38h] [rbp-50h] BYREF

  v5 = a3;
  memset(&LockHandle, 0, sizeof(LockHandle));
  _InterlockedAdd(SpinLock + 2, 1u);
  if ( !KeTestSpinLock((PKSPIN_LOCK)SpinLock) )
  {
    _InterlockedDecrement(SpinLock + 2);
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock, &LockHandle);
    _InterlockedAdd(SpinLock + 2, 1u);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  v8 = (KSPIN_LOCK *)*((_QWORD *)SpinLock + 2);
  if ( v8 != (KSPIN_LOCK *)(SpinLock + 4) )
  {
    while ( 1 )
    {
      v9 = v8 - 22;
      _InterlockedAdd((volatile signed __int32 *)v8 - 6, 1u);
      _InterlockedDecrement(SpinLock + 2);
      IppAddressSetTimeout(v8 - 22, a2);
      if ( (unsigned int)RtlGetNextExpirationTimerWheelTick(v8[68]) )
        Ipv6pHandleAnycastAdvertisementTimeout(v8 - 22, a2);
      if ( (unsigned int)RtlGetNextExpirationTimerWheelTick(v9[42])
        || v9[41]
        || v5
        || (v9[45] & 1) != 0
        || *((_DWORD *)v9 + 79) > *((_DWORD *)v9 + 80)
        || *(_DWORD *)(v9[43] + 56) > *(_DWORD *)(v9[43] + 60) )
      {
        LOBYTE(v10) = v5;
        IppNeighborSetTimeout(v8 - 22, a2, v10);
      }
      if ( *((_DWORD *)v9 + 123) || a4 || (KSPIN_LOCK *)v9[59] != v9 + 59 && (v9[51] & 2) == 0 )
      {
        LOBYTE(v10) = a4;
        Ipv6pRouterDiscoveryTimeout(v8 - 22, a2, v10);
      }
      v11 = 2;
      v12 = (_DWORD *)v9 + 193;
      do
      {
        if ( *v12 && (int)(*v12 - a2) <= 0 )
          IppMulticastDiscoveryVersionTimeout(v8 - 22, (unsigned int)v11, a2);
        --v11;
        --v12;
      }
      while ( v11 >= 1 );
      v13 = v9[91];
      if ( (unsigned int)RtlGetNextExpirationTimerWheelTick(v13)
        || (v14 = (_QWORD *)(v13 + 8 * (3LL * (unsigned __int16)(*(_WORD *)(v13 + 24) + 1) + 7)), (_QWORD *)*v14 != v14) )
      {
        IppMulticastDiscoveryTimeout(
          v8 - 22,
          v9[91],
          a2,
          9LL,
          LockHandle.LockQueue.Next,
          LockHandle.LockQueue.Lock,
          *(_QWORD *)&LockHandle.OldIrql);
      }
      v15 = v9[92];
      if ( (unsigned int)RtlGetNextExpirationTimerWheelTick(v15)
        || (v16 = (_QWORD *)(v15 + 8 * (3LL * (unsigned __int16)(*(_WORD *)(v15 + 24) + 1) + 7)), (_QWORD *)*v16 != v16) )
      {
        IppMulticastDiscoveryTimeout(
          v8 - 22,
          v9[92],
          a2,
          10LL,
          LockHandle.LockQueue.Next,
          LockHandle.LockQueue.Lock,
          *(_QWORD *)&LockHandle.OldIrql);
      }
      v17 = v9[93];
      if ( (unsigned int)RtlGetNextExpirationTimerWheelTick(v17)
        || (v18 = (_QWORD *)(v17 + 8 * (3LL * (unsigned __int16)(*(_WORD *)(v17 + 24) + 1) + 7)), (_QWORD *)*v18 != v18) )
      {
        IppMulticastDiscoveryTimeout(
          v8 - 22,
          v9[93],
          a2,
          11LL,
          LockHandle.LockQueue.Next,
          LockHandle.LockQueue.Lock,
          *(_QWORD *)&LockHandle.OldIrql);
      }
      memset(&v21, 0, sizeof(v21));
      _InterlockedAdd(SpinLock + 2, 1u);
      if ( !KeTestSpinLock((PKSPIN_LOCK)SpinLock) )
      {
        _InterlockedDecrement(SpinLock + 2);
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock, &v21);
        _InterlockedAdd(SpinLock + 2, 1u);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v21);
      }
      v19 = v9[51] & 1;
      if ( *((int *)v9 + 38) <= 0 )
        KeBugCheck(0x1Cu);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)v9 + 38, 0xFFFFFFFF) == 1 )
        IoQueueWorkItem(
          (PIO_WORKITEM)v9[18],
          (PIO_WORKITEM_ROUTINE)IppCleanupInterfaceWorkerRoutine,
          DelayedWorkQueue,
          v8 - 22);
      if ( v19 )
        break;
      v8 = (KSPIN_LOCK *)*v8;
      if ( v8 == (KSPIN_LOCK *)(SpinLock + 4) )
        goto LABEL_36;
      v5 = a3;
    }
    *((_DWORD *)SpinLock + 10) |= 1u;
  }
LABEL_36:
  _InterlockedDecrement(SpinLock + 2);
}
