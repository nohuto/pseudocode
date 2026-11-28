/*
 * XREFs of IdpVerifyIdleCallback @ 0x1C02549A0
 * Callers:
 *     <none>
 * Callees:
 *     WfpGetTickCount @ 0x1C0056390 (WfpGetTickCount.c)
 *     WfpReleaseFastReadLock @ 0x1C0066B60 (WfpReleaseFastReadLock.c)
 *     WfpAcquireFastReadLock @ 0x1C0066CD0 (WfpAcquireFastReadLock.c)
 *     WfpReleaseFastWriteLock @ 0x1C00A05F0 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1C00A0A80 (WfpAcquireFastWriteLock.c)
 *     WfpStartTimer @ 0x1C014CAD0 (WfpStartTimer.c)
 *     IdpDeleteStateEntry @ 0x1C02546AC (IdpDeleteStateEntry.c)
 *     IdpDerefStateEntry @ 0x1C025470C (IdpDerefStateEntry.c)
 */

void __fastcall IdpVerifyIdleCallback(__int64 a1, __int64 a2)
{
  int v3; // edi
  unsigned __int64 TickCount; // rax
  __int64 v5; // r8
  unsigned int v6; // edx
  unsigned __int64 v7; // r9
  struct _LOCK_STATE_EX v8; // [rsp+48h] [rbp+10h] BYREF

  *(_WORD *)&v8.OldIrql = 0;
  v8.Flags = 0;
  v3 = 0;
  WfpAcquireFastReadLock((PNDIS_RW_LOCK_EX *)&gIdpTableLock, &v8);
  _InterlockedExchangeAdd64((volatile signed __int64 *)(a2 + 232), 0LL);
  TickCount = WfpGetTickCount();
  v6 = *(_DWORD *)(a2 + 240);
  v7 = (TickCount - v5) / 0x3E8;
  if ( (unsigned int)v7 >= v6 || (*(_DWORD *)(a2 + 248) & 1) != 0 )
  {
    v3 = 1;
  }
  else if ( WfpStartTimer(
              (__int64)&IdpVerifyIdleCallback,
              v6 - (unsigned int)v7,
              (_LIST_ENTRY *)a2,
              gIdpTimerManager,
              (PKTIMER)(a2 + 56)) )
  {
    WfpReleaseFastReadLock((PNDIS_RW_LOCK_EX *)&gIdpTableLock, &v8);
    return;
  }
  WfpReleaseFastReadLock((PNDIS_RW_LOCK_EX *)&gIdpTableLock, &v8);
  if ( v3 )
  {
    WfpAcquireFastWriteLock((PNDIS_RW_LOCK_EX *)&gIdpTableLock, &v8);
    if ( (*(_DWORD *)(a2 + 248) & 1) == 0 )
      IdpDeleteStateEntry(a2);
    IdpDerefStateEntry((volatile signed __int32 *)a2);
    WfpReleaseFastWriteLock((PNDIS_RW_LOCK_EX *)&gIdpTableLock, &v8);
  }
}
