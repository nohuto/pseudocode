/*
 * XREFs of IppRestructureHashTableUnderLock @ 0x1C0070328
 * Callers:
 *     IppInsertNeighbor @ 0x1C006FFE0 (IppInsertNeighbor.c)
 *     IppCreateForwardPath @ 0x1C0156E54 (IppCreateForwardPath.c)
 *     IppInsertReassembly @ 0x1C01786C0 (IppInsertReassembly.c)
 * Callees:
 *     <none>
 */

char __fastcall IppRestructureHashTableUnderLock(PRTL_DYNAMIC_HASH_TABLE HashTable)
{
  ULONG v2; // eax
  int v3; // edi

  v2 = 4 * HashTable->NonEmptyBuckets;
  v3 = 8;
  if ( HashTable->NumEntries > v2 )
  {
    do
    {
      LOBYTE(v2) = RtlExpandHashTable(HashTable);
      if ( !(_BYTE)v2 )
        break;
      --v3;
      v2 = 4 * HashTable->NonEmptyBuckets;
      if ( HashTable->NumEntries <= v2 )
        break;
    }
    while ( v3 );
  }
  return v2;
}
