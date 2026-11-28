/*
 * XREFs of WfpCreateFastRWLock @ 0x1C014D278
 * Callers:
 *     AleInitMasterHashTable @ 0x1C012E9D8 (AleInitMasterHashTable.c)
 *     WfpAleInitializeRemoteEndpointPartition @ 0x1C01364AC (WfpAleInitializeRemoteEndpointPartition.c)
 *     WfpVpnAppTriggerInit @ 0x1C013BA40 (WfpVpnAppTriggerInit.c)
 *     WfpInitializeTimerManager @ 0x1C014CC00 (WfpInitializeTimerManager.c)
 *     IPsecFwAddFlowContext @ 0x1C017EBF0 (IPsecFwAddFlowContext.c)
 *     IPSecCreateSa @ 0x1C0181A14 (IPSecCreateSa.c)
 *     IPsecInitS2STunnelInterfaceTable @ 0x1C01860B4 (IPsecInitS2STunnelInterfaceTable.c)
 *     IPSecCreateItomIfdb @ 0x1C02438BC (IPSecCreateItomIfdb.c)
 *     IPSecInitializeNsConnectionModule @ 0x1C02440B0 (IPSecInitializeNsConnectionModule.c)
 *     IPsecInitMasterHashTable @ 0x1C0246434 (IPsecInitMasterHashTable.c)
 *     IPsecFwdStateInit @ 0x1C0249BB4 (IPsecFwdStateInit.c)
 *     IdpStateInit @ 0x1C025389C (IdpStateInit.c)
 *     IdpQosInit @ 0x1C0254138 (IdpQosInit.c)
 * Callees:
 *     WfpReportError @ 0x1C005C754 (WfpReportError.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C007E998 (WfpReportSysErrorAsNtStatus.c)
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
