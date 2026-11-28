/*
 * XREFs of WfpHashtableRemove @ 0x1C014CB98
 * Callers:
 *     IPSecDeleteFromHashTable @ 0x1C0246270 (IPSecDeleteFromHashTable.c)
 *     IPSecRemoveInboundSaFromLarvalIndex @ 0x1C0246EB4 (IPSecRemoveInboundSaFromLarvalIndex.c)
 *     IPSecRemoveOutboundSaFromTrafficIndex @ 0x1C0246EF4 (IPSecRemoveOutboundSaFromTrafficIndex.c)
 *     IPSecRemoveSAFromSPIIndex @ 0x1C0246FDC (IPSecRemoveSAFromSPIIndex.c)
 *     IPSecDeleteFromS2STunnelInterfaceTable @ 0x1C0247C1C (IPSecDeleteFromS2STunnelInterfaceTable.c)
 *     IPsecCreateFwdStateHelper @ 0x1C0249618 (IPsecCreateFwdStateHelper.c)
 *     IPsecDeleteFwdStateEntry @ 0x1C0249858 (IPsecDeleteFwdStateEntry.c)
 *     IdpDeleteStateEntry @ 0x1C02536AC (IdpDeleteStateEntry.c)
 *     IdpQosCreateFlow @ 0x1C0253B0C (IdpQosCreateFlow.c)
 *     IdpQosDeleteFlow @ 0x1C0253FE4 (IdpQosDeleteFlow.c)
 * Callees:
 *     <none>
 */

BOOLEAN __fastcall WfpHashtableRemove(_RTL_DYNAMIC_HASH_TABLE *a1, _RTL_DYNAMIC_HASH_TABLE_ENTRY *a2)
{
  return RtlRemoveEntryHashTable(a1, a2, 0LL);
}
