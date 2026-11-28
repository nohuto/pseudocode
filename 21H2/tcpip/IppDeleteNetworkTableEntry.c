/*
 * XREFs of IppDeleteNetworkTableEntry @ 0x1C016A4C8
 * Callers:
 *     IppPersistAndDeleteLocationTableForNetwork @ 0x1C0089054 (IppPersistAndDeleteLocationTableForNetwork.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IppDeleteNetworkTableEntry(_RTL_DYNAMIC_HASH_TABLE_ENTRY *P)
{
  _LIST_ENTRY *Blink; // rcx

  RtlRemoveEntryHashTable(&HashTable, P, 0LL);
  Blink = P[3].Linkage.Blink;
  if ( Blink )
    ExFreePoolWithTag(Blink, 0x78436246u);
  ExFreePoolWithTag(P, 0x636C5049u);
  --dword_1C0207FE0;
  return 0LL;
}
