/*
 * XREFs of WfpFreeToNPagedLookAsideList @ 0x1C014AA70
 * Callers:
 *     WfpSysTimerPassiveCallback @ 0x1C0232150 (WfpSysTimerPassiveCallback.c)
 *     IPSecForwardInboundTunnelFilterCalloutClassifyV4 @ 0x1C023F200 (IPSecForwardInboundTunnelFilterCalloutClassifyV4.c)
 *     IPSecForwardInboundTunnelFilterCalloutClassifyV6 @ 0x1C023F370 (IPSecForwardInboundTunnelFilterCalloutClassifyV6.c)
 *     IPSecForwardOutboundTunnelFilterCalloutClassifyV4 @ 0x1C023F4E0 (IPSecForwardOutboundTunnelFilterCalloutClassifyV4.c)
 *     IPSecForwardOutboundTunnelFilterCalloutClassifyV6 @ 0x1C023F640 (IPSecForwardOutboundTunnelFilterCalloutClassifyV6.c)
 *     IPSecDerefNsConnEntry @ 0x1C0244018 (IPSecDerefNsConnEntry.c)
 *     IPSecDestroyOutboundSessionContextEx @ 0x1C0248F24 (IPSecDestroyOutboundSessionContextEx.c)
 *     IPsecCreateFwdStateHelper @ 0x1C0249638 (IPsecCreateFwdStateHelper.c)
 *     IPsecDeleteFwdStateEntry @ 0x1C0249878 (IPsecDeleteFwdStateEntry.c)
 *     IPsecVerifyFwdStateIdleCallback @ 0x1C024AC00 (IPsecVerifyFwdStateIdleCallback.c)
 *     IPsecCleanupAuthContext @ 0x1C024C700 (IPsecCleanupAuthContext.c)
 *     IPSecAllocateAndQueueWorkItem @ 0x1C024CD54 (IPSecAllocateAndQueueWorkItem.c)
 *     IPSecServiceWorkItems @ 0x1C024CFC0 (IPSecServiceWorkItems.c)
 *     IPSecProcessAsyncUpcallNotifyClearTextResponse @ 0x1C024EF90 (IPSecProcessAsyncUpcallNotifyClearTextResponse.c)
 *     IPSecProcessAsyncUpcallNotifySaNegotiation @ 0x1C024F050 (IPSecProcessAsyncUpcallNotifySaNegotiation.c)
 *     IPSecUpcallNotifyClearTextResponse @ 0x1C024F358 (IPSecUpcallNotifyClearTextResponse.c)
 *     IPSecUpcallNotifySaNegotiation @ 0x1C024F4C0 (IPSecUpcallNotifySaNegotiation.c)
 *     IdpDerefStateEntry @ 0x1C025370C (IdpDerefStateEntry.c)
 *     IdpQosCreateFlow @ 0x1C0253B0C (IdpQosCreateFlow.c)
 *     IdpQosCreatePacerHandle @ 0x1C0253DAC (IdpQosCreatePacerHandle.c)
 *     IdpQosDerefFlow @ 0x1C025405C (IdpQosDerefFlow.c)
 * Callees:
 *     ExFreeToNPagedLookasideList @ 0x1C014853C (ExFreeToNPagedLookasideList.c)
 */

unsigned __int64 __fastcall WfpFreeToNPagedLookAsideList(struct _NPAGED_LOOKASIDE_LIST *a1, PVOID *a2)
{
  unsigned __int64 result; // rax

  ExFreeToNPagedLookasideList(a1, *a2);
  result = 0xBADBADFABADBADFAuLL;
  *a2 = (PVOID)0xBADBADFABADBADFALL;
  return result;
}
