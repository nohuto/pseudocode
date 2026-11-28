/*
 * XREFs of WfpHashtableGetNext @ 0x1C014AFEC
 * Callers:
 *     IPSecLookupInHashTable @ 0x1C0246360 (IPSecLookupInHashTable.c)
 *     IPSecDeleteFromS2STunnelInterfaceTable @ 0x1C0247C3C (IPSecDeleteFromS2STunnelInterfaceTable.c)
 *     IPSecInsertInS2STunnelInterfaceTable @ 0x1C0247E5C (IPSecInsertInS2STunnelInterfaceTable.c)
 *     IPSecLookupS2STunnelInterfaceTable @ 0x1C0247FA8 (IPSecLookupS2STunnelInterfaceTable.c)
 *     IPsecGetFwdStateEntry @ 0x1C024A0D0 (IPsecGetFwdStateEntry.c)
 *     IdpQosLookupFlow @ 0x1C0254224 (IdpQosLookupFlow.c)
 * Callees:
 *     <none>
 */

PRTL_DYNAMIC_HASH_TABLE_ENTRY __fastcall WfpHashtableGetNext(
        _RTL_DYNAMIC_HASH_TABLE *a1,
        _RTL_DYNAMIC_HASH_TABLE_CONTEXT *a2)
{
  return RtlGetNextEntryHashTable(a1, a2);
}
