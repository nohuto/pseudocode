/*
 * XREFs of TcpPortPoolReferenceFunction @ 0x1C007FC30
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00AA760 (_guard_dispatch_icall_nop.c)
 */

char __fastcall TcpPortPoolReferenceFunction(volatile signed __int32 *a1, char a2, __int64 a3, __int64 a4)
{
  __int64 v7; // rcx
  __int64 v8; // rax
  __int64 v9; // rax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-38h] BYREF
  _QWORD v12[4]; // [rsp+38h] [rbp-20h] BYREF

  switch ( a2 )
  {
    case 2:
      memset(&LockHandle, 0, sizeof(LockHandle));
      _InterlockedIncrement(a1 - 26);
      if ( !KeTestSpinLock((PKSPIN_LOCK)a1 - 14) )
      {
        _InterlockedDecrement(a1 - 26);
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)a1 - 14, &LockHandle);
        _InterlockedIncrement(a1 - 26);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      }
      if ( (*(a1 - 23) & 2) != 0 )
      {
        if ( !a4
          || ((v7 = *((_QWORD *)a1 - 10), v7 == a3)
            ? (v8 = *((_QWORD *)a1 + 19))
            : a3 == *((_QWORD *)a1 + 22)
            ? (v8 = *((_QWORD *)a1 + 21))
            : (v8 = 0LL),
              v12[0] = v8,
              v12[1] = *((_QWORD *)a1 - 3),
              v9 = *(_QWORD *)(v7 + 48),
              v12[2] = a4,
              (*(unsigned int (__fastcall **)(_QWORD *))(v9 + 56))(v12)) )
        {
          _InterlockedIncrement(a1 - 24);
          _InterlockedDecrement(a1 - 26);
          return 1;
        }
      }
      _InterlockedDecrement(a1 - 26);
      break;
    case 1:
      _InterlockedIncrement(a1 - 26);
      return 1;
    case 3:
      _InterlockedIncrement(a1 - 150);
      return 1;
  }
  return 0;
}
