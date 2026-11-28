/*
 * XREFs of ?PerformDelayedInitialization@CApplicationTargetingTracker@@UEAAJXZ @ 0x1800A0270
 * Callers:
 *     <none>
 * Callees:
 *     ?_HandleCrashRecovery@CApplicationTargetingTracker@@AEAAXXZ @ 0x180029BD4 (-_HandleCrashRecovery@CApplicationTargetingTracker@@AEAAXXZ.c)
 */

__int64 __fastcall CApplicationTargetingTracker::PerformDelayedInitialization(RTL_SRWLOCK *this)
{
  CApplicationTargetingTracker::_HandleCrashRecovery(this - 5);
  return 0LL;
}
