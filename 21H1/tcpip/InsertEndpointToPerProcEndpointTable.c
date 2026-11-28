/*
 * XREFs of InsertEndpointToPerProcEndpointTable @ 0x1C0020AE8
 * Callers:
 *     InetReplacePortEndpoint @ 0x1C0020900 (InetReplacePortEndpoint.c)
 *     InsertEndpointInAssignment @ 0x1C00209F8 (InsertEndpointInAssignment.c)
 * Callees:
 *     ComputePerProcHash @ 0x1C00F1D78 (ComputePerProcHash.c)
 */

char __fastcall InsertEndpointToPerProcEndpointTable(__int64 a1, __int64 a2)
{
  PRTL_DYNAMIC_HASH_TABLE_ENTRY NextEntryHashTable; // rax
  unsigned __int64 v4; // rbx
  unsigned int v5; // eax
  _RTL_DYNAMIC_HASH_TABLE *v6; // rcx
  ULONG_PTR v7; // rsi
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+20h] [rbp-28h] BYREF

  Context.Signature = 0LL;
  LODWORD(NextEntryHashTable) = *(_DWORD *)a1;
  if ( (*(_DWORD *)a1 & 2) != 0 )
  {
    v4 = a2 & 0xFFFFFFFFFFFFFFFCuLL;
    v5 = ComputePerProcHash(
           *(unsigned __int16 *)((a2 & 0xFFFFFFFFFFFFFFFCuLL) + 50),
           *(unsigned __int16 *)((a2 & 0xFFFFFFFFFFFFFFFCuLL) + 54),
           *(_QWORD *)((a2 & 0xFFFFFFFFFFFFFFFCuLL) + 56));
    v6 = *(_RTL_DYNAMIC_HASH_TABLE **)(a1 + 24);
    *(_OWORD *)&Context.ChainHead = 0LL;
    v7 = v5;
    NextEntryHashTable = RtlLookupEntryHashTable(v6, v5, &Context);
    if ( !NextEntryHashTable )
      goto LABEL_9;
    do
    {
      if ( WORD1(NextEntryHashTable[1].Linkage.Flink) == *(_WORD *)(v4 + 50)
        && HIWORD(NextEntryHashTable[1].Linkage.Flink) == *(_WORD *)(v4 + 54)
        && NextEntryHashTable[1].Linkage.Blink == *(_LIST_ENTRY **)(v4 + 56) )
      {
        break;
      }
      NextEntryHashTable = RtlGetNextEntryHashTable(*(PRTL_DYNAMIC_HASH_TABLE *)(a1 + 24), &Context);
    }
    while ( NextEntryHashTable );
    if ( !NextEntryHashTable )
    {
LABEL_9:
      *(_BYTE *)(v4 + 52) = 1;
      LOBYTE(NextEntryHashTable) = RtlInsertEntryHashTable(
                                     *(PRTL_DYNAMIC_HASH_TABLE *)(a1 + 24),
                                     (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(v4 + 24),
                                     v7,
                                     &Context);
    }
  }
  return (char)NextEntryHashTable;
}
