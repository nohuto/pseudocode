/*
 * XREFs of StartIdleTimer @ 0x1C00233A0
 * Callers:
 *     ParentSetD0 @ 0x1C0003780 (ParentSetD0.c)
 *     UnblockWorkBlockedOnPendingParentD0 @ 0x1C0003E80 (UnblockWorkBlockedOnPendingParentD0.c)
 *     UnblockAllPendedPdoD0Irps @ 0x1C0005100 (UnblockAllPendedPdoD0Irps.c)
 *     CancelFdoIdleIrp @ 0x1C00053C0 (CancelFdoIdleIrp.c)
 *     DispatchPdoSetPower @ 0x1C00057F0 (DispatchPdoSetPower.c)
 *     EnableIdleTimer @ 0x1C00079E8 (EnableIdleTimer.c)
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C00067D0 (WPP_RECORDER_SF_.c)
 */

BOOLEAN __fastcall StartIdleTimer(__int64 a1, char a2)
{
  __int64 v2; // rsi
  __int64 v4; // rbx

  v2 = *(unsigned int *)(a1 + 864);
  v4 = -1LL;
  if ( !a2 )
    v4 = -10000 * v2;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    WPP_RECORDER_SF_(*(_QWORD *)(a1 + 1376), 4, 7, 53, (__int64)&WPP_f80eed03d44b3de1416289af1279d7e9_Traceguids);
  return KeSetCoalescableTimer((PKTIMER)(a1 + 704), (LARGE_INTEGER)v4, v2, 0x1F4u, (PKDPC)(a1 + 792));
}
