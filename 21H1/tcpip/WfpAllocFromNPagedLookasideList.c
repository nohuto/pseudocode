/*
 * XREFs of WfpAllocFromNPagedLookasideList @ 0x1C014C630
 * Callers:
 *     WfpSysTimerQueuePassiveCallback @ 0x1C014D0B0 (WfpSysTimerQueuePassiveCallback.c)
 *     IPsecAddRecvPacketToBatchingQueue @ 0x1C017E7C0 (IPsecAddRecvPacketToBatchingQueue.c)
 *     IPsecAddRecvPacketToTunnelPacketQueue @ 0x1C0185F30 (IPsecAddRecvPacketToTunnelPacketQueue.c)
 *     IdpCreateStateEntry @ 0x1C01883A4 (IdpCreateStateEntry.c)
 *     IPSecCreateNsConnEntry @ 0x1C0243E60 (IPSecCreateNsConnEntry.c)
 *     IPSecNlSendTunnelDatagram @ 0x1C02481F0 (IPSecNlSendTunnelDatagram.c)
 *     IPsecCreateFwdStateHelper @ 0x1C0249618 (IPsecCreateFwdStateHelper.c)
 *     IPSecCreateNegotiationContext @ 0x1C024ACFC (IPSecCreateNegotiationContext.c)
 *     IPsecAllocateHashObject @ 0x1C024C66C (IPsecAllocateHashObject.c)
 *     IPSecAllocateAndQueueWorkItem @ 0x1C024CD34 (IPSecAllocateAndQueueWorkItem.c)
 *     IPSecUpcallNotifyClearTextResponse @ 0x1C024F338 (IPSecUpcallNotifyClearTextResponse.c)
 *     IdpQosCreateFlow @ 0x1C0253B0C (IdpQosCreateFlow.c)
 *     IdpQosCreatePacerHandle @ 0x1C0253DAC (IdpQosCreatePacerHandle.c)
 * Callees:
 *     WfpReportError @ 0x1C005C754 (WfpReportError.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C007E998 (WfpReportSysErrorAsNtStatus.c)
 *     ExAllocateFromNPagedLookasideList @ 0x1C0149FC8 (ExAllocateFromNPagedLookasideList.c)
 */

__int64 __fastcall WfpAllocFromNPagedLookasideList(struct _NPAGED_LOOKASIDE_LIST *a1, _QWORD *a2)
{
  __int64 v3; // rdi
  PVOID v4; // rax
  __int64 v5; // rcx
  __int64 v6; // rax

  v3 = 0LL;
  v4 = ExAllocateFromNPagedLookasideList(a1);
  *a2 = v4;
  if ( !v4 )
  {
    v6 = WfpReportSysErrorAsNtStatus(v5, (int)"ExAllocateFromNPagedLookasideList", -1073741801);
    v3 = v6;
    if ( v6 )
      WfpReportError(v6, (int)"WfpAllocFromNPagedLookasideList");
  }
  return v3;
}
