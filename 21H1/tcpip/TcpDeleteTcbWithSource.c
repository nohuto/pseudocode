/*
 * XREFs of TcpDeleteTcbWithSource @ 0x1C0102CF0
 * Callers:
 *     TcpNlClientLocalAddressChange @ 0x1C008C360 (TcpNlClientLocalAddressChange.c)
 *     TcpNlClientTerminateConnection @ 0x1C0119E10 (TcpNlClientTerminateConnection.c)
 * Callees:
 *     TcpDereferenceTcb @ 0x1C000BB04 (TcpDereferenceTcb.c)
 *     TcpSystemAbortTcb @ 0x1C01075C4 (TcpSystemAbortTcb.c)
 */

void __fastcall TcpDeleteTcbWithSource(_LIST_ENTRY *a1, char a2, char a3)
{
  unsigned __int16 v6; // si
  PRTL_DYNAMIC_HASH_TABLE *v7; // rbx
  PKSPIN_LOCK v8; // rdi
  __int64 p_Blink; // rdi
  _LIST_ENTRY *Blink; // rcx
  PKSPIN_LOCK v11; // r14
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v12; // rax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-40h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR Enumerator; // [rsp+38h] [rbp-28h] BYREF

  v6 = 0;
  memset(&Enumerator, 0, sizeof(Enumerator));
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( PartitionCount )
  {
    do
    {
      v7 = (PRTL_DYNAMIC_HASH_TABLE *)((char *)PartitionTable + 192 * v6);
      v8 = (PKSPIN_LOCK)*v7;
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)&(*v7)->Flags, &LockHandle);
      while ( *((_DWORD *)v8 + 2) )
        ;
      RtlInitEnumerationHashTable(v7[1], &Enumerator);
      while ( 1 )
      {
        v12 = RtlEnumerateEntryHashTable(v7[1], &Enumerator);
        if ( !v12 )
          break;
        p_Blink = (__int64)&v12[-2].Linkage.Blink;
        Blink = v12[-1].Linkage.Blink;
        if ( Blink->Flink == a1
          && (!a2 || (*(_DWORD *)(p_Blink + 692) & 0x40) == 0)
          && (!a3 || (BYTE1(Blink[2].Blink) & 4) == 0) )
        {
          _InterlockedIncrement((volatile signed __int32 *)(p_Blink + 104));
          KeReleaseInStackQueuedSpinLock(&LockHandle);
          TcpSystemAbortTcb((PKSPIN_LOCK)p_Blink);
          v11 = (PKSPIN_LOCK)*v7;
          KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)&(*v7)->Flags, &LockHandle);
          while ( *((_DWORD *)v11 + 2) )
            ;
          TcpDereferenceTcb(p_Blink);
        }
      }
      RtlEndEnumerationHashTable(v7[1], &Enumerator);
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      ++v6;
    }
    while ( v6 < (unsigned __int16)PartitionCount );
  }
}
