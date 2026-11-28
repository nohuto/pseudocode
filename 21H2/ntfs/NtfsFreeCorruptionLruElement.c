/*
 * XREFs of NtfsFreeCorruptionLruElement @ 0x1C02048AC
 * Callers:
 *     NtfsTeardownCorruptionLru @ 0x1C01766C8 (NtfsTeardownCorruptionLru.c)
 *     NtfsRemoveCorruptionLru @ 0x1C0205FF8 (NtfsRemoveCorruptionLru.c)
 *     NtfsTestCorruptionLru @ 0x1C0206A64 (NtfsTestCorruptionLru.c)
 * Callees:
 *     NtfsUninitializeCorruptionReference @ 0x1C02073B8 (NtfsUninitializeCorruptionReference.c)
 */

void __fastcall NtfsFreeCorruptionLruElement(_RTL_DYNAMIC_HASH_TABLE *a1, _RTL_DYNAMIC_HASH_TABLE_ENTRY *a2)
{
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *v2; // rax
  _LIST_ENTRY *Flink; // r8
  _LIST_ENTRY *Blink; // rdx

  v2 = a2 + 1;
  Flink = a2[1].Linkage.Flink;
  if ( (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)Flink->Blink != &a2[1]
    || (Blink = a2[1].Linkage.Blink, (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)Blink->Flink != v2) )
  {
    __fastfail(3u);
  }
  Blink->Flink = Flink;
  Flink->Blink = Blink;
  RtlRemoveEntryHashTable(a1, a2, 0LL);
  --a1[1].DivisorMask;
  NtfsUninitializeCorruptionReference(&a2[1].Signature);
  ExFreePoolWithTag(a2, 0);
}
