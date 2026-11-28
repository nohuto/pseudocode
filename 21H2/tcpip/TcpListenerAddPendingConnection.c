/*
 * XREFs of TcpListenerAddPendingConnection @ 0x1C010B238
 * Callers:
 *     TcpInspectConnectionOnListener @ 0x1C010AE54 (TcpInspectConnectionOnListener.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpListenerAddPendingConnection(__int64 a1, ULONG_PTR a2, int a3)
{
  unsigned int v6; // ebx
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *PoolWithTag; // rax

  v6 = 0;
  PoolWithTag = (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)ExAllocatePoolWithTag((POOL_TYPE)512, 0x28uLL, 0x43506354u);
  if ( PoolWithTag )
  {
    PoolWithTag[1].Linkage.Flink = (_LIST_ENTRY *)a2;
    LODWORD(PoolWithTag[1].Linkage.Blink) = a3;
    PoolWithTag->Signature = a2;
    RtlInsertEntryHashTable(*(PRTL_DYNAMIC_HASH_TABLE *)(a1 + 224), PoolWithTag, a2, 0LL);
  }
  else
  {
    return (unsigned int)-1073741801;
  }
  return v6;
}
