/*
 * XREFs of WfpAcquireSpinLock @ 0x1C0127F1C
 * Callers:
 *     WfpProcessOutTransportStackIndication @ 0x1C0034D10 (WfpProcessOutTransportStackIndication.c)
 *     IppInspectLocalDatagramsOut @ 0x1C00376E0 (IppInspectLocalDatagramsOut.c)
 *     WfpProcessInTransportStackIndication @ 0x1C003F0E0 (WfpProcessInTransportStackIndication.c)
 *     WfpAleAuthorizeSend @ 0x1C005BBC4 (WfpAleAuthorizeSend.c)
 *     WfpTlShimInspectRecvTcpDatagram @ 0x1C007F6EC (WfpTlShimInspectRecvTcpDatagram.c)
 *     WfpCompleteOrderEntry @ 0x1C0128024 (WfpCompleteOrderEntry.c)
 *     WfpCreateAndInsertOrderEntry @ 0x1C01280E0 (WfpCreateAndInsertOrderEntry.c)
 *     WfpDerefOrderEntry @ 0x1C01281FC (WfpDerefOrderEntry.c)
 *     WfpDrainOrderList @ 0x1C01282CC (WfpDrainOrderList.c)
 *     WfpRefOrderEntry @ 0x1C0128F10 (WfpRefOrderEntry.c)
 *     WfpAlepAuthorizeSendCompletion @ 0x1C01373F0 (WfpAlepAuthorizeSendCompletion.c)
 *     IPSecBfeStateChangeCallback @ 0x1C01851B0 (IPSecBfeStateChangeCallback.c)
 *     IPSecProcessBfeStopNotification @ 0x1C0185290 (IPSecProcessBfeStopNotification.c)
 *     IdpCheckAndFireStartEvent @ 0x1C0187154 (IdpCheckAndFireStartEvent.c)
 *     IPsecGetRemoteTokensFromFwdState @ 0x1C024A1DC (IPsecGetRemoteTokensFromFwdState.c)
 *     IPsecUpdateFwdStateTokenInfo @ 0x1C024AA28 (IPsecUpdateFwdStateTokenInfo.c)
 *     IPSecAllocateAndQueueWorkItem @ 0x1C024CD54 (IPSecAllocateAndQueueWorkItem.c)
 *     IPSecServiceWorkItems @ 0x1C024CFC0 (IPSecServiceWorkItems.c)
 *     IPSecCanProcessUpcallAndRef @ 0x1C024ED94 (IPSecCanProcessUpcallAndRef.c)
 *     IPSecDerefOutstandingUpcall @ 0x1C024EE58 (IPSecDerefOutstandingUpcall.c)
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
