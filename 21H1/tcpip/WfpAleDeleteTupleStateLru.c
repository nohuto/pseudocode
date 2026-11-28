/*
 * XREFs of WfpAleDeleteTupleStateLru @ 0x1C013DF20
 * Callers:
 *     WfpAleFindTupleStateEntry @ 0x1C013DFA4 (WfpAleFindTupleStateEntry.c)
 * Callees:
 *     WfpAleDestroyTupleEntry @ 0x1C013DF74 (WfpAleDestroyTupleEntry.c)
 */

__int64 __fastcall WfpAleDeleteTupleStateLru(__int64 a1)
{
  __int64 v1; // rbx

  v1 = a1 - 24;
  RtlRemoveEntryHashTable(&gAleMasterHashTable, (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(a1 - 24), 0LL);
  _InterlockedDecrement(&dword_1C0207744);
  if ( (unsigned int)(*(_DWORD *)(v1 + 120) - 2) <= 1 )
    _InterlockedDecrement(&dword_1C0207748);
  return WfpAleDestroyTupleEntry(v1);
}
