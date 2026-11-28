/*
 * XREFs of ?s_WindowsSync@CBamThrottleSettings@@CGXPAU_TP_CALLBACK_INSTANCE@@PAXPAU_TP_TIMER@@@Z @ 0x100BE730
 * Callers:
 *     <none>
 * Callees:
 *     ?WindowsSyncAndReport@CBamThrottleSettings@@AAEXHH@Z @ 0x100C0030 (-WindowsSyncAndReport@CBamThrottleSettings@@AAEXHH@Z.c)
 */

void __stdcall CBamThrottleSettings::s_WindowsSync(PTP_CALLBACK_INSTANCE a1, RTL_SRWLOCK *a2, PTP_TIMER a3)
{
  AcquireSRWLockExclusive(a2 + 23);
  a2[38].Ptr = 0;
  ReleaseSRWLockExclusive(a2 + 23);
  CBamThrottleSettings::WindowsSyncAndReport((CBamThrottleSettings *)a2, 1, 0);
}
