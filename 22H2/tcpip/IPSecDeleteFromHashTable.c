/*
 * XREFs of IPSecDeleteFromHashTable @ 0x1C0246280
 * Callers:
 *     IPSecDeleteNsConnEntry @ 0x1C0182DEC (IPSecDeleteNsConnEntry.c)
 *     IPSecRemoveInboundSaFromTrafficIndex @ 0x1C0183AFC (IPSecRemoveInboundSaFromTrafficIndex.c)
 * Callees:
 *     WfpRestructureHashtable @ 0x1C0096314 (WfpRestructureHashtable.c)
 *     WfpHashtableRemove @ 0x1C014B09C (WfpHashtableRemove.c)
 */

char __fastcall IPSecDeleteFromHashTable(_RTL_DYNAMIC_HASH_TABLE_ENTRY *a1)
{
  WfpHashtableRemove(&gIPsecMasterHashTable, a1);
  return WfpRestructureHashtable(&gIPsecMasterHashTable);
}
