/*
 * XREFs of WfpCreateFastRWLock @ 0x1C014CFE8
 * Callers:
 *     AleInitMasterHashTable @ 0x1C012E778 (AleInitMasterHashTable.c)
 *     WfpAleInitializeRemoteEndpointPartition @ 0x1C01361FC (WfpAleInitializeRemoteEndpointPartition.c)
 *     WfpVpnAppTriggerInit @ 0x1C013B840 (WfpVpnAppTriggerInit.c)
 *     WfpInitializeTimerManager @ 0x1C014C970 (WfpInitializeTimerManager.c)
 *     IPsecFwAddFlowContext @ 0x1C017ECF0 (IPsecFwAddFlowContext.c)
 *     IPSecCreateSa @ 0x1C0181B44 (IPSecCreateSa.c)
 *     IPsecInitS2STunnelInterfaceTable @ 0x1C0186184 (IPsecInitS2STunnelInterfaceTable.c)
 *     IPSecCreateItomIfdb @ 0x1C02448F4 (IPSecCreateItomIfdb.c)
 *     IPSecInitializeNsConnectionModule @ 0x1C02450E8 (IPSecInitializeNsConnectionModule.c)
 *     IPsecInitMasterHashTable @ 0x1C02474B4 (IPsecInitMasterHashTable.c)
 *     IPsecFwdStateInit @ 0x1C024AC6C (IPsecFwdStateInit.c)
 *     IdpStateInit @ 0x1C025489C (IdpStateInit.c)
 *     IdpQosInit @ 0x1C0255138 (IdpQosInit.c)
 * Callees:
 *     WfpReportError @ 0x1C0065394 (WfpReportError.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C00867A0 (WfpReportSysErrorAsNtStatus.c)
 */

__int64 __fastcall WfpCreateFastRWLock(PNDIS_RW_LOCK_EX *a1)
{
  __int64 v2; // rbx
  PNDIS_RW_LOCK_EX RWLock; // rax
  __int64 v4; // rcx

  v2 = 0LL;
  RWLock = NdisAllocateRWLock(gNdisGenericObject);
  if ( RWLock )
    *a1 = RWLock;
  else
    v2 = WfpReportSysErrorAsNtStatus(v4, (int)"NdisAllocateRWLock", -1073741801);
  if ( v2 )
    WfpReportError(v2, (int)"WfpCreateFastRWLock");
  return v2;
}
