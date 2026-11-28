/*
 * XREFs of TcpRepartitionTupleTable @ 0x1C010ED28
 * Callers:
 *     TcpRepartitionState @ 0x1C010DE10 (TcpRepartitionState.c)
 * Callees:
 *     <none>
 */

void __fastcall TcpRepartitionTupleTable(unsigned __int16 a1)
{
  __int64 v1; // r14
  _RTL_DYNAMIC_HASH_TABLE *v2; // rdi
  char *v3; // rsi
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v4; // rax
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *v5; // rbx
  _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR Enumerator; // [rsp+20h] [rbp-38h] BYREF

  memset(&Enumerator, 0, sizeof(Enumerator));
  v1 = 192LL * a1;
  v2 = (_RTL_DYNAMIC_HASH_TABLE *)((char *)PartitionTable + v1 + 24);
  RtlInitEnumerationHashTable(v2, &Enumerator);
  while ( 1 )
  {
    v4 = RtlEnumerateEntryHashTable(v2, &Enumerator);
    v5 = v4;
    if ( !v4 )
      break;
    v3 = (char *)PartitionTable + 192 * (v4->Signature % (unsigned __int16)PartitionCount);
    if ( v3 != (char *)PartitionTable + v1 )
    {
      RtlRemoveEntryHashTable(v2, v4, 0LL);
      RtlInsertEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v3 + 24), v5, v5->Signature, 0LL);
    }
  }
  RtlEndEnumerationHashTable(v2, &Enumerator);
}
