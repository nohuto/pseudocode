/*
 * XREFs of IpNlpFeatureFallbackFlush @ 0x1C016A050
 * Callers:
 *     <none>
 * Callees:
 *     RoReferenceEx @ 0x1C00866D0 (RoReferenceEx.c)
 *     IppLocalityDereferenceGlobal @ 0x1C008902C (IppLocalityDereferenceGlobal.c)
 *     IppPersistNetworkTable @ 0x1C00A6854 (IppPersistNetworkTable.c)
 */

void __fastcall IpNlpFeatureFallbackFlush(int a1)
{
  KIRQL v1; // bl
  _LIST_ENTRY *Blink; // rax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v3; // rax
  _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR Enumerator; // [rsp+20h] [rbp-38h] BYREF

  if ( !a1 && RoReferenceEx(&dword_1C0207F90) )
  {
    v1 = KeAcquireSpinLockRaiseToDpc(&qword_1C0207FE8);
    memset(&Enumerator, 0, sizeof(Enumerator));
    if ( dword_1C0207FE0 )
    {
      RtlInitEnumerationHashTable(&HashTable, &Enumerator);
      while ( 1 )
      {
        v3 = RtlEnumerateEntryHashTable(&HashTable, &Enumerator);
        if ( !v3 )
          break;
        Blink = v3[3].Linkage.Blink;
        if ( Blink )
        {
          HIDWORD(Blink->Blink) = 0;
          LOBYTE(Blink[1].Flink) &= ~1u;
          LODWORD(Blink->Blink) = 0;
          HIDWORD(Blink->Flink) = 0;
        }
      }
      RtlEndEnumerationHashTable(&HashTable, &Enumerator);
    }
    KeReleaseSpinLock(&qword_1C0207FE8, v1);
    IppPersistNetworkTable();
    IppLocalityDereferenceGlobal();
  }
}
