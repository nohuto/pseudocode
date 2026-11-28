/*
 * XREFs of ExFreeToNPagedLookasideList @ 0x1C014A00C
 * Callers:
 *     EQoSpDereferenceFlowUnit @ 0x1C014B1F8 (EQoSpDereferenceFlowUnit.c)
 *     WfpFreeToNPagedLookAsideList @ 0x1C014C6E0 (WfpFreeToNPagedLookAsideList.c)
 *     WfpSysTimerQueuePassiveCallback @ 0x1C014D0B0 (WfpSysTimerQueuePassiveCallback.c)
 *     IPSecCleanupBatchedRecvDatagramContext @ 0x1C017DE20 (IPSecCleanupBatchedRecvDatagramContext.c)
 *     IPSecCleanupRecvTunnelDatagramContext @ 0x1C0185B5C (IPSecCleanupRecvTunnelDatagramContext.c)
 *     IPSecCleanupSendTunnelDatagramContext @ 0x1C0185B98 (IPSecCleanupSendTunnelDatagramContext.c)
 *     IdpCreateStateEntry @ 0x1C01883A4 (IdpCreateStateEntry.c)
 *     BLFlushBatchOpContextEx @ 0x1C01BADE4 (BLFlushBatchOpContextEx.c)
 *     EQoSHkeAcquireQoS @ 0x1C022B8A0 (EQoSHkeAcquireQoS.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C009C540 (_guard_dispatch_icall_nop.c)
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
