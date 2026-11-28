/*
 * XREFs of WfpCreateFastRWLock @ 0x1C014B778
 * Callers:
 *     AleInitMasterHashTable @ 0x1C012CF18 (AleInitMasterHashTable.c)
 *     WfpAleInitializeRemoteEndpointPartition @ 0x1C013489C (WfpAleInitializeRemoteEndpointPartition.c)
 *     WfpVpnAppTriggerInit @ 0x1C0139E40 (WfpVpnAppTriggerInit.c)
 *     WfpInitializeTimerManager @ 0x1C014B104 (WfpInitializeTimerManager.c)
 *     IPsecFwAddFlowContext @ 0x1C017D2D0 (IPsecFwAddFlowContext.c)
 *     IPSecCreateSa @ 0x1C01800F4 (IPSecCreateSa.c)
 *     IPsecInitS2STunnelInterfaceTable @ 0x1C0184704 (IPsecInitS2STunnelInterfaceTable.c)
 *     IPSecCreateItomIfdb @ 0x1C02438CC (IPSecCreateItomIfdb.c)
 *     IPSecInitializeNsConnectionModule @ 0x1C02440C0 (IPSecInitializeNsConnectionModule.c)
 *     IPsecInitMasterHashTable @ 0x1C0246444 (IPsecInitMasterHashTable.c)
 *     IPsecFwdStateInit @ 0x1C0249BD4 (IPsecFwdStateInit.c)
 *     IdpStateInit @ 0x1C025389C (IdpStateInit.c)
 *     IdpQosInit @ 0x1C0254138 (IdpQosInit.c)
 * Callees:
 *     WfpReportError @ 0x1C0010E44 (WfpReportError.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C008519C (WfpReportSysErrorAsNtStatus.c)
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
