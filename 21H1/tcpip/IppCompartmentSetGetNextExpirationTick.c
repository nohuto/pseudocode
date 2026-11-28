/*
 * XREFs of IppCompartmentSetGetNextExpirationTick @ 0x1C0031EB4
 * Callers:
 *     IppTimerGetNextExpirationTick @ 0x1C0031B00 (IppTimerGetNextExpirationTick.c)
 * Callees:
 *     RtlUpdateNextExpirationTick @ 0x1C0031DBC (RtlUpdateNextExpirationTick.c)
 *     _guard_dispatch_icall_nop @ 0x1C009C540 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IppCompartmentSetGetNextExpirationTick(__int64 a1, unsigned int a2)
{
  __int64 v2; // rdi
  __int64 v4; // r12
  _QWORD *v5; // r12
  _QWORD *j; // rax
  _QWORD *v8; // rbx
  __int64 v9; // rsi
  unsigned int LockArray_high; // r15d
  __int64 v11; // r14
  unsigned int v12; // edx
  unsigned int v13; // esi
  unsigned int v14; // ecx
  __int64 v15; // r9
  unsigned int v16; // edx
  unsigned int v17; // r14d
  __int64 v18; // r8
  unsigned int v19; // eax
  int v20; // edx
  _DWORD *v21; // rcx
  __int64 v22; // r15
  unsigned int NextExpirationTimerWheelTick; // r14d
  __int64 v24; // rdx
  __int64 v25; // rsi
  __int64 v26; // rsi
  unsigned int v27; // r14d
  unsigned int v28; // esi
  __int64 v29; // rdx
  __int64 v30; // rdx
  unsigned int v31; // ecx
  unsigned int v32; // r8d
  char v33; // si
  int v34; // edx
  _QWORD *v35; // [rsp+20h] [rbp-89h]
  struct _KLOCK_QUEUE_HANDLE v36; // [rsp+28h] [rbp-81h] BYREF
  struct _KLOCK_QUEUE_HANDLE v37; // [rsp+40h] [rbp-69h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+58h] [rbp-51h] BYREF
  struct _KLOCK_QUEUE_HANDLE v39; // [rsp+70h] [rbp-39h] BYREF
  struct _KLOCK_QUEUE_HANDLE v40; // [rsp+88h] [rbp-21h] BYREF
  struct _KLOCK_QUEUE_HANDLE v41; // [rsp+A0h] [rbp-9h] BYREF
  unsigned int v42; // [rsp+110h] [rbp+67h] BYREF
  unsigned int v43; // [rsp+118h] [rbp+6Fh]
  int i; // [rsp+120h] [rbp+77h]

  v43 = a2;
  v2 = a1 + 17736;
  v42 = 0;
  memset(&v36, 0, sizeof(v36));
  _InterlockedIncrement((volatile signed __int32 *)(a1 + 17744));
  if ( !KeTestSpinLock((PKSPIN_LOCK)(a1 + 17736)) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v2 + 8));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v2, &v36);
    _InterlockedIncrement((volatile signed __int32 *)(v2 + 8));
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v36);
  }
  v4 = 0LL;
  for ( i = 0; (unsigned int)v4 < *(_DWORD *)(a1 + 17724); i = v4 )
  {
    v5 = (_QWORD *)(*(_QWORD *)(a1 + 17728) + 16 * v4);
    for ( j = (_QWORD *)*v5; ; j = (_QWORD *)*v35 )
    {
      v35 = j;
      if ( j == v5 )
        break;
      v8 = j - 6;
      _InterlockedIncrement((volatile signed __int32 *)j - 4);
      _InterlockedDecrement((volatile signed __int32 *)(a1 + 17744));
      v9 = (__int64)(j + 90);
      LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
      v11 = ((LockArray_high & (_DWORD)j[91]) + 1LL) << 6;
      memset(&v37, 0, sizeof(v37));
      _InterlockedIncrement((volatile signed __int32 *)(v11 + v9));
      if ( !KeTestSpinLock((PKSPIN_LOCK)v9) )
      {
        _InterlockedDecrement((volatile signed __int32 *)(v11 + v9));
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v9, &v37);
        _InterlockedIncrement((volatile signed __int32 *)(v11 + v9));
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v37);
      }
      v12 = *((_DWORD *)v8 + 272);
      _InterlockedDecrement((volatile signed __int32 *)((((LockArray_high & *(_DWORD *)(v9 + 8)) + 1LL) << 6) + v9));
      v13 = v42;
      v14 = v42;
      v15 = v8[5];
      if ( v12 && (!v42 || (int)(v12 - v42) < 0) )
      {
        v13 = v12;
        v42 = v12;
        v14 = v12;
        *(_DWORD *)(v15 + 20928) = 0;
      }
      if ( v14 == v12 )
        *(_DWORD *)(v15 + 20928) |= 1u;
      v16 = *((_DWORD *)v8 + 34);
      v17 = v14;
      v18 = v8[5];
      if ( v16 && (!v14 || (int)(v16 - v14) < 0) )
      {
        v13 = *((_DWORD *)v8 + 34);
        v42 = v13;
        v17 = v16;
        *(_DWORD *)(v18 + 20928) = 0;
      }
      if ( v17 == v16 )
        *(_DWORD *)(v18 + 20928) |= 2u;
      v19 = (*(__int64 (__fastcall **)(_QWORD *, _QWORD, __int64, __int64))(a1 + 328))(v8 + 18, v43, v18, v15);
      if ( v19 && (!v17 || (int)(v19 - v17) < 0) )
      {
        v13 = v19;
        v42 = v19;
      }
      memset(&LockHandle, 0, sizeof(LockHandle));
      KeAcquireInStackQueuedSpinLockAtDpcLevel(v8 + 24, &LockHandle);
      v20 = 0;
      if ( *((int *)v8 + 50) >= 0 )
      {
        v21 = v8 + 32;
        do
        {
          while ( *v21 )
            ;
          ++v20;
          v21 += 16;
        }
        while ( v20 <= *((_DWORD *)v8 + 50) );
        v13 = v42;
      }
      v22 = v8[65];
      NextExpirationTimerWheelTick = RtlGetNextExpirationTimerWheelTick(v22);
      if ( !NextExpirationTimerWheelTick && !(unsigned __int8)RtlIsTimerWheelSuspended(v22) )
        RtlSuspendTimerWheel(v22);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      v24 = v8[5];
      if ( NextExpirationTimerWheelTick && (!v13 || (int)(NextExpirationTimerWheelTick - v13) < 0) )
      {
        v42 = NextExpirationTimerWheelTick;
        v13 = NextExpirationTimerWheelTick;
        *(_DWORD *)(v24 + 20928) = 0;
      }
      if ( v13 == NextExpirationTimerWheelTick )
        *(_DWORD *)(v24 + 20928) |= 0x1000u;
      v25 = v8[89];
      memset(&v39, 0, sizeof(v39));
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v25 + 16), &v39);
      while ( *(_DWORD *)(v25 + 24) )
        ;
      v26 = *(_QWORD *)(v8[89] + 32LL);
      v27 = RtlGetNextExpirationTimerWheelTick(v26);
      if ( !v27 && !(unsigned __int8)RtlIsTimerWheelSuspended(v26) )
        RtlSuspendTimerWheel(v26);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v39);
      v28 = v42;
      v29 = v8[5];
      if ( v27 && (!v42 || (int)(v27 - v42) < 0) )
      {
        v42 = v27;
        v28 = v27;
        *(_DWORD *)(v29 + 20928) = 0;
      }
      if ( v28 == v27 )
        *(_DWORD *)(v29 + 20928) |= 0x2000u;
      v30 = v8[5];
      if ( (char *)v30 == &Ipv4Global )
      {
        memset(&v40, 0, sizeof(v40));
        _InterlockedIncrement((volatile signed __int32 *)v8 + 418);
        if ( !KeTestSpinLock(v8 + 208) )
        {
          _InterlockedDecrement((volatile signed __int32 *)v8 + 418);
          KeAcquireInStackQueuedSpinLockAtDpcLevel(v8 + 208, &v40);
          _InterlockedIncrement((volatile signed __int32 *)v8 + 418);
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v40);
        }
        v31 = *((_DWORD *)v8 + 426);
        _InterlockedDecrement((volatile signed __int32 *)v8 + 418);
        v30 = v8[5];
      }
      else
      {
        v31 = 0;
      }
      v32 = v28;
      if ( v31 && (!v28 || (int)(v31 - v28) < 0) )
      {
        v42 = v31;
        v32 = v31;
        *(_DWORD *)(v30 + 20928) = 0;
      }
      if ( v32 == v31 )
        *(_DWORD *)(v30 + 20928) |= 0x4000u;
      memset(&v41, 0, sizeof(v41));
      _InterlockedIncrement((volatile signed __int32 *)(v2 + 8));
      if ( !KeTestSpinLock((PKSPIN_LOCK)v2) )
      {
        _InterlockedDecrement((volatile signed __int32 *)(v2 + 8));
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v2, &v41);
        _InterlockedIncrement((volatile signed __int32 *)(v2 + 8));
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v41);
      }
      v33 = v8[8] & 1;
      if ( *((int *)v8 + 8) <= 0 )
        KeBugCheck(0x1Cu);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)v8 + 8, 0xFFFFFFFF) == 1 )
        IoQueueWorkItem((PIO_WORKITEM)v8[16], IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, v8);
      if ( v33 )
      {
        v34 = 1;
        if ( v43 != -1 )
          v34 = v43 + 1;
        RtlUpdateNextExpirationTick(&v42, v34);
        break;
      }
    }
    v4 = (unsigned int)(i + 1);
  }
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 17744));
  return v42;
}
