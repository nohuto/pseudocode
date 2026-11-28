/*
 * XREFs of WfpRollbackAppSidTableEntries @ 0x1C013AC58
 * Callers:
 *     WfpSetVpnTriggerSids @ 0x1C013B53C (WfpSetVpnTriggerSids.c)
 * Callees:
 *     WfpHashtableIteratorGetNext @ 0x1C014CB60 (WfpHashtableIteratorGetNext.c)
 */

void WfpRollbackAppSidTableEntries()
{
  PRTL_DYNAMIC_HASH_TABLE v0; // rbx
  __int128 HashTable; // [rsp+20h] [rbp-38h] BYREF
  __int128 Enumerator_8; // [rsp+30h] [rbp-28h]
  __int128 Enumerator_24; // [rsp+40h] [rbp-18h]
  __int64 v4; // [rsp+60h] [rbp+8h] BYREF

  v0 = appSidTable;
  v4 = 0LL;
  HashTable = 0LL;
  Enumerator_8 = 0LL;
  Enumerator_24 = 0LL;
  RtlInitEnumerationHashTable(appSidTable, (PRTL_DYNAMIC_HASH_TABLE_ENUMERATOR)((char *)&HashTable + 8));
  *(_QWORD *)&HashTable = v0;
  while ( (unsigned int)WfpHashtableIteratorGetNext(&HashTable, &v4) )
    *(_BYTE *)(v4 + 52) = 0;
  RtlEndEnumerationHashTable(
    (PRTL_DYNAMIC_HASH_TABLE)HashTable,
    (PRTL_DYNAMIC_HASH_TABLE_ENUMERATOR)((char *)&HashTable + 8));
}
