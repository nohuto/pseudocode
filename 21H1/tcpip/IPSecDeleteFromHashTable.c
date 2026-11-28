/*
 * XREFs of IPSecDeleteFromHashTable @ 0x1C0246270
 * Callers:
 *     IPSecDeleteNsConnEntry @ 0x1C018470C (IPSecDeleteNsConnEntry.c)
 *     IPSecRemoveInboundSaFromTrafficIndex @ 0x1C0185410 (IPSecRemoveInboundSaFromTrafficIndex.c)
 * Callees:
 *     WfpRestructureHashtable @ 0x1C00907EC (WfpRestructureHashtable.c)
 *     WfpHashtableRemove @ 0x1C014CB98 (WfpHashtableRemove.c)
 */

char __fastcall IPSecDeleteFromHashTable(_RTL_DYNAMIC_HASH_TABLE_ENTRY *a1)
{
  WfpHashtableRemove(&gIPsecMasterHashTable, a1);
  return WfpRestructureHashtable(&gIPsecMasterHashTable);
}
