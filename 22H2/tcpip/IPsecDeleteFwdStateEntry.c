/*
 * XREFs of IPsecDeleteFwdStateEntry @ 0x1C0249878
 * Callers:
 *     IPsecDeleteAllFwdStateEntries @ 0x1C02497EC (IPsecDeleteAllFwdStateEntries.c)
 *     IPsecUpdateFwdStateForAllowedPkt @ 0x1C024A910 (IPsecUpdateFwdStateForAllowedPkt.c)
 *     IPsecVerifyFwdStateIdleCallback @ 0x1C024AC00 (IPsecVerifyFwdStateIdleCallback.c)
 * Callees:
 *     WfpReleaseFastWriteLock @ 0x1C0012610 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1C0046790 (WfpAcquireFastWriteLock.c)
 *     WfpRestructureHashtable @ 0x1C0096314 (WfpRestructureHashtable.c)
 *     WfpFreeToNPagedLookAsideList @ 0x1C014AA70 (WfpFreeToNPagedLookAsideList.c)
 *     WfpHashtableRemove @ 0x1C014B09C (WfpHashtableRemove.c)
 *     WfpStopTimer @ 0x1C014B3B8 (WfpStopTimer.c)
 *     IPsecDestroyFwdStateTokenInfo @ 0x1C02499D0 (IPsecDestroyFwdStateTokenInfo.c)
 *     IPsecFwdStateLogClosed @ 0x1C0249D64 (IPsecFwdStateLogClosed.c)
 */

void __fastcall IPsecDeleteFwdStateEntry(__int64 a1, int a2)
{
  __int64 v4; // rdx
  __int64 v5; // rdx
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF
  struct _LOCK_STATE_EX v7; // [rsp+38h] [rbp+10h] BYREF
  __int64 v8; // [rsp+40h] [rbp+18h] BYREF

  *(_WORD *)&v7.OldIrql = 0;
  v7.Flags = 0;
  if ( !a2 )
    WfpAcquireFastWriteLock((PNDIS_RW_LOCK_EX *)&gIPsecFwdStateTableLock, &v7);
  if ( (*(_DWORD *)(a1 + 288) & 4) == 0 )
  {
    WfpHashtableRemove(&gIPsecFwdStateTable, (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)a1);
    WfpRestructureHashtable(&gIPsecFwdStateTable);
    _InterlockedOr((volatile signed __int32 *)(a1 + 288), 4u);
    if ( !WfpStopTimer(dword_1C020A1C0, a1 + 24)
      && _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 212), 0xFFFFFFFF) == 1 )
    {
      v4 = *(unsigned int *)(a1 + 292);
      v6 = a1;
      IPsecDestroyFwdStateTokenInfo(a1, v4);
      WfpFreeToNPagedLookAsideList(&gIPsecFwdStateLookaside, (PVOID *)&v6);
    }
    IPsecFwdStateLogClosed(a1);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 212), 0xFFFFFFFF) == 1 )
    {
      v5 = *(unsigned int *)(a1 + 292);
      v8 = a1;
      IPsecDestroyFwdStateTokenInfo(a1, v5);
      WfpFreeToNPagedLookAsideList(&gIPsecFwdStateLookaside, (PVOID *)&v8);
    }
  }
  if ( !a2 )
    WfpReleaseFastWriteLock((PNDIS_RW_LOCK_EX *)&gIPsecFwdStateTableLock, &v7);
}
