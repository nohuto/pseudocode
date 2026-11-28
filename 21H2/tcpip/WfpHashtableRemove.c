/*
 * XREFs of WfpHashtableRemove @ 0x1C014C908
 * Callers:
 *     WfpAleReleaseCredentialInformation @ 0x1C00196E0 (WfpAleReleaseCredentialInformation.c)
 *     WfpAlepTokenInformationCleanup @ 0x1C001C6F0 (WfpAlepTokenInformationCleanup.c)
 *     WfpAleInsertCredentialInformation @ 0x1C00A030C (WfpAleInsertCredentialInformation.c)
 *     WfpAlePreprocessTupleStateEntryDelete @ 0x1C013E320 (WfpAlePreprocessTupleStateEntryDelete.c)
 *     IPSecDeleteFromHashTable @ 0x1C02472D0 (IPSecDeleteFromHashTable.c)
 *     IPSecRemoveInboundSaFromLarvalIndex @ 0x1C0247F34 (IPSecRemoveInboundSaFromLarvalIndex.c)
 *     IPSecRemoveOutboundSaFromTrafficIndex @ 0x1C0247F74 (IPSecRemoveOutboundSaFromTrafficIndex.c)
 *     IPSecRemoveSAFromSPIIndex @ 0x1C024805C (IPSecRemoveSAFromSPIIndex.c)
 *     IPSecDeleteFromS2STunnelInterfaceTable @ 0x1C0248CBC (IPSecDeleteFromS2STunnelInterfaceTable.c)
 *     IPsecCreateFwdStateHelper @ 0x1C024A6D0 (IPsecCreateFwdStateHelper.c)
 *     IPsecDeleteFwdStateEntry @ 0x1C024A910 (IPsecDeleteFwdStateEntry.c)
 *     IdpDeleteStateEntry @ 0x1C02546AC (IdpDeleteStateEntry.c)
 *     IdpQosCreateFlow @ 0x1C0254B0C (IdpQosCreateFlow.c)
 *     IdpQosDeleteFlow @ 0x1C0254FE4 (IdpQosDeleteFlow.c)
 * Callees:
 *     <none>
 */

BOOLEAN __fastcall WfpHashtableRemove(_RTL_DYNAMIC_HASH_TABLE *a1, _RTL_DYNAMIC_HASH_TABLE_ENTRY *a2)
{
  return RtlRemoveEntryHashTable(a1, a2, 0LL);
}
