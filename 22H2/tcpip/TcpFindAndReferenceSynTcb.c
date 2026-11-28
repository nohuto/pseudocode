/*
 * XREFs of TcpFindAndReferenceSynTcb @ 0x1C010ED64
 * Callers:
 *     TcpGetConnectionObject @ 0x1C00256AC (TcpGetConnectionObject.c)
 *     TcpSetConnectionObject @ 0x1C0063B0C (TcpSetConnectionObject.c)
 * Callees:
 *     INET_ADDR_EQUAL @ 0x1C0025A5C (INET_ADDR_EQUAL.c)
 *     TcpGetAndReadLockPartitionAtDpcLevel @ 0x1C0025A8C (TcpGetAndReadLockPartitionAtDpcLevel.c)
 *     TcpComputeHashKey @ 0x1C0025AEC (TcpComputeHashKey.c)
 */

_LIST_ENTRY **__fastcall TcpFindAndReferenceSynTcb(
        __int64 a1,
        __int64 a2,
        unsigned __int16 a3,
        __int64 a4,
        unsigned __int16 a5)
{
  unsigned int v9; // ebx
  PKSPIN_LOCK *LockPartitionAtDpcLevel; // rdi
  PRTL_DYNAMIC_HASH_TABLE_ENTRY i; // rax
  _LIST_ENTRY **p_Blink; // rbx
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+30h] [rbp-38h] BYREF

  v9 = TcpComputeHashKey(a1, a2, a4, a5, a3, 1);
  memset(&Context, 0, sizeof(Context));
  LockPartitionAtDpcLevel = TcpGetAndReadLockPartitionAtDpcLevel(v9);
  for ( i = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)LockPartitionAtDpcLevel[1] + 3, v9, &Context);
        ;
        i = RtlGetNextEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)LockPartitionAtDpcLevel[1] + 3, &Context) )
  {
    if ( !i )
    {
      _InterlockedDecrement((volatile signed __int32 *)*LockPartitionAtDpcLevel + 2);
      return 0LL;
    }
    p_Blink = &i[-1].Linkage.Blink;
    if ( HIWORD(i[4].Linkage.Blink) == a5
      && *((_WORD *)p_Blink + 62) == a3
      && p_Blink[9] == (_LIST_ENTRY *)a1
      && p_Blink[10] == (_LIST_ENTRY *)a2
      && INET_ADDR_EQUAL(*(_WORD *)(a1 + 24), (__int64)(p_Blink + 13), a4) )
    {
      break;
    }
  }
  _InterlockedIncrement((volatile signed __int32 *)p_Blink + 2);
  _InterlockedDecrement((volatile signed __int32 *)*LockPartitionAtDpcLevel + 2);
  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)p_Blink);
  return p_Blink;
}
