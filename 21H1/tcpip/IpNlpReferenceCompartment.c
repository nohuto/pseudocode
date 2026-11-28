/*
 * XREFs of IpNlpReferenceCompartment @ 0x1C00754E0
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceCompartment @ 0x1C002A3F0 (IppDereferenceCompartment.c)
 */

__int64 __fastcall IpNlpReferenceCompartment(__int64 **a1)
{
  __int64 *v1; // r14
  volatile signed __int32 *v3; // rbx
  __int64 v4; // rbp
  int ThreadObjectCompartmentId; // esi
  KIRQL v6; // r12
  _QWORD **v7; // rcx
  _QWORD *i; // rax
  __int64 v9; // r8
  unsigned __int64 v10; // rdx
  signed __int32 v11; // eax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-48h] BYREF

  v1 = *a1;
  v3 = (volatile signed __int32 *)a1[1];
  v4 = **a1;
  if ( v3 )
  {
    _InterlockedIncrement(v3 + 8);
  }
  else
  {
    ThreadObjectCompartmentId = *((_DWORD *)a1 + 4);
    if ( !ThreadObjectCompartmentId )
      ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
    v6 = KfRaiseIrql(2u);
    memset(&LockHandle, 0, sizeof(LockHandle));
    _InterlockedIncrement((volatile signed __int32 *)(v4 + 17744));
    if ( !KeTestSpinLock((PKSPIN_LOCK)(v4 + 17736)) )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v4 + 17744));
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v4 + 17736), &LockHandle);
      _InterlockedIncrement((volatile signed __int32 *)(v4 + 17744));
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    }
    v7 = (_QWORD **)(*(_QWORD *)(v4 + 17728)
                   + 16LL * (ThreadObjectCompartmentId & (unsigned int)(*(_DWORD *)(v4 + 17724) - 1)));
    for ( i = *v7; i != v7; i = (_QWORD *)*i )
    {
      v3 = (volatile signed __int32 *)(i - 6);
      if ( *((_DWORD *)i - 12) == ThreadObjectCompartmentId )
      {
        _InterlockedIncrement(v3 + 8);
        goto LABEL_10;
      }
    }
    v3 = 0LL;
LABEL_10:
    _InterlockedDecrement((volatile signed __int32 *)(v4 + 17744));
    KeLowerIrql(v6);
  }
  if ( !v3 )
    return 3221226021LL;
  if ( !a1[1] )
  {
    v9 = *v1;
    v10 = (unsigned __int64)*(unsigned __int16 *)(v1[5] + 4) << 6;
    while ( 1 )
    {
      v11 = *(_DWORD *)(v10 + v9 + 532);
      if ( (v11 & 1) != 0 )
        break;
      if ( v11 == _InterlockedCompareExchange((volatile signed __int32 *)(v10 + v9 + 532), v11 + 2, v11) )
      {
        a1[1] = (__int64 *)v3;
        return 0LL;
      }
    }
    IppDereferenceCompartment((PVOID)v3);
    return 3221226021LL;
  }
  _InterlockedExchangeAdd(
    (volatile signed __int32 *)(((unsigned __int64)*(unsigned __int16 *)(v1[5] + 4) << 6) + *v1 + 532),
    2u);
  return 0LL;
}
