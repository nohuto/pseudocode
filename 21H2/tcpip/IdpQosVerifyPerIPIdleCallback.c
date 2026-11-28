/*
 * XREFs of IdpQosVerifyPerIPIdleCallback @ 0x1C0255470
 * Callers:
 *     <none>
 * Callees:
 *     WfpGetTickCount @ 0x1C0056390 (WfpGetTickCount.c)
 *     WfpReleaseFastReadLock @ 0x1C0066B60 (WfpReleaseFastReadLock.c)
 *     WfpAcquireFastReadLock @ 0x1C0066CD0 (WfpAcquireFastReadLock.c)
 *     WfpReleaseFastWriteLock @ 0x1C00A05F0 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1C00A0A80 (WfpAcquireFastWriteLock.c)
 *     WfpStartTimer @ 0x1C014CAD0 (WfpStartTimer.c)
 *     IdpQosDeleteFlow @ 0x1C0254FE4 (IdpQosDeleteFlow.c)
 *     IdpQosDerefFlow @ 0x1C025505C (IdpQosDerefFlow.c)
 */

void __fastcall IdpQosVerifyPerIPIdleCallback(__int64 a1, __int64 a2)
{
  int v3; // edi
  unsigned __int64 TickCount; // rax
  __int64 v5; // r8
  unsigned int v6; // edx
  unsigned __int64 v7; // r9
  __int64 v8; // rdx
  __int64 v9; // r8
  struct _LOCK_STATE_EX v10; // [rsp+48h] [rbp+10h] BYREF

  *(_WORD *)&v10.OldIrql = 0;
  v10.Flags = 0;
  v3 = 0;
  WfpAcquireFastReadLock((PNDIS_RW_LOCK_EX *)&gIdpQosFlowTableLock, &v10);
  _InterlockedExchangeAdd64((volatile signed __int64 *)(a2 + 192), 0LL);
  TickCount = WfpGetTickCount();
  v6 = *(_DWORD *)(a2 + 200);
  v7 = (TickCount - v5) / 0x3E8;
  if ( (unsigned int)v7 >= v6 || (*(_DWORD *)(a2 + 212) & 1) != 0 )
  {
    v3 = 1;
  }
  else if ( WfpStartTimer(
              (__int64)&IdpQosVerifyPerIPIdleCallback,
              v6 - (unsigned int)v7,
              (_LIST_ENTRY *)a2,
              gIdpTimerManager,
              (PKTIMER)(a2 + 24)) )
  {
    WfpReleaseFastReadLock((PNDIS_RW_LOCK_EX *)&gIdpQosFlowTableLock, &v10);
    return;
  }
  WfpReleaseFastReadLock((PNDIS_RW_LOCK_EX *)&gIdpQosFlowTableLock, &v10);
  if ( v3 )
  {
    WfpAcquireFastWriteLock((PNDIS_RW_LOCK_EX *)&gIdpQosFlowTableLock, &v10);
    if ( (*(_DWORD *)(a2 + 212) & 1) == 0 )
      IdpQosDeleteFlow(a2);
    IdpQosDerefFlow((volatile signed __int32 *)a2, v8, v9);
    WfpReleaseFastWriteLock((PNDIS_RW_LOCK_EX *)&gIdpQosFlowTableLock, &v10);
  }
}
