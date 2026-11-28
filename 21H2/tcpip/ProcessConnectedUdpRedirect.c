/*
 * XREFs of ProcessConnectedUdpRedirect @ 0x1C0121678
 * Callers:
 *     ProcessALEForTransportPacket @ 0x1C006D4B0 (ProcessALEForTransportPacket.c)
 * Callees:
 *     INETADDR_SETSOCKADDR @ 0x1C001CC00 (INETADDR_SETSOCKADDR.c)
 *     __security_check_cookie @ 0x1C00A70F0 (__security_check_cookie.c)
 *     memset @ 0x1C00AAA40 (memset.c)
 *     INETADDR_ISEQUAL @ 0x1C0100A54 (INETADDR_ISEQUAL.c)
 *     WfpHashtableIteratorGetNext @ 0x1C014C8D0 (WfpHashtableIteratorGetNext.c)
 */

void __fastcall ProcessConnectedUdpRedirect(
        PKSPIN_LOCK *a1,
        __int16 a2,
        __int128 *a3,
        __int16 a4,
        __int64 a5,
        _DWORD *a6,
        _QWORD *a7)
{
  PKSPIN_LOCK v11; // rbx
  _RTL_DYNAMIC_HASH_TABLE *v12; // rbx
  __int64 v13; // r8
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+38h] [rbp-D0h] BYREF
  __int64 HashTable; // [rsp+50h] [rbp-B8h]
  PRTL_DYNAMIC_HASH_TABLE HashTable_8[6]; // [rsp+58h] [rbp-B0h] BYREF
  _BYTE v17[128]; // [rsp+88h] [rbp-80h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  HashTable = 0LL;
  memset(HashTable_8, 0, sizeof(HashTable_8));
  memset(v17, 0, sizeof(v17));
  INETADDR_SETSOCKADDR(a2, (__int64)v17, a3, *(_DWORD *)(a5 + 8), a4);
  *a6 = 0;
  v11 = *a1;
  KeAcquireInStackQueuedSpinLock(*a1, (PKLOCK_QUEUE_HANDLE)&LockHandle.LockQueue.Lock);
  while ( *((_DWORD *)v11 + 2) )
    ;
  v12 = (_RTL_DYNAMIC_HASH_TABLE *)(*a1)[87];
  RtlInitEnumerationHashTable(v12, (PRTL_DYNAMIC_HASH_TABLE_ENUMERATOR)&HashTable_8[1]);
  HashTable_8[0] = v12;
  while ( (unsigned int)WfpHashtableIteratorGetNext(HashTable_8, &LockHandle) )
  {
    if ( INETADDR_ISEQUAL((__int64)v17, (__int16 *)&LockHandle.LockQueue.Next[11].Lock) )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v13 + 360));
      *a7 = v13;
      break;
    }
  }
  RtlEndEnumerationHashTable(HashTable_8[0], (PRTL_DYNAMIC_HASH_TABLE_ENUMERATOR)&HashTable_8[1]);
  KeReleaseInStackQueuedSpinLock((PKLOCK_QUEUE_HANDLE)&LockHandle.LockQueue.Lock);
}
