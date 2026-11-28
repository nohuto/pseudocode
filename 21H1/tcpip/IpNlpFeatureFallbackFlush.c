/*
 * XREFs of IpNlpFeatureFallbackFlush @ 0x1C016A0B0
 * Callers:
 *     <none>
 * Callees:
 *     IppLocalityDereferenceGlobal @ 0x1C0071148 (IppLocalityDereferenceGlobal.c)
 *     RoReferenceEx @ 0x1C0071360 (RoReferenceEx.c)
 *     IppPersistNetworkTable @ 0x1C009A954 (IppPersistNetworkTable.c)
 */

void __fastcall IpNlpFeatureFallbackFlush(int a1)
{
  KIRQL v1; // bl
  _LIST_ENTRY *Blink; // rax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v3; // rax
  _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR Enumerator; // [rsp+20h] [rbp-38h] BYREF

  if ( !a1 && RoReferenceEx(&dword_1C0206D90) )
  {
    v1 = KeAcquireSpinLockRaiseToDpc(&qword_1C0206DE8);
    memset(&Enumerator, 0, sizeof(Enumerator));
    if ( dword_1C0206DE0 )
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
    KeReleaseSpinLock(&qword_1C0206DE8, v1);
    IppPersistNetworkTable();
    IppLocalityDereferenceGlobal();
  }
}
