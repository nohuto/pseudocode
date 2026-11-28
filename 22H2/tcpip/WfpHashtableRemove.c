/*
 * XREFs of WfpHashtableRemove @ 0x1C014B09C
 * Callers:
 *     WfpAlepTokenInformationCleanup @ 0x1C0049610 (WfpAlepTokenInformationCleanup.c)
 *     WfpAlePreprocessTupleStateEntryDelete @ 0x1C013C8D0 (WfpAlePreprocessTupleStateEntryDelete.c)
 *     IPSecDeleteFromHashTable @ 0x1C0246280 (IPSecDeleteFromHashTable.c)
 *     IPSecRemoveInboundSaFromLarvalIndex @ 0x1C0246EC4 (IPSecRemoveInboundSaFromLarvalIndex.c)
 *     IPSecRemoveOutboundSaFromTrafficIndex @ 0x1C0246F04 (IPSecRemoveOutboundSaFromTrafficIndex.c)
 *     IPSecRemoveSAFromSPIIndex @ 0x1C0246FEC (IPSecRemoveSAFromSPIIndex.c)
 *     IPSecDeleteFromS2STunnelInterfaceTable @ 0x1C0247C3C (IPSecDeleteFromS2STunnelInterfaceTable.c)
 *     IPsecCreateFwdStateHelper @ 0x1C0249638 (IPsecCreateFwdStateHelper.c)
 *     IPsecDeleteFwdStateEntry @ 0x1C0249878 (IPsecDeleteFwdStateEntry.c)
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
