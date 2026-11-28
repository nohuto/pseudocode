/*
 * XREFs of ExFreeToNPagedLookasideList @ 0x1C014853C
 * Callers:
 *     EQoSpDereferenceFlowUnit @ 0x1C0149728 (EQoSpDereferenceFlowUnit.c)
 *     WfpFreeToNPagedLookAsideList @ 0x1C014AA70 (WfpFreeToNPagedLookAsideList.c)
 *     WfpSysTimerQueuePassiveCallback @ 0x1C014B5B0 (WfpSysTimerQueuePassiveCallback.c)
 *     IPSecCleanupBatchedRecvDatagramContext @ 0x1C017C4A0 (IPSecCleanupBatchedRecvDatagramContext.c)
 *     IPSecCleanupRecvTunnelDatagramContext @ 0x1C01841B4 (IPSecCleanupRecvTunnelDatagramContext.c)
 *     IPSecCleanupSendTunnelDatagramContext @ 0x1C01841F0 (IPSecCleanupSendTunnelDatagramContext.c)
 *     IdpCreateStateEntry @ 0x1C01869F4 (IdpCreateStateEntry.c)
 *     BLFlushBatchOpContextEx @ 0x1C01B9704 (BLFlushBatchOpContextEx.c)
 *     EQoSHkeAcquireQoS @ 0x1C022B830 (EQoSHkeAcquireQoS.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00A6EB0 (_guard_dispatch_icall_nop.c)
 */

void __stdcall ExFreeToNPagedLookasideList(PNPAGED_LOOKASIDE_LIST Lookaside, PVOID Entry)
{
  ++Lookaside->L.TotalFrees;
  if ( ExQueryDepthSList(&Lookaside->L.ListHead) < Lookaside->L.Depth )
  {
    ExpInterlockedPushEntrySList(&Lookaside->L.ListHead, (PSLIST_ENTRY)Entry);
  }
  else
  {
    ++Lookaside->L.FreeMisses;
    ((void (__fastcall *)(PVOID))Lookaside->L.FreeEx)(Entry);
  }
}
