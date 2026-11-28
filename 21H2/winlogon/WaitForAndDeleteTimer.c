/*
 * XREFs of WaitForAndDeleteTimer @ 0x1400997A4
 * Callers:
 *     ?DeactivateLogonHoursTimers@CUser@@QEAAXXZ @ 0x1400070C0 (-DeactivateLogonHoursTimers@CUser@@QEAAXXZ.c)
 *     ?ApplyLogonHoursRestrictions@CUser@@QEAAKXZ @ 0x14002BC54 (-ApplyLogonHoursRestrictions@CUser@@QEAAKXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall WaitForAndDeleteTimer(PTP_TIMER *a1)
{
  TpSetTimer(*a1, 0LL, 0, 0);
  TpWaitForTimer(*a1, 1u);
  TpReleaseTimer(*a1);
  *a1 = 0LL;
}
