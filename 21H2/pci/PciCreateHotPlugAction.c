/*
 * XREFs of PciCreateHotPlugAction @ 0x1C00208B8
 * Callers:
 *     PciDeviceEjectCallback @ 0x1C0020B50 (PciDeviceEjectCallback.c)
 *     PciEnableDisableHotPlugInterrupts @ 0x1C0020CB8 (PciEnableDisableHotPlugInterrupts.c)
 *     PciProcessEventInDisabledState @ 0x1C0021240 (PciProcessEventInDisabledState.c)
 *     PciProcessEventInFullyFunctionalState @ 0x1C00213EC (PciProcessEventInFullyFunctionalState.c)
 *     PciProcessEventInLinkActiveTimerQueuedState @ 0x1C0021580 (PciProcessEventInLinkActiveTimerQueuedState.c)
 *     PciProcessEventInPowerOffTimerQueuedState @ 0x1C0021614 (PciProcessEventInPowerOffTimerQueuedState.c)
 *     PciProcessEventInSettleTimerQueuedState @ 0x1C00216E4 (PciProcessEventInSettleTimerQueuedState.c)
 *     PciProcessEventInWaitingWhileDisabledState @ 0x1C002175C (PciProcessEventInWaitingWhileDisabledState.c)
 *     PciProcessEventInWaitingWhileEnabledState @ 0x1C002186C (PciProcessEventInWaitingWhileEnabledState.c)
 *     PciProcessStateAgnosticEvent @ 0x1C0022104 (PciProcessStateAgnosticEvent.c)
 *     PciStartHotPlugController @ 0x1C0022444 (PciStartHotPlugController.c)
 * Callees:
 *     memset @ 0x1C0013200 (memset.c)
 */

__int64 __fastcall PciCreateHotPlugAction(__int64 a1, __int64 a2, int a3, __int64 a4, __int64 a5, _QWORD *a6)
{
  char *PoolWithTag; // rax
  char *v11; // rbx
  __int64 v13; // rcx
  _DWORD *v14; // rax

  *a6 = 0LL;
  PoolWithTag = (char *)ExAllocatePoolWithTag(NonPagedPoolNx, 0xD0uLL, 0x42696350u);
  v11 = PoolWithTag;
  if ( !PoolWithTag )
    return 3221225626LL;
  memset(PoolWithTag, 0, 0xD0uLL);
  v13 = 6LL;
  *((_QWORD *)v11 + 6) = a5;
  v14 = v11 + 64;
  *((_QWORD *)v11 + 2) = a1;
  *((_QWORD *)v11 + 3) = a2;
  *((_DWORD *)v11 + 8) = a3;
  *((_QWORD *)v11 + 5) = a4;
  do
  {
    *v14 = 0;
    v14 += 6;
    --v13;
  }
  while ( v13 );
  *a6 = v11;
  return 0LL;
}
