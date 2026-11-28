/*
 * XREFs of WfpHashtableIteratorGetNext @ 0x1C014B064
 * Callers:
 *     ProcessConnectedUdpRedirect @ 0x1C011FF08 (ProcessConnectedUdpRedirect.c)
 *     WfpAlepFindEndpointsForEDPPolicyChange @ 0x1C013220C (WfpAlepFindEndpointsForEDPPolicyChange.c)
 *     WfpAleEnumEndpoints @ 0x1C0133DDC (WfpAleEnumEndpoints.c)
 *     WfpDestroyAppSidTable @ 0x1C013821C (WfpDestroyAppSidTable.c)
 *     WfpDestroyFilePathTable @ 0x1C013833C (WfpDestroyFilePathTable.c)
 *     WfpRollbackAppSidTableEntries @ 0x1C0139058 (WfpRollbackAppSidTableEntries.c)
 *     WfpRollbackFilePathTableEntries @ 0x1C01390D4 (WfpRollbackFilePathTableEntries.c)
 *     WfpVpnAppTriggerUninit @ 0x1C0139FD0 (WfpVpnAppTriggerUninit.c)
 *     WfpHashtableDestroy @ 0x1C014AF34 (WfpHashtableDestroy.c)
 *     IdpEnumStateEntries @ 0x1C0186D5C (IdpEnumStateEntries.c)
 *     IdpQosUpdateStatistics @ 0x1C0186FF4 (IdpQosUpdateStatistics.c)
 *     IPsecVisitHashTableEntries @ 0x1C02464DC (IPsecVisitHashTableEntries.c)
 *     IPsecDeleteAllFwdStateEntries @ 0x1C02497EC (IPsecDeleteAllFwdStateEntries.c)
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
