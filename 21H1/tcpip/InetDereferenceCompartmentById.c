/*
 * XREFs of InetDereferenceCompartmentById @ 0x1C01B9EA8
 * Callers:
 *     TcpNlClientDeleteCompartment @ 0x1C0119CD0 (TcpNlClientDeleteCompartment.c)
 *     UdpNlClientDeleteCompartment @ 0x1C011E7C0 (UdpNlClientDeleteCompartment.c)
 * Callees:
 *     RtlAcquireScalableWriteLock @ 0x1C007CC40 (RtlAcquireScalableWriteLock.c)
 *     InetDeleteCompartment @ 0x1C01B9E28 (InetDeleteCompartment.c)
 *     InetGetCompartmentUnderLock @ 0x1C01B9F54 (InetGetCompartmentUnderLock.c)
 */

void __fastcall InetDereferenceCompartmentById(__int64 a1, unsigned int a2)
{
  __int64 CompartmentUnderLock; // rax
  char v5; // si
  _QWORD *v6; // rbx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  RtlAcquireScalableWriteLock(a1, &LockHandle);
  CompartmentUnderLock = InetGetCompartmentUnderLock(a1, a2, 0LL);
  v5 = 0;
  v6 = (_QWORD *)CompartmentUnderLock;
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(CompartmentUnderLock + 4), 0xFFFFFFFF) == 1 )
  {
    v5 = 1;
    if ( *(_DWORD *)CompartmentUnderLock == 1 )
      *(_QWORD *)(a1 + 328) = 0LL;
    RtlRemoveEntryHashTable(
      *(PRTL_DYNAMIC_HASH_TABLE *)(a1 + 320),
      (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(CompartmentUnderLock + 8),
      0LL);
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( v5 )
    InetDeleteCompartment(a1, v6);
}
