/*
 * XREFs of WaitForAndDeleteTimer @ 0x14008F8D4
 * Callers:
 *     ?DeactivateLogonHoursTimers@CUser@@QEAAXXZ @ 0x14002D5E0 (-DeactivateLogonHoursTimers@CUser@@QEAAXXZ.c)
 *     ?ApplyLogonHoursRestrictions@CUser@@QEAAKXZ @ 0x140032424 (-ApplyLogonHoursRestrictions@CUser@@QEAAKXZ.c)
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
