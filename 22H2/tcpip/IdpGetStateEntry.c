/*
 * XREFs of IdpGetStateEntry @ 0x1C0186EC8
 * Callers:
 *     IdpProcessStateLookup @ 0x1C025374C (IdpProcessStateLookup.c)
 * Callees:
 *     IdpComputeHashSignature @ 0x1C01869B0 (IdpComputeHashSignature.c)
 */

PRTL_DYNAMIC_HASH_TABLE_ENTRY __fastcall IdpGetStateEntry(__int64 a1, _QWORD *a2)
{
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v4; // rbx
  ULONG_PTR v5; // rax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY NextEntryHashTable; // rax
  unsigned __int64 v7; // rdx
  unsigned __int64 v8; // rdx
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+20h] [rbp-28h] BYREF

  memset(&Context, 0, sizeof(Context));
  v4 = 0LL;
  v5 = IdpComputeHashSignature((unsigned __int8 *)a1);
  if ( !v5 )
    v5 = -1LL;
  NextEntryHashTable = RtlLookupEntryHashTable(&gIdpStateTable, v5, &Context);
  while ( NextEntryHashTable )
  {
    v4 = NextEntryHashTable;
    v7 = *(_QWORD *)a1 - (unsigned __int64)NextEntryHashTable[1].Linkage.Flink;
    if ( *(_LIST_ENTRY **)a1 == NextEntryHashTable[1].Linkage.Flink )
      v7 = *(_QWORD *)(a1 + 8) - (unsigned __int64)NextEntryHashTable[1].Linkage.Blink;
    if ( !v7 )
    {
      v8 = *a2 - NextEntryHashTable[1].Signature;
      if ( *a2 == NextEntryHashTable[1].Signature )
        v8 = a2[1] - (unsigned __int64)NextEntryHashTable[2].Linkage.Flink;
      if ( !v8 )
        break;
    }
    NextEntryHashTable = RtlGetNextEntryHashTable(&gIdpStateTable, &Context);
    v4 = 0LL;
  }
  return v4;
}
