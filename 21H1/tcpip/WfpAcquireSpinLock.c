/*
 * XREFs of WfpAcquireSpinLock @ 0x1C012998C
 * Callers:
 *     IppInspectLocalDatagramsOut @ 0x1C0034480 (IppInspectLocalDatagramsOut.c)
 *     WfpProcessInTransportStackIndication @ 0x1C003AF20 (WfpProcessInTransportStackIndication.c)
 *     WfpProcessOutTransportStackIndication @ 0x1C0040248 (WfpProcessOutTransportStackIndication.c)
 *     WfpAleAuthorizeSend @ 0x1C006A8F4 (WfpAleAuthorizeSend.c)
 *     WfpTlShimInspectRecvTcpDatagram @ 0x1C0076600 (WfpTlShimInspectRecvTcpDatagram.c)
 *     WfpCompleteOrderEntry @ 0x1C0129A94 (WfpCompleteOrderEntry.c)
 *     WfpCreateAndInsertOrderEntry @ 0x1C0129B50 (WfpCreateAndInsertOrderEntry.c)
 *     WfpDerefOrderEntry @ 0x1C0129C6C (WfpDerefOrderEntry.c)
 *     WfpDrainOrderList @ 0x1C0129D3C (WfpDrainOrderList.c)
 *     WfpRefOrderEntry @ 0x1C012A980 (WfpRefOrderEntry.c)
 *     WfpAlepAuthorizeSendCompletion @ 0x1C0138FF0 (WfpAlepAuthorizeSendCompletion.c)
 *     IPSecBfeStateChangeCallback @ 0x1C0186B60 (IPSecBfeStateChangeCallback.c)
 *     IPSecProcessBfeStopNotification @ 0x1C0186C40 (IPSecProcessBfeStopNotification.c)
 *     IdpCheckAndFireStartEvent @ 0x1C0188B04 (IdpCheckAndFireStartEvent.c)
 *     IPsecGetRemoteTokensFromFwdState @ 0x1C024A1BC (IPsecGetRemoteTokensFromFwdState.c)
 *     IPsecUpdateFwdStateTokenInfo @ 0x1C024AA08 (IPsecUpdateFwdStateTokenInfo.c)
 *     IPSecAllocateAndQueueWorkItem @ 0x1C024CD34 (IPSecAllocateAndQueueWorkItem.c)
 *     IPSecServiceWorkItems @ 0x1C024CFA0 (IPSecServiceWorkItems.c)
 *     IPSecCanProcessUpcallAndRef @ 0x1C024ED74 (IPSecCanProcessUpcallAndRef.c)
 *     IPSecDerefOutstandingUpcall @ 0x1C024EE38 (IPSecDerefOutstandingUpcall.c)
 *     IdpCheckAndFireStopEvent @ 0x1C0254C74 (IdpCheckAndFireStopEvent.c)
 * Callees:
 *     <none>
 */

void __fastcall WfpAcquireSpinLock(KSPIN_LOCK *a1, struct _KLOCK_QUEUE_HANDLE *a2)
{
  unsigned __int8 CurrentIrql; // bl
  __int64 v3; // rcx

  CurrentIrql = KeGetCurrentIrql();
  KeAcquireInStackQueuedSpinLock(a1, a2);
  if ( CurrentIrql != 2 )
  {
    if ( gWfpPerProContext )
    {
      v3 = *(_QWORD *)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
      *(_QWORD *)(v3 + 8) = MEMORY[0xFFFFF78000000008];
      *(_DWORD *)v3 = 4;
    }
  }
}
