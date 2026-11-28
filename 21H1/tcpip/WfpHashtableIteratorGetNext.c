/*
 * XREFs of WfpHashtableIteratorGetNext @ 0x1C014CB60
 * Callers:
 *     ProcessConnectedUdpRedirect @ 0x1C012198C (ProcessConnectedUdpRedirect.c)
 *     WfpAlepFindEndpointsForEDPPolicyChange @ 0x1C0133E38 (WfpAlepFindEndpointsForEDPPolicyChange.c)
 *     WfpAleEnumEndpoints @ 0x1C01359EC (WfpAleEnumEndpoints.c)
 *     WfpDestroyAppSidTable @ 0x1C0139E1C (WfpDestroyAppSidTable.c)
 *     WfpDestroyFilePathTable @ 0x1C0139F3C (WfpDestroyFilePathTable.c)
 *     WfpRollbackAppSidTableEntries @ 0x1C013AC58 (WfpRollbackAppSidTableEntries.c)
 *     WfpRollbackFilePathTableEntries @ 0x1C013ACD4 (WfpRollbackFilePathTableEntries.c)
 *     WfpVpnAppTriggerUninit @ 0x1C013BBD0 (WfpVpnAppTriggerUninit.c)
 *     WfpHashtableDestroy @ 0x1C014CA04 (WfpHashtableDestroy.c)
 *     IdpEnumStateEntries @ 0x1C018870C (IdpEnumStateEntries.c)
 *     IdpQosUpdateStatistics @ 0x1C01889A4 (IdpQosUpdateStatistics.c)
 *     IPsecVisitHashTableEntries @ 0x1C02464CC (IPsecVisitHashTableEntries.c)
 *     IPsecDeleteAllFwdStateEntries @ 0x1C02497CC (IPsecDeleteAllFwdStateEntries.c)
 *     IdpDeleteAllStateEntries @ 0x1C0253624 (IdpDeleteAllStateEntries.c)
 *     IdpQosDeleteAllFlows @ 0x1C0253F5C (IdpQosDeleteAllFlows.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall WfpHashtableIteratorGetNext(__int64 a1, PRTL_DYNAMIC_HASH_TABLE_ENTRY *a2)
{
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v3; // rax

  v3 = RtlEnumerateEntryHashTable(*(PRTL_DYNAMIC_HASH_TABLE *)a1, (PRTL_DYNAMIC_HASH_TABLE_ENUMERATOR)(a1 + 8));
  *a2 = v3;
  return v3 != 0LL;
}
