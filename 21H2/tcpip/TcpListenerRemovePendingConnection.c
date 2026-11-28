/*
 * XREFs of TcpListenerRemovePendingConnection @ 0x1C010B2C4
 * Callers:
 *     TcpCreateAndAcceptTcbComplete @ 0x1C006F200 (TcpCreateAndAcceptTcbComplete.c)
 *     TcpInspectConnectionOnListener @ 0x1C010AE54 (TcpInspectConnectionOnListener.c)
 *     TcpResumeConnectionOnListener @ 0x1C010B4D0 (TcpResumeConnectionOnListener.c)
 *     TcpCleanupSynTcb @ 0x1C010F9B0 (TcpCleanupSynTcb.c)
 * Callees:
 *     <none>
 */

void __fastcall TcpListenerRemovePendingConnection(__int64 a1, ULONG_PTR a2, int a3)
{
  _RTL_DYNAMIC_HASH_TABLE *v5; // rcx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v6; // rdi
  PRTL_DYNAMIC_HASH_TABLE_ENTRY i; // rax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v9; // rbx
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+20h] [rbp-28h] BYREF

  v5 = *(_RTL_DYNAMIC_HASH_TABLE **)(a1 + 224);
  v6 = 0LL;
  memset(&Context, 0, sizeof(Context));
  for ( i = RtlLookupEntryHashTable(v5, a2, &Context);
        ;
        i = RtlGetNextEntryHashTable(*(PRTL_DYNAMIC_HASH_TABLE *)(a1 + 224), &Context) )
  {
    v9 = i;
    if ( !i )
      break;
    if ( i[1].Linkage.Flink == (_LIST_ENTRY *)a2 && LODWORD(i[1].Linkage.Blink) == a3 )
    {
      RtlRemoveEntryHashTable(*(PRTL_DYNAMIC_HASH_TABLE *)(a1 + 224), i, 0LL);
      v6 = v9;
      break;
    }
  }
  ExFreePoolWithTag(v6, 0);
}
