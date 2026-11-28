/*
 * XREFs of WfpHashtableIteratorGetNext @ 0x1C014C8D0
 * Callers:
 *     ProcessConnectedUdpRedirect @ 0x1C0121678 (ProcessConnectedUdpRedirect.c)
 *     WfpAlepFindEndpointsForEDPPolicyChange @ 0x1C0133B0C (WfpAlepFindEndpointsForEDPPolicyChange.c)
 *     WfpAleEnumEndpoints @ 0x1C013573C (WfpAleEnumEndpoints.c)
 *     WfpDestroyAppSidTable @ 0x1C0139C1C (WfpDestroyAppSidTable.c)
 *     WfpDestroyFilePathTable @ 0x1C0139D3C (WfpDestroyFilePathTable.c)
 *     WfpRollbackAppSidTableEntries @ 0x1C013AA58 (WfpRollbackAppSidTableEntries.c)
 *     WfpRollbackFilePathTableEntries @ 0x1C013AAD4 (WfpRollbackFilePathTableEntries.c)
 *     WfpVpnAppTriggerUninit @ 0x1C013B9D0 (WfpVpnAppTriggerUninit.c)
 *     WfpHashtableDestroy @ 0x1C014C7A0 (WfpHashtableDestroy.c)
 *     IdpEnumStateEntries @ 0x1C01887DC (IdpEnumStateEntries.c)
 *     IdpQosUpdateStatistics @ 0x1C0188A74 (IdpQosUpdateStatistics.c)
 *     IPsecVisitHashTableEntries @ 0x1C024754C (IPsecVisitHashTableEntries.c)
 *     IPsecDeleteAllFwdStateEntries @ 0x1C024A884 (IPsecDeleteAllFwdStateEntries.c)
 *     IdpDeleteAllStateEntries @ 0x1C0254624 (IdpDeleteAllStateEntries.c)
 *     IdpQosDeleteAllFlows @ 0x1C0254F5C (IdpQosDeleteAllFlows.c)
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
