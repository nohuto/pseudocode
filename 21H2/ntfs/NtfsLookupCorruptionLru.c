/*
 * XREFs of NtfsLookupCorruptionLru @ 0x1C02058D0
 * Callers:
 *     NtfsRemoveCorruptionLru @ 0x1C0205FF8 (NtfsRemoveCorruptionLru.c)
 *     NtfsTestCorruptionLru @ 0x1C0206A64 (NtfsTestCorruptionLru.c)
 * Callees:
 *     memcmp @ 0x1C0036880 (memcmp.c)
 */

PRTL_DYNAMIC_HASH_TABLE_ENTRY __fastcall NtfsLookupCorruptionLru(
        ULONG_PTR Signature,
        __int64 a2,
        _RTL_DYNAMIC_HASH_TABLE *a3)
{
  PRTL_DYNAMIC_HASH_TABLE_ENTRY i; // rax
  const void *v6; // rcx
  unsigned int v7; // eax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v8; // rbx
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+20h] [rbp-28h] BYREF

  memset(&Context, 0, sizeof(Context));
  for ( i = RtlLookupEntryHashTable(a3, (unsigned int)Signature, &Context); ; i = RtlGetNextEntryHashTable(a3, &Context) )
  {
    v8 = i;
    if ( !i )
      return 0LL;
    v6 = (const void *)(i[1].Signature + 24);
    v7 = *(_DWORD *)(i[1].Signature + 28);
    if ( v7 == *(_DWORD *)(*(_QWORD *)a2 + 28LL) && !memcmp(v6, (const void *)(*(_QWORD *)a2 + 24LL), v7) )
      break;
  }
  return v8;
}
