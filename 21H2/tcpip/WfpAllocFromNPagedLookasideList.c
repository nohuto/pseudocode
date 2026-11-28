/*
 * XREFs of WfpAllocFromNPagedLookasideList @ 0x1C014C22C
 * Callers:
 *     WfpSysTimerQueuePassiveCallback @ 0x1C014CE20 (WfpSysTimerQueuePassiveCallback.c)
 *     IPsecAddRecvPacketToBatchingQueue @ 0x1C017E7A0 (IPsecAddRecvPacketToBatchingQueue.c)
 *     IPsecAddRecvPacketToTunnelPacketQueue @ 0x1C0186000 (IPsecAddRecvPacketToTunnelPacketQueue.c)
 *     IdpCreateStateEntry @ 0x1C0188474 (IdpCreateStateEntry.c)
 *     IPSecCreateNsConnEntry @ 0x1C0244E98 (IPSecCreateNsConnEntry.c)
 *     IPSecNlSendTunnelDatagram @ 0x1C02492A8 (IPSecNlSendTunnelDatagram.c)
 *     IPsecCreateFwdStateHelper @ 0x1C024A6D0 (IPsecCreateFwdStateHelper.c)
 *     IPSecCreateNegotiationContext @ 0x1C024BDAC (IPSecCreateNegotiationContext.c)
 *     IPsecAllocateHashObject @ 0x1C024D71C (IPsecAllocateHashObject.c)
 *     IPSecAllocateAndQueueWorkItem @ 0x1C024DDE4 (IPSecAllocateAndQueueWorkItem.c)
 *     IPSecUpcallNotifyClearTextResponse @ 0x1C02503E8 (IPSecUpcallNotifyClearTextResponse.c)
 *     IdpQosCreateFlow @ 0x1C0254B0C (IdpQosCreateFlow.c)
 *     IdpQosCreatePacerHandle @ 0x1C0254DAC (IdpQosCreatePacerHandle.c)
 * Callees:
 *     WfpReportError @ 0x1C0065394 (WfpReportError.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C00867A0 (WfpReportSysErrorAsNtStatus.c)
 *     ExAllocateFromNPagedLookasideList @ 0x1C0149D48 (ExAllocateFromNPagedLookasideList.c)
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
